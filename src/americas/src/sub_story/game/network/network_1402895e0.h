#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#define s_1402895e0_32 s_140001550_32
#define s_1402895e0_34 s_140003a10_33
#define s_1402895e0_35 s_140003a10_33

#define FD_SLOTS_class_1463cd390 FD_SLOTS_class_1463cd210
struct class_1463cd390_vtbl { FD_SLOTS_class_1463cd390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd390_vtbl) == 184, "");
#define FD_FIELDS_class_1463cd390 FD_FIELDS_class_1463cd210 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c94[44]; \
            uint8_t f0x1cc0_8; \
            uint16_t f0x1cc1_16; \
            uint8_t _pad_0x1cc3[1]; \
            uint64_t f0x1cc4_64; \
            uint32_t f0x1ccc_32; \
            uint16_t f0x1cd0_16; \
            uint8_t _pad_0x1cd2[2]; \
            uint32_t f0x1cd4_32; \
            uint8_t _pad_0x1cd8[4]; \
            uint64_t f0x1cdc_64; \
            uint8_t _pad_0x1ce4[76]; \
            uint8_t f0x1d30_8; \
            uint8_t f0x1d31_8; \
            uint8_t f0x1d32_8; \
            uint8_t _pad_0x1d33[1]; \
            uint64_t f0x1d34_64; \
            union { uint32_t f0x1d3c_32; float f0x1d3c_f32; }; \
            uint8_t f0x1d40_8; \
            uint8_t f0x1d41_8; \
            uint8_t _pad_0x1d42[2]; \
            uint32_t f0x1d44_32; \
            uint8_t _pad_0x1d48[4]; \
            uint64_t f0x1d4c_64; \
            uint8_t _pad_0x1d54[76]; \
            uint8_t f0x1da0_8; \
            uint16_t f0x1da1_16; \
            uint8_t _pad_0x1da3[1]; \
            uint64_t f0x1da4_64; \
            uint32_t f0x1dac_32; \
            uint16_t f0x1db0_16; \
            uint8_t _pad_0x1db2[2]; \
            uint32_t f0x1db4_32; \
            uint8_t _pad_0x1db8[4]; \
            uint64_t f0x1dbc_64; \
            uint8_t _pad_0x1dc4[84]; \
            uint32_t f0x1e18_32; \
            uint32_t f0x1e1c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c94[64]; \
            uint64_t f0x1cd4_64; \
            uint8_t _pad1_0x1cdc[104]; \
            uint64_t f0x1d44_64; \
            uint8_t _pad1_0x1d4c[104]; \
            uint64_t f0x1db4_64; \
            uint8_t _pad1_0x1dbc[92]; \
            uint64_t f0x1e18_64; \
        }; \
    };
struct class_1463cd390 { union { struct class_1463cd390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cd390 
#ifdef __cplusplus
int32_t vf13(struct s_1400016d0_33 *a2); int32_t vf15(uint32_t a2, uint8_t a3); int32_t vf15(uint32_t a2, uint8_t a3, uint64_t x1); int32_t vf22(struct s_1400016d0_33 *a2); int8_t vf14(struct s_1400016d0_33 *a2, struct s_140bca790_2 *a3); struct class_1463cd390 * ctor(); struct class_1463cd390 * ctor_2(struct s_1400016d0_33 *a2); struct class_1463cd390 * vf1(); uint64_t vf2(struct s_1400016d0_33 *a2); uint64_t vf6(void *a2, struct s_14000e2a0_36 *a3); uint64_t vf6(void *a2, struct s_14000e2a0_36 *a3, uint64_t x1); uint64_t vf7(uint64_t a2, struct s_14000e2a0_36 *a3); void vf17(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cd390) == 7712, "");
struct s_1402895e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[5];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[1466];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[270];
    uint16_t f0x6e8_16;
    uint8_t _pad_0x6ea[22];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[1956];
    uint32_t f0xeac_32;
    uint8_t _pad_0xeb0[48];
    uint32_t f0xee0_32;
    union { uint32_t f0xee4_32; float f0xee4_f32; };
    uint32_t f0xee8_32;
    uint32_t f0xeec_32;
    uint32_t f0xef0_32;
    uint32_t f0xef4_32;
    uint8_t _pad_0xef8[432];
    union { uint32_t f0x10a8_32; float f0x10a8_f32; };
    uint8_t _pad_0x10ac[5620];
    uint64_t f0x26a0_64;
    uint64_t f0x26a8_64;
    uint64_t f0x26b0_64;
    uint64_t f0x26b8_64;
    uint64_t f0x26c0_64;
    uint64_t f0x26c8_64;
    uint64_t f0x26d0_64;
    uint64_t f0x26d8_64;
    uint64_t f0x26e0_64;
    uint64_t f0x26e8_64;
    uint64_t f0x26f0_64;
    uint64_t f0x26f8_64;
    uint64_t f0x2700_64;
    uint64_t f0x2708_64;
    uint64_t f0x2710_64;
    uint64_t f0x2718_64;
    uint64_t f0x2720_64;
    uint64_t f0x2728_64;
    uint64_t f0x2730_64;
    uint64_t f0x2738_64;
    uint64_t f0x2740_64;
    uint64_t f0x2748_64;
    uint64_t f0x2750_64;
    uint32_t f0x2758_32;
    uint8_t _pad_0x275c[48];
    uint64_t f0x278c_64;
    uint32_t f0x2794_32;
    uint8_t _pad_0x2798[4];
    uint64_t f0x279c_64;
    uint32_t f0x27a4_32;
    uint8_t f0x27a8_8;
    uint8_t _pad_0x27a9[3];
    uint32_t f0x27ac_32;
    uint8_t _pad_0x27b0[1648];
    uint16_t f0x2e20_16;
    uint8_t _pad_0x2e22[6];
    uint16_t f0x2e28_16;
    uint8_t _pad_0x2e2a[270];
    uint16_t f0x2f38_16;
    uint8_t _pad_0x2f3a[214];
    uint32_t f0x3010_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402895e0_0) == 12308, "");
#define s_1402895e0_33 class_1463cd390

struct s_1402895e0_0;

void sub_1402895e0(struct s_1402895e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
