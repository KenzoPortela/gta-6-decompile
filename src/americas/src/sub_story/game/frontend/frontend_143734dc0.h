#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_143734dc0_33 s_140001440_32
#define s_143734dc0_34 s_1403e7e90_32
#define s_143734dc0_36 s_14016a190_32

#define FD_SLOTS_class_1466d42c0 FD_SLOTS_class_1463fa7c0
struct class_1466d42c0_vtbl { FD_SLOTS_class_1466d42c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d42c0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d42c0 FD_FIELDS_class_1463fa7c0
struct class_1466d42c0 { union { struct class_1466d42c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d42c0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466d42c0 * ctor(float a2, void *a3, float a4, uint64_t a5); struct class_1466d42c0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d42c0) == 2936, "");
struct s_143734dc0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143734dc0_1) == 88, "");
struct s_143734dc0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[188];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143734dc0_32) == 212, "");
#define s_143734dc0_35 class_146628a10

struct class_1464ee350;
struct s_143734dc0_1;


#ifdef __cplusplus
}
#endif
