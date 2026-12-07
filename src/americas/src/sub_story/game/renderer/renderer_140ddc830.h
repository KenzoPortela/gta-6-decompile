#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddc830_0 s_1400016d0_33
#define s_140ddca00_0 s_1400016d0_33
#define s_140ddc830_1 s_140bc7f80_37
#define s_140ddc830_32 s_140026960_0
#define s_140ddc830_35 s_140073f60_0
#define s_140ddc9e0_32 s_140253c20_33
#define s_140ddca00_34 s_14038f2e0_39
#define s_140ddca00_35 s_14038f2e0_39

struct s_140ddc830_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[172];
            union { uint32_t f0xac_32; float f0xac_f32; };
            uint8_t _pad_0xb0[16];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t _pad_0xc2[1];
            uint8_t f0xc3_8;
            uint8_t f0xc4_8;
            uint8_t f0xc5_8;
            uint8_t f0xc6_8;
            uint8_t f0xc7_8;
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[1];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[1];
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint8_t f0xce_8;
            uint8_t _pad_0xcf[6961];
            union { uint32_t f0x1c00_32; float f0x1c00_f32; };
            union { uint32_t f0x1c04_32; float f0x1c04_f32; };
            uint8_t _pad_0x1c08[16];
            uint32_t f0x1c18_32;
            uint8_t _pad_0x1c1c[48];
            uint32_t f0x1c4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint64_t f0xc0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[199];
            uint64_t f0xc7_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc830_2) == 7248, "");
struct s_140ddc830_33 {
    uint8_t _pad_0x0[4672];
    union { uint32_t f0x1240_32; float f0x1240_f32; };
    uint8_t _pad_0x1244[165];
    uint8_t f0x12e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc830_33) == 4842, "");
struct s_140ddc830_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc830_34) == 49, "");
struct s_140ddca00_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddca00_33) == 168, "");
#define s_140ddca00_32 class_1463e5de0

struct s_1400016d0_33;
struct s_140bc7f80_37;
struct s_140ddc830_2;
struct s_1400016d0_33;

void sub_140ddc830(struct s_140ddc830_0 *a1, struct s_140ddc830_1 *a2, struct s_140ddc830_2 *a3, float a4);
int32_t sub_140ddc9e0(uint32_t a1);
int8_t sub_140ddca00(struct s_140ddca00_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
