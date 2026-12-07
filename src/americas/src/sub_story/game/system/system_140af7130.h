#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af7390_0 s_1400016d0_33
#define s_140af7d40_0 s_140af7180_0
#define s_140af7d40_1 s_140af7180_1
#define s_140af7180_32 s_140014c60_34
#define s_140af7d40_33 s_140af7180_32
#define s_140af7180_33 s_140014c60_34
#define s_140af7d40_32 s_140af7180_33
#define s_140af7390_32 s_140001550_32
#define s_140af7390_33 s_140003a10_33
#define s_140af7390_34 s_140038eb0_34
#define s_140af7390_36 s_140574d80_33

struct s_140af7180_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7180_0) == 48, "");
struct s_140af7180_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7180_1) == 48, "");
struct s_140af7390_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[256];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            uint8_t _pad_0x108[68];
            uint8_t f0x14c_8;
            uint8_t f0x14d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[332];
            uint16_t f0x14c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7390_35) == 334, "");
struct s_140af7c60_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint64_t f0x70_64;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[4];
            uint64_t f0xa0_64;
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint64_t f0xc0_64;
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[4];
            uint64_t f0xd0_64;
            uint32_t f0xd8_32;
            uint8_t _pad_0xdc[4];
            uint64_t f0xe0_64;
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[4];
            uint64_t f0xf0_64;
            uint32_t f0xf8_32;
            uint8_t _pad_0xfc[4];
            uint64_t f0x100_64;
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[4];
            uint64_t f0x110_64;
            uint32_t f0x118_32;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint16_t f0x130_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[10];
            uint16_t f0xa_16;
            uint8_t _pad1_0xc[14];
            uint16_t f0x1a_16;
            uint8_t _pad1_0x1c[14];
            uint16_t f0x2a_16;
            uint8_t _pad1_0x2c[14];
            uint16_t f0x3a_16;
            uint8_t _pad1_0x3c[14];
            uint16_t f0x4a_16;
            uint8_t _pad1_0x4c[14];
            uint16_t f0x5a_16;
            uint8_t _pad1_0x5c[14];
            uint16_t f0x6a_16;
            uint8_t _pad1_0x6c[14];
            uint16_t f0x7a_16;
            uint8_t _pad1_0x7c[14];
            uint16_t f0x8a_16;
            uint8_t _pad1_0x8c[14];
            uint16_t f0x9a_16;
            uint8_t _pad1_0x9c[14];
            uint16_t f0xaa_16;
            uint8_t _pad1_0xac[14];
            uint16_t f0xba_16;
            uint8_t _pad1_0xbc[14];
            uint16_t f0xca_16;
            uint8_t _pad1_0xcc[14];
            uint16_t f0xda_16;
            uint8_t _pad1_0xdc[14];
            uint16_t f0xea_16;
            uint8_t _pad1_0xec[14];
            uint16_t f0xfa_16;
            uint8_t _pad1_0xfc[14];
            uint16_t f0x10a_16;
            uint8_t _pad1_0x10c[14];
            uint16_t f0x11a_16;
            uint8_t _pad1_0x11c[14];
            uint16_t f0x12a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af7c60_0) == 306, "");
#define s_140af7390_37 class_1463e5de0
#define s_140af79a0_32 class_146628a10

struct s_140af7180_0;
struct s_140af7180_1;
struct s_1400016d0_33;
struct s_140af7c60_0;
struct s_140af7180_0;
struct s_140af7180_1;

extern uint64_t g_1487ba690;
extern uint32_t g_1487ba848;
extern uint32_t g_1487ba84c;
extern uint32_t g_148982144;
extern uint32_t g_148982154;
extern uint32_t g_148982164;
extern uint32_t g_148982174;
extern uint32_t g_148982184;
extern uint32_t g_148982194;
extern uint32_t g_1489821a4;
extern uint32_t g_1489821b4;
extern uint32_t g_1489821c4;
extern uint32_t g_1489821d4;
extern uint64_t g_148982200;

int32_t sub_140af7130(struct s_140af7180_0 *a1, struct s_140af7180_1 *a2);
int32_t sub_140af7180(struct s_140af7180_0 *a1, struct s_140af7180_1 *a2);
uint128_t sub_140af7390(struct s_140af7390_0 *a1, uint64_t a2);
int32_t sub_140af79a0(void);
struct s_140af7c60_0 *sub_140af7c60(struct s_140af7c60_0 *a1);
int32_t sub_140af7d40(struct s_140af7d40_0 *a1, struct s_140af7d40_1 *a2);

#ifdef __cplusplus
}
#endif
