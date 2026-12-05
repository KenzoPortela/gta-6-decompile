#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c7fc50_0 s_1400ffa50_34
#define s_140c7fc30_0 s_140082b10_32
#define s_140c7fc50_33 s_14001b020_1
#define s_140c7fc50_35 s_140189130_33
#define s_140c7fc50_37 s_140057c80_38
#define s_140c80000_32 s_140073030_34
#define s_140c80070_0 s_140001440_32
#define s_140c80070_33 s_14001a900_38
#define s_140c80120_32 s_14062d650_32
#define s_140c803b0_32 s_14062d650_32
#define s_140c80520_32 s_14062d650_32

struct s_140c7fc50_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[4];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[96];
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7fc50_32) == 212, "");
struct s_140c7fc50_34 {
    uint8_t _pad_0x0[752];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[96];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7fc50_34) == 856, "");
struct s_140c7fc50_36 {
    uint8_t _pad_0x0[25545];
    uint8_t f0x63c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c7fc50_36) == 25546, "");
struct s_140c80070_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[340];
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint32_t f0x1b8_32;
    uint32_t f0x1bc_32;
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    uint8_t f0x1cc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c80070_32) == 461, "");
#define s_140c80120_0 class_1463e5de0

struct s_140081f60_1;
struct s_140082b10_32;
struct s_1400ffa50_34;
struct s_140001440_32;
#define s_140c80120_0 class_1463e5de0
struct class_1463e5de0;

extern uint64_t g_147895450;
extern uint64_t g_1490999a0;
extern uint32_t g_14a031738;
extern uint64_t g_14a031740;
extern uint32_t g_14a031798;
extern uint64_t g_14a0317a0;
extern uint32_t g_14a0317c8;
extern uint64_t g_14a0317d0;
extern uint32_t g_14a0317e8;
extern uint64_t g_14a0317f0;

void sub_140c7fc30(struct s_140c7fc30_0 *a1, uint16_t a2);
void sub_140c7fc50(struct s_140c7fc50_0 *a1, int16_t a2, int16_t a3);
void *sub_140c7ff90(uint32_t a1);
void sub_140c80000(void *a1, uint32_t a2);
void sub_140c80070(struct s_140c80070_0 *a1, uint32_t a2);
void *sub_140c80120(struct s_140c80120_0 *a1, uint16_t a2, uint32_t a3, struct s_140081f60_1 *a4);
void *sub_140c802b0(uint32_t a1, struct s_140081f60_1 *a2);
void *sub_140c803b0(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3);
void *sub_140c80520(uint16_t a1, uint32_t a2, struct s_140081f60_1 *a3);

#ifdef __cplusplus
}
#endif
