#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141951f40.h"

#define FD_SLOTS_class_1462aff30 FD_SLOTS_class_146215810
struct class_1462aff30_vtbl { FD_SLOTS_class_1462aff30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462aff30_vtbl) == 1152, "");
#define FD_FIELDS_class_1462aff30 FD_FIELDS_class_146215810
struct class_1462aff30 { union { struct class_1462aff30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462aff30 
#ifdef __cplusplus
int8_t vf115(uint64_t a2, void *a3, void *a4); struct class_1462aff30 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462aff30) == 1640, "");
struct s_141f99160_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2148];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f99160_32) == 2288, "");

struct class_1462aff30;

extern uint32_t g_1477b19f8;
extern uint32_t g_1477b19fc;


#ifdef __cplusplus
}
#endif
