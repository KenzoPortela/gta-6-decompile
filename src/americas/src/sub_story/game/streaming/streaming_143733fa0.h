#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143733fa0_32 s_140001440_32
#define s_143733fa0_35 s_140001440_34
#define s_143733fa0_36 s_140001440_34

#define FD_SLOTS_class_1466d4b80 FD_SLOTS_class_1463fa7c0
struct class_1466d4b80_vtbl { FD_SLOTS_class_1466d4b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d4b80_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d4b80 FD_FIELDS_class_1463fa7c0
struct class_1466d4b80 { union { struct class_1466d4b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d4b80 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466d4b80 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7); struct class_1466d4b80 * deleting_dtor(uint32_t a2); struct class_1466d4b80 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d4b80) == 2936, "");
struct s_143733fa0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143733fa0_1) == 88, "");
struct s_143733fa0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[164];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[48];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[5];
    uint8_t f0xf9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143733fa0_33) == 250, "");
#define s_143733fa0_34 class_146628a10

struct s_143733fa0_1;

int32_t class_1464ee7b0__vf6(uint64_t a1, struct s_143733fa0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
