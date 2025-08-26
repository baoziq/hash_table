#include <string.h>
#include "hash_table.h"

kv_pair* new_kv_pair(char* key, char* value) {
    kv_pair* kv = malloc(sizeof(kv_pair));
    strcpy(kv -> key_, key);
    strcpy(kv -> value_, value);
    return kv;
}

hash_map* new_hash_map() {
    hash_map* hm = malloc(sizeof(hash_map));
    hm -> count = 0;
    hm -> size = MAX_SIZE;
    hm -> pairs_ = calloc(hm -> size, sizeof(kv_pair)); 
    return hm;
}
