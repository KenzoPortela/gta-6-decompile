#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#define s_141f702f0_32 s_140001440_32

#define FD_SLOTS_class_1461ddf50 FD_SLOTS_class_1461dde10
struct class_1461ddf50_vtbl { FD_SLOTS_class_1461ddf50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddf50_vtbl) == 72, "");
#define FD_FIELDS_class_1461ddf50 FD_FIELDS_class_1461dde10
struct class_1461ddf50 { union { struct class_1461ddf50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ddf50 
#ifdef __cplusplus
int32_t vf1(); struct class_1461ddf50 * deleting_dtor(uint32_t a2); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ddf50) == 104, "");
struct s_141f702f0_33 {
    uint8_t _pad_0x0[3060];
    uint8_t f0xbf4_8;
    uint8_t f0xbf5_8;
    uint8_t _pad_0xbf6[2];
    uint32_t f0xbf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f702f0_33) == 3068, "");

struct class_1461ddf50;


#ifdef __cplusplus
}
#endif
