#define MAX_SIZE 53

// 键值对
struct kv_pair {
   char* key_;
   char* value_;
};

struct hash_map {
    int count_;
    int size_; 
    kv_pair** pairs_;
};

kv_pair* new_kv_pair(char* key, char* value);
hash_map* new_hash_map();
void delete_kv_pair(char* key);
void delete_hash_map();
bool insert(hash_map* hm, char* key, char* value);
bool delete(hash_map* hm, char* key);
char* search(hash_map* hm, char* key);
bool update(hash_map* hm, char* key, char* value);

