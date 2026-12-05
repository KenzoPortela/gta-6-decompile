#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c8d450_32 s_1400016d0_33
#define s_140c8d4a0_32 s_1400016d0_33
#define s_140c8d590_32 s_1400016d0_33
#define s_140c8d590_34 s_1400016d0_33
#define s_140c8d700_32 s_1400016d0_33
#define s_140c8d8b0_0 s_1400016d0_33
#define s_140c8d980_0 s_1400016d0_33
#define s_140c8db10_0 s_1400016d0_33
#define s_140c8db10_32 s_1400016d0_33
#define s_140c8d8b0_1 s_140563400_0
#define s_140c8d4a0_0 s_140c8d3e0_0
#define s_140c8d590_0 s_140c8d3e0_0
#define s_140c8d700_0 s_140c8d3e0_0
#define s_140c8d450_33 s_140439600_32
#define s_140c8d4a0_34 s_140051d40_34
#define s_140c8d590_33 s_140013a90_34
#define s_140c8d590_35 s_1400c87d0_33
#define s_140c8d8b0_32 s_14003d350_38
#define s_140c8d980_33 s_140001440_32
#define s_140c8d980_34 s_140001440_32
#define s_140c8d980_35 s_1405cc8e0_0
#define s_140c8d980_36 s_14003d350_38
#define s_140c8d980_37 s_140118cb0_49
#define s_140c8daa0_32 s_140007210_32
#define s_1452e3590_0 s_1400016d0_33

struct s_140c8d3e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[368];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[674];
    uint8_t f0x426_8;
    uint8_t f0x427_8;
    uint8_t _pad_0x428[25];
    uint8_t f0x441_8;
    uint8_t f0x442_8;
    uint8_t f0x443_8;
    uint8_t _pad_0x444[1];
    uint8_t f0x445_8;
    uint8_t f0x446_8;
    uint8_t f0x447_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8d3e0_0) == 1096, "");
struct s_140c8d450_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[6];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[13];
            uint64_t f0x3d_64;
            uint8_t _pad_0x45[19];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[16];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[16];
            uint64_t f0x90_64;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[19];
            uint64_t f0xd8_64;
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            uint8_t _pad_0xe4[4];
            uint32_t f0xe8_32;
            uint8_t _pad_0xec[97];
            uint64_t f0x14d_64;
            uint8_t _pad_0x155[27];
            uint64_t f0x170_64;
            uint8_t _pad_0x178[40];
            uint64_t f0x1a0_64;
            uint8_t _pad_0x1a8[4];
            uint32_t f0x1ac_32;
            uint8_t _pad_0x1b0[24];
            uint64_t f0x1c8_64;
            union { uint32_t f0x1d0_32; float f0x1d0_f32; };
            uint8_t f0x1d4_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad1_0x14[156];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8d450_0) == 469, "");
struct s_140c8d4a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8d4a0_33) == 136, "");
struct s_140c8d980_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8d980_32) == 2288, "");
struct s_140c8db10_1 {
    uint8_t _pad_0x0[427];
    uint8_t f0x1ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8db10_1) == 428, "");
struct s_140c8db10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[44];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3839];
    uint32_t f0xf40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c8db10_33) == 3908, "");

struct s_140c8d3e0_0;
struct s_140c8d450_0;
struct s_140c8d3e0_0;
struct s_140c8d3e0_0;
struct s_140c8d3e0_0;
struct s_1400016d0_33;
struct s_140563400_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140c8db10_1;
struct s_1400016d0_33;

extern uint32_t g_146bcd960;
extern uint8_t g_148fef028;
extern uint64_t g_148fef030;
extern uint8_t g_149e421b4;
extern uint8_t g_149e421bc;
extern uint32_t g_14a9ae0fc;
extern uint32_t g_14a9ae164;
extern uint32_t g_14a9ae168;

int8_t sub_140c8d3e0(struct s_140c8d3e0_0 *a1);
void sub_140c8d450(struct s_140c8d450_0 *a1);
uint64_t sub_140c8d4a0(struct s_140c8d4a0_0 *a1);
void sub_140c8d590(struct s_140c8d590_0 *a1);
void sub_140c8d700(struct s_140c8d700_0 *a1);
int32_t sub_140c8d8b0(struct s_140c8d8b0_0 *a1, struct s_140c8d8b0_1 *a2);
int32_t sub_140c8d980(struct s_140c8d980_0 *a1);
void *sub_140c8daa0(uint32_t a1, struct s_1452e3590_0 *a2);
int32_t sub_140c8db10(struct s_140c8db10_0 *a1, struct s_140c8db10_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
