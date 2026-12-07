#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14002c9d0.h"
#define s_1451a8ee0_0 s_1400682f0_33

#define FD_SLOTS_class_146520fd0 FD_SLOTS_class_1465210e0 \
    fn_t vf32; \
    fn_t vf33;
struct class_146520fd0_vtbl { FD_SLOTS_class_146520fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146520fd0_vtbl) == 272, "");
#define FD_FIELDS_class_146520fd0 FD_FIELDS_class_1465210e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x12d[3]; \
            uint64_t f0x130_64; \
            uint8_t _pad_0x138[8]; \
            uint32_t f0x140_32; \
            uint8_t _pad_0x144[4]; \
            uint64_t f0x148_64;  \
            uint64_t f0x150_64;  \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint8_t _pad_0x168[144]; \
            uint8_t f0x1f8_8; \
            uint16_t f0x1f9_16; \
            uint8_t _pad_0x1fb[5]; \
            uint64_t f0x200_64;  \
            uint16_t f0x208_16; \
            uint16_t f0x20a_16; \
            uint8_t _pad_0x20c[4]; \
            uint64_t f0x210_64; \
            uint8_t f0x218_8; \
            uint8_t _pad_0x219[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x12d[9]; \
            uint64_t f0x136_64; \
            uint8_t _pad1_0x13e[186]; \
            uint16_t f0x1f8_16; \
            uint8_t _pad1_0x1fa[14]; \
            uint32_t f0x208_32; \
        }; \
    };
struct class_146520fd0 { union { struct class_146520fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146520fd0 
#ifdef __cplusplus
float vf11(uint128_t a2, uint128_t a3, uint32_t a4); int16_t vf20(); struct class_146520fd0 * ctor_2(); struct class_146520fd0 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf19(uint32_t a2); uint64_t vf2(struct s_1400f9670_36 *a2, uint32_t a3, uint32_t a4, uint32_t a5); void ctor(); void vf32(uint16_t a2, uint16_t a3, uint32_t a4); void vf33(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146520fd0) == 544, "");
struct s_140bbf5f0_0 {
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[24];
    uint64_t f0x300_64;
    uint8_t _pad_0x308[12];
    union { uint32_t f0x314_32; float f0x314_f32; };
    uint8_t _pad_0x318[156];
    uint32_t f0x3b4_32;
    uint8_t f0x3b8_8;
    uint8_t f0x3b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbf5f0_0) == 954, "");

struct class_146520fd0;
struct s_140bbf5f0_0;
struct s_1400682f0_33;

extern const v256_t g_14617a320;

uint64_t sub_140bbf5f0(struct s_140bbf5f0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);
void sub_140bbf770(struct s_1451a8ee0_0 *a1, void *a2, void *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
