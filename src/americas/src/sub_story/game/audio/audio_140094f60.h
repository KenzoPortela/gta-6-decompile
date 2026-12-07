#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#define s_144f26f20_0 s_1400010f0_32

#define FD_SLOTS_class_14667b290 FD_SLOTS_class_14667af70
struct class_14667b290_vtbl { FD_SLOTS_class_14667b290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667b290_vtbl) == 208, "");
#define FD_FIELDS_class_14667b290 FD_FIELDS_class_14667af70
struct class_14667b290 { union { struct class_14667b290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667b290 
#ifdef __cplusplus
int32_t vf17(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); int32_t vf19(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3, int32_t a4); int8_t vf18(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6); int8_t vf23(struct s_1402bc310_32 *a2); struct class_14667b290 * ctor(); struct class_14667b290 * ctor(uint64_t x1); struct class_14667b290 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667b290) == 408, "");
struct s_140094f60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint16_t f0x12_16;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[20];
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[16];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[36];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[132];
            uint64_t f0x130_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[154];
            uint16_t f0x9a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094f60_0) == 312, "");

struct s_140094f60_0;
struct s_1400010f0_32;

void sub_140094f60(struct s_140094f60_0 *a1, void *a2, struct s_144f26f20_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
