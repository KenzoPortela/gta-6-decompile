#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f28a0_0 s_1400016d0_33
#define s_1409f2920_32 s_1400016d0_33
#define s_1409f27c0_32 s_14003d350_38
#define s_1409f2920_33 s_140014250_35
#define s_1409f2920_35 s_140003ab0_36
#define s_1409f2920_36 s_140014250_35
#define s_1409f2920_37 s_1409f2920_34
#define s_1409f2920_39 s_1409f2920_38
#define s_1409f2bc0_33 s_140003340_34
#define s_144ffb1c0_3 s_140034e90_1

struct s_1409f28a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f28a0_32) == 24, "");
struct s_1409f28a0_33 {
    uint8_t _pad_0x0[844];
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f28a0_33) == 848, "");
struct s_1409f2920_34 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2920_34) == 472, "");
struct s_1409f2920_38 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint8_t f0x44_8;
            uint8_t _pad_0x45[3];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t f0x54_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint64_t f0x24_64;
            uint8_t _pad1_0x2c[12];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2920_38) == 85, "");
struct s_1409f2bc0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2bc0_32) == 32, "");
#define s_1409f2870_0 class_1466cb1e0
#define s_1409f2920_0 class_1466cb1e0

struct class_1466cb1e0;
struct s_1400016d0_33;
struct s_140034e90_1;

void sub_1409f2870(struct class_1466cb1e0 *a1, void *a2);
void sub_1409f28a0(struct s_1409f28a0_0 *a1, uint16_t a2);
void sub_1409f2920(struct class_1466cb1e0 *a1, void *a2);
int8_t sub_1409f2bb0(uint8_t a1);
void sub_1409f2bc0(void *a1, struct s_144ffb1c0_3 *a2);

#ifdef __cplusplus
}
#endif
