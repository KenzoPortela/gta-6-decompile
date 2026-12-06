#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049c300_32 s_1400016d0_33
#define s_14049c950_0 s_14004d4a0_0
#define s_14049c360_0 s_14014bcc0_33
#define s_14049c250_32 s_140430870_37
#define s_14049c300_0 s_14049c2d0_0
#define s_14049c300_16 s_1403c7ca0_33
#define s_14049c300_33 s_1403c7ca0_33
#define s_14049c950_32 s_14005c700_42
#define s_14049c950_33 s_140088aa0_34
#define s_14049c950_34 s_14002dec0_2
#define s_14049c950_35 s_140003c30_33
#define s_14049c950_36 s_140007340_32

struct s_14049c250_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[28364];
    uint32_t f0x6edc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049c250_0) == 28384, "");
struct s_14049c2d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1192];
    uint32_t f0x4b0_32;
    uint8_t _pad_0x4b4[252];
    uint32_t f0x5b0_32;
    uint32_t f0x5b4_32;
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[4];
    uint64_t f0x5c0_64;
    uint8_t f0x5c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049c2d0_0) == 1481, "");
struct s_14049c3c0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[15];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t f0x40_8;
            uint8_t _pad_0x41[15];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[92];
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[28];
            uint64_t f0xf0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[40];
            uint64_t f0x50_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049c3c0_0) == 248, "");
struct s_14049c4e0_0 {
    uint8_t _pad_0x0[16608];
    uint32_t f0x40e0_32;
    uint32_t f0x40e4_32;
    uint64_t f0x40e8_64;
    uint8_t _pad_0x40f0[48];
    uint32_t f0x4120_32;
    uint32_t f0x4124_32;
    uint64_t f0x4128_64;
    uint8_t _pad_0x4130[48];
    uint32_t f0x4160_32;
    uint32_t f0x4164_32;
    uint64_t f0x4168_64;
    uint8_t _pad_0x4170[52];
    uint32_t f0x41a4_32;
    uint64_t f0x41a8_64;
    uint8_t _pad_0x41b0[100];
    uint32_t f0x4214_32;
    uint64_t f0x4218_64;
    uint8_t _pad_0x4220[96];
    uint32_t f0x4280_32;
    uint32_t f0x4284_32;
    uint64_t f0x4288_64;
    uint8_t _pad_0x4290[48];
    uint32_t f0x42c0_32;
    uint32_t f0x42c4_32;
    uint64_t f0x42c8_64;
    uint8_t _pad_0x42d0[48];
    uint32_t f0x4300_32;
    uint32_t f0x4304_32;
    uint64_t f0x4308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049c4e0_0) == 17168, "");
#define s_14049c1f0_0 class_1462e6510

struct class_1462e6510;
struct s_14049c250_0;
struct s_14049c2d0_0;
struct s_14049c2d0_0;
struct s_14014bcc0_33;
struct s_14049c3c0_0;
struct s_14049c4e0_0;
struct s_14004d4a0_0;

extern const uint8_t g_146764c60[];

void sub_14049c1f0(struct class_1462e6510 *a1);
void sub_14049c250(struct s_14049c250_0 *a1);
uint64_t sub_14049c2b0(struct s_14049c2d0_0 *a1);
uint64_t sub_14049c2d0(struct s_14049c2d0_0 *a1);
void sub_14049c300(struct s_14049c300_0 *a1);
uint64_t sub_14049c360(struct s_14049c360_0 *a1, uint64_t a2);
uint64_t sub_14049c3c0(struct s_14049c3c0_0 *a1);
void sub_14049c4e0(struct s_14049c4e0_0 *a1);
void sub_14049c950(struct s_14049c950_0 *a1);

#ifdef __cplusplus
}
#endif
