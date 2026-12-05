#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14030c1b0_0 s_1400016d0_33
#define s_14030c0c0_32 s_140003340_34
#define s_14030c0c0_33 s_140001440_34
#define s_14030c160_1 s_14002fb50_34
#define s_14030c1b0_33 s_140126950_2
#define s_14030c300_0 s_14030c2b0_0
#define s_14030c310_0 s_14030c2b0_0
#define s_14030c3e0_0 s_14003d350_38
#define s_14030c470_33 s_14002eb40_36

#define FD_SLOTS_class_14638e010 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14638e010_vtbl { FD_SLOTS_class_14638e010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638e010_vtbl) == 48, "");
#define FD_FIELDS_class_14638e010 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[22]; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[32]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint8_t f0x5c_8; \
            uint8_t _pad_0x5d[3]; \
            uint32_t f0x60_32; \
            uint8_t f0x64_8; \
            uint8_t f0x65_8; \
            uint8_t f0x66_8; \
            uint8_t _pad_0x67[1]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint8_t _pad_0x70[5200]; \
            uint32_t f0x14c0_32; \
            uint8_t _pad_0x14c4[20]; \
            uint32_t f0x14d8_32; \
            uint8_t _pad_0x14dc[1980]; \
            uint32_t f0x1c98_32; \
            uint8_t _pad_0x1c9c[20]; \
            uint32_t f0x1cb0_32; \
            uint8_t _pad_0x1cb4[28]; \
            uint32_t f0x1cd0_32; \
            uint8_t _pad_0x1cd4[28]; \
            uint32_t f0x1cf0_32; \
            uint8_t _pad_0x1cf4[28]; \
            uint32_t f0x1d10_32; \
            uint8_t _pad_0x1d14[28]; \
            uint32_t f0x1d30_32; \
            uint8_t _pad_0x1d34[28]; \
            uint32_t f0x1d50_32; \
            uint8_t _pad_0x1d54[28]; \
            uint32_t f0x1d70_32; \
            uint8_t _pad_0x1d74[28]; \
            uint32_t f0x1d90_32; \
            uint8_t _pad_0x1d94[12]; \
            uint64_t f0x1da0_64; \
            uint32_t f0x1da8_32; \
            uint8_t _pad_0x1dac[3124]; \
            uint32_t f0x29e0_32; \
            uint8_t _pad_0x29e4[36]; \
            uint32_t f0x2a08_32; \
            uint8_t _pad_0x2a0c[16]; \
            uint32_t f0x2a1c_32; \
            uint8_t _pad_0x2a20[80]; \
            uint64_t f0x2a70_64; \
            uint32_t f0x2a78_32; \
            uint8_t _pad_0x2a7c[4]; \
            uint64_t f0x2a80_64;  \
            uint16_t f0x2a88_16; \
            uint8_t _pad_0x2a8a[38]; \
            uint64_t f0x2ab0_64;  \
            uint8_t _pad_0x2ab8[16]; \
            uint32_t f0x2ac8_32; \
            uint8_t _pad_0x2acc[16]; \
            uint64_t f0x2adc_64; \
            uint8_t _pad_0x2ae4[16]; \
            uint64_t f0x2af4_64; \
            uint8_t _pad_0x2afc[16]; \
            uint64_t f0x2b0c_64; \
            uint8_t _pad_0x2b14[16]; \
            uint32_t f0x2b24_32; \
            uint64_t f0x2b28_64; \
            uint32_t f0x2b30_32; \
            uint32_t f0x2b34_32; \
            uint8_t _pad_0x2b38[4]; \
            uint32_t f0x2b3c_32; \
            uint32_t f0x2b40_32; \
            uint8_t _pad_0x2b44[44]; \
            uint32_t f0x2b70_32; \
            uint64_t f0x2b74_64; \
            uint64_t f0x2b7c_64; \
            uint32_t f0x2b84_32; \
            uint32_t f0x2b88_32; \
            uint8_t _pad_0x2b8c[4]; \
            uint32_t f0x2b90_32; \
            uint8_t _pad_0x2b94[4]; \
            uint32_t f0x2b98_32; \
            uint32_t f0x2b9c_32; \
            uint32_t f0x2ba0_32; \
            uint32_t f0x2ba4_32; \
            uint8_t _pad_0x2ba8[4]; \
            uint8_t f0x2bac_8; \
            uint8_t f0x2bad_8; \
            uint8_t f0x2bae_8; \
            uint8_t f0x2baf_8; \
            uint8_t f0x2bb0_8; \
            uint8_t f0x2bb1_8; \
            uint8_t f0x2bb2_8; \
            uint8_t f0x2bb3_8; \
            uint8_t f0x2bb4_8; \
            uint8_t _pad_0x2bb5[3]; \
            uint32_t f0x2bb8_32; \
            uint8_t _pad_0x2bbc[3220]; \
            uint32_t f0x3850_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[92]; \
            uint16_t f0x64_16; \
            uint8_t _pad1_0x66[2]; \
            uint64_t f0x68_64; \
            uint8_t _pad1_0x70[10776]; \
            uint32_t f0x2a88_32; \
            uint8_t _pad1_0x2a8c[176]; \
            uint64_t f0x2b3c_64; \
            uint8_t _pad1_0x2b44[60]; \
            uint32_t f0x2b80_32; \
            uint8_t _pad1_0x2b84[41]; \
            uint64_t f0x2bad_64; \
        }; \
    };
struct class_14638e010 { union { struct class_14638e010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638e010 
#ifdef __cplusplus
struct class_14638e010 * ctor(); struct class_14638e010 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638e010) == 14420, "");
struct s_14030c1b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c1b0_32) == 24, "");
struct s_14030c270_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c270_0) == 100, "");
struct s_14030c2b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c2b0_0) == 118, "");
struct s_14030c320_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[68];
            uint64_t f0x44_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c320_0) == 80, "");
struct s_14030c370_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c370_0) == 16, "");
struct s_14030c430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c430_0) == 16, "");
struct s_14030c470_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030c470_32) == 40, "");
#define s_14030c090_0 class_14638e010
#define s_14030c0c0_0 class_14638e010

#define s_14030c090_0 class_14638e010
struct class_14638e010;
#define s_14030c0c0_0 class_14638e010
struct class_14638e010;
struct s_14002fb50_34;
struct s_1400016d0_33;
struct s_14030c270_0;
struct s_14030c2b0_0;
struct s_14030c2b0_0;
struct s_14030c2b0_0;
struct s_14030c320_0;
struct s_14030c370_0;
struct s_14003d350_38;
struct s_14030c430_0;

extern const uint8_t g_146393a28[];

void sub_14030c090(struct s_14030c090_0 *a1);
void sub_14030c0c0(struct s_14030c0c0_0 *a1);
void sub_14030c160(void *a1, struct s_14030c160_1 *a2, struct s_14030c1b0_0 *a3);
uint128_t sub_14030c1a0(void *a1);
uint64_t sub_14030c1b0(struct s_14030c1b0_0 *a1, void *a2);
uint64_t sub_14030c260(struct s_14030c3e0_0 *a1);
struct s_14030c270_0 *sub_14030c270(struct s_14030c270_0 *a1, void *a2);
void *sub_14030c2b0(struct s_14030c2b0_0 *a1);
void sub_14030c300(struct s_14030c300_0 *a1, uint64_t a2);
void sub_14030c310(struct s_14030c310_0 *a1, uint64_t a2);
void *sub_14030c320(struct s_14030c320_0 *a1);
int8_t sub_14030c350(uint8_t a1);
int8_t sub_14030c360(uint8_t a1);
void sub_14030c370(struct s_14030c370_0 *a1);
uint64_t sub_14030c3e0(struct s_14030c3e0_0 *a1);
uint64_t sub_14030c430(struct s_14030c430_0 *a1);
uint64_t sub_14030c440(uint32_t a1);
uint64_t sub_14030c470(void *a1);

#ifdef __cplusplus
}
#endif
