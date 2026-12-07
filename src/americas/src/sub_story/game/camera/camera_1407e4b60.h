#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e5320_0 s_1400016d0_33
#define s_1407e5480_32 s_1400016d0_33
#define s_1407e5480_33 s_1400016d0_33
#define s_1407e4f20_32 s_140001440_34
#define s_1407e4f20_33 s_140001440_34
#define s_1407e4f20_34 s_140001440_34
#define s_1407e5070_32 s_140001440_34
#define s_1407e5070_34 s_140001440_34
#define s_1407e5070_35 s_1407e5070_33
#define s_1407e5070_36 s_140001440_34
#define s_1407e5070_37 s_1407e5070_33
#define s_1407e51b0_32 s_140001440_32
#define s_1407e51b0_33 s_140001440_32
#define s_1407e5250_33 s_140052c00_37
#define s_1407e5320_32 s_1407e5320_16
#define s_1407e5480_34 s_14003bf10_33
#define s_1407e55b0_32 s_1401b01d0_32
#define s_1407e5920_0 s_1407e5600_0
#define s_1407e5600_32 s_140001550_32
#define s_1407e5600_33 s_140003a10_33
#define s_1407e5600_34 s_140003fc0_33
#define s_1407e5600_35 s_140003a10_33
#define s_1407e5600_36 s_140003a10_33
#define s_1407e5600_37 s_140002320_36
#define s_1407e5600_38 s_140002320_36
#define s_1407e5950_32 s_140001550_32
#define s_1407e5950_33 s_140003a10_33
#define s_1407e5950_34 s_140003fc0_33
#define s_1407e5950_35 s_140003a10_33
#define s_1407e5950_36 s_140003a10_33
#define s_1407e5950_37 s_140003a10_33
#define s_1407e5950_38 s_140003a10_33
#define s_1407e5950_39 s_140003a10_33
#define s_1407e5950_40 s_140003a10_33
#define s_1407e5950_41 s_140003a10_33

struct s_1407e4b60_0 {
    uint8_t _pad_0x0[161];
    uint8_t f0xa1_8;
    uint8_t _pad_0xa2[10];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[728];
    uint32_t f0x38c_32;
    uint32_t f0x390_32;
    uint8_t _pad_0x394[728];
    uint32_t f0x66c_32;
    uint32_t f0x670_32;
    uint8_t _pad_0x674[728];
    uint32_t f0x94c_32;
    uint32_t f0x950_32;
    uint8_t _pad_0x954[728];
    uint32_t f0xc2c_32;
    uint32_t f0xc30_32;
    uint8_t _pad_0xc34[728];
    uint32_t f0xf0c_32;
    uint32_t f0xf10_32;
    uint8_t _pad_0xf14[728];
    uint32_t f0x11ec_32;
    uint32_t f0x11f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4b60_0) == 4596, "");
struct s_1407e4f20_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e4f20_0) == 37, "");
struct s_1407e5070_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5070_0) == 28, "");
struct s_1407e5070_33 {
    uint8_t _pad_0x0[860];
    uint8_t f0x35c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5070_33) == 861, "");
struct s_1407e51b0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e51b0_0) == 76, "");
struct s_1407e5250_32 {
    uint8_t _pad_0x0[764];
    union { uint32_t f0x2fc_32; float f0x2fc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5250_32) == 768, "");
struct s_1407e5320_16 {
    uint8_t _pad_0x0[26656];
    uint32_t f0x6820_32;
    uint8_t _pad_0x6824[12];
    uint64_t f0x6830_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5320_16) == 26680, "");
struct s_1407e5600_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[80];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint8_t _pad_0xd8[1];
            uint8_t f0xd9_8;
            uint8_t f0xda_8;
            uint8_t _pad_0xdb[11];
            uint8_t f0xe6_8;
            uint8_t _pad_0xe7[1];
            uint16_t f0xe8_16;
            uint8_t _pad_0xea[2];
            uint32_t f0xec_32;
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint8_t _pad_0x104[12];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[12];
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint32_t f0x130_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[72];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[176];
            uint64_t f0x128_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[36];
            uint64_t f0x24_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5600_0) == 308, "");
struct s_1407e5600_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5600_1) == 36, "");
struct s_1407e5950_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5950_0) == 80, "");

struct s_1407e4b60_0;
struct s_1407e4f20_0;
struct s_1407e5070_0;
struct s_1407e51b0_0;
struct s_1400016d0_33;
struct s_1407e5600_0;
struct s_1407e5600_1;
struct s_1407e5600_0;
struct s_1407e5950_0;

extern const v256_t g_146164500;
extern uint64_t g_146a110c0;
extern uint16_t g_146a110dc;
extern uint32_t g_147c2f5e4;
extern uint8_t g_147c2f5e8[];
extern uint8_t g_147c30970[];
extern uint64_t g_1499ab0c8;
extern uint32_t g_14a9519c4;

void sub_1407e4b60(struct s_1407e4b60_0 *a1);
uint64_t sub_1407e4e60(uint32_t a1);
uint64_t sub_1407e4e80(void *a1, uint16_t a2, uint32_t a3);
int8_t sub_1407e4ea0(void *a1, int32_t a2);
int8_t sub_1407e4ef0(uint32_t a1);
int8_t sub_1407e4f00(void *a1, int32_t a2);
int8_t sub_1407e4f20(struct s_1407e4f20_0 *a1);
void sub_1407e5070(struct s_1407e5070_0 *a1);
void sub_1407e51b0(struct s_1407e51b0_0 *a1);
uint128_t sub_1407e5250(uint32_t a1);
void sub_1407e52b0(void *a1);
void sub_1407e5310(struct s_1407e5320_0 *a1);
void sub_1407e5320(struct s_1407e5320_0 *a1);
void sub_1407e5480(void *a1);
void *sub_1407e55b0(uint32_t a1);
struct s_1407e5600_0 *sub_1407e5600(struct s_1407e5600_0 *a1, struct s_1407e5600_1 *a2);
void sub_1407e58e0(struct s_1407e5920_0 *a1);
void sub_1407e5920(struct s_1407e5920_0 *a1, uint32_t a2);
void sub_1407e5930(void *a1);
struct s_1407e5950_0 *sub_1407e5950(struct s_1407e5950_0 *a1);

#ifdef __cplusplus
}
#endif
