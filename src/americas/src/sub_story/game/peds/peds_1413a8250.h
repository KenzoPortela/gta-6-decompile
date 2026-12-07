#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_1413a83c0_33 s_1400016d0_33
#define s_1413a83c0_34 s_1400016d0_33
#define s_1413a83c0_32 s_1413a8250_32
#define s_1413a8320_32 s_14003d350_38
#define s_1413a8340_32 s_140002320_36

#define FD_SLOTS_class_1466605f0 FD_SLOTS_class_1463fa7c0
struct class_1466605f0_vtbl { FD_SLOTS_class_1466605f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466605f0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466605f0 FD_FIELDS_class_1463fa7c0
struct class_1466605f0 {
    union {
        struct __attribute__((packed)) { union { struct class_1466605f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466605f0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf13(); int32_t vf27(uint64_t a2, uint64_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_141def680_3 *a3, uint64_t a4); int8_t vf14(uint64_t a2, uint64_t a3, uint128_t a4); int8_t vf16(); int8_t vf17(); int8_t vf50(); struct class_1466605f0 * ctor(struct s_144672600_2 *a2, struct s_1400028d0_0 *a3, uint8_t a4, uint32_t a5); struct class_1466605f0 * deleting_dtor(uint32_t a2); struct class_1466605f0 * vf4(); uint64_t vf15(); uint64_t vf31(); uint64_t vf55(struct s_141045f60_34 *a2); uint64_t vf67(); void vf12(struct s_1446419f0_1 *a2); void vf33(uint32_t a2, uint64_t a3); void vf87();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466605f0) == 2936, "");
struct s_1413a8250_1 {
    uint8_t _pad_0x0[544];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[1763];
    uint32_t f0x904_32;
    uint8_t _pad_0x908[456];
    uint32_t f0xad0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8250_1) == 2772, "");
struct s_1413a8250_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint8_t f0x38_8;
            uint8_t f0x39_8;
            uint8_t f0x3a_8;
            uint8_t f0x3b_8;
            uint8_t f0x3c_8;
            uint8_t f0x3d_8;
            uint8_t f0x3e_8;
            uint8_t f0x3f_8;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t _pad_0x54[28];
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[4];
            union { uint32_t f0x78_32; float f0x78_f32; };
            uint8_t _pad_0x7c[1];
            uint8_t f0x7d_8;
            uint8_t _pad_0x7e[6];
            uint32_t f0x84_32;
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint8_t _pad_0x90[4];
            union { uint32_t f0x94_32; float f0x94_f32; };
            uint8_t _pad_0x98[100];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[28];
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[28];
            uint32_t f0x13c_32;
            uint8_t _pad_0x140[64];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[660];
            uint64_t f0x418_64;
            uint8_t _pad_0x420[376];
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[196];
            uint8_t f0x660_8;
            uint8_t _pad_0x661[23];
            uint32_t f0x678_32;
            uint8_t _pad_0x67c[36];
            uint64_t f0x6a0_64;
            uint64_t f0x6a8_64;
            uint64_t f0x6b0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1435];
            uint32_t f0x59b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a8250_32) == 1720, "");
#define s_1413a8250_0 class_1466605f0
#define s_1413a83c0_0 class_1466605f0

struct class_1466605f0;
struct s_1413a8250_1;

void sub_1413a8250(struct class_1466605f0 *a1, struct s_1413a8250_1 *a2);
void *sub_1413a8320(uint32_t a1, uint8_t a2);
void *sub_1413a8340(uint32_t a1, uint8_t a2);
int8_t sub_1413a83c0(struct class_1466605f0 *a1);

#ifdef __cplusplus
}
#endif
