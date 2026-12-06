#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404d4da0_0 s_1400016d0_33
#define s_1404d4da0_39 s_1400016d0_33
#define s_1404d4da0_41 s_1400016d0_33
#define s_1404d50b0_32 s_1400016d0_33
#define s_1404d50b0_34 s_1400016d0_33
#define s_1404d5430_0 s_1404d49a0_0
#define s_1404d49a0_32 s_140001440_34
#define s_1404d49a0_33 s_140002320_36
#define s_1404d49a0_34 s_1400019e0_34
#define s_1404d4b70_32 s_140001440_34
#define s_1404d4b70_33 s_1402f1a40_35
#define s_1404d4b70_34 s_140004330_32
#define s_1404d4b70_35 s_14003aff0_32
#define s_1404d4da0_32 s_140036d30_32
#define s_1404d4da0_33 s_1400778c0_32
#define s_1404d4da0_34 s_140007210_32
#define s_1404d4da0_35 s_140291880_0
#define s_1404d4da0_36 s_140007210_32
#define s_1404d4da0_37 s_140003340_34
#define s_1404d4da0_40 s_1404b7280_35
#define s_1404d50b0_33 s_14025f410_34
#define s_1404d50b0_35 s_14025f410_34
#define s_1404d53a0_32 s_140057c80_38
#define s_1404d5430_32 s_14001b020_1
#define s_1404d5430_34 s_14001a900_38

struct s_1404d49a0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[3];
    uint8_t f0x7f_8;
    uint8_t _pad_0x80[4];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d49a0_0) == 156, "");
struct s_1404d4b70_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4b70_0) == 144, "");
struct s_1404d4da0_38 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4da0_38) == 32, "");
struct s_1404d4da0_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d4da0_42) == 48, "");
struct s_1404d5430_1 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d5430_1) == 236, "");
struct s_1404d5430_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d5430_33) == 64, "");

struct s_1404d49a0_0;
struct s_1404d4b70_0;
struct s_1400016d0_33;
struct s_1404d49a0_0;
struct s_1404d5430_1;

extern uint8_t g_146d31b5f;
extern uint32_t g_147f0e07c;
extern uint8_t g_149e2566f;
extern uint8_t g_14a210c60[];
extern uint8_t g_14a210c78;
extern uint32_t g_14a4a8aac;
extern uint8_t g_14a4a8ab0[];
extern uint32_t g_14a4a9a5c;
extern uint8_t g_14a4a9a60[];

void sub_1404d49a0(struct s_1404d49a0_0 *a1);
void sub_1404d4b70(struct s_1404d4b70_0 *a1);
int32_t sub_1404d4da0(struct s_1404d4da0_0 *a1, void *a2, uint8_t a3);
void sub_1404d50b0(void);
int8_t sub_1404d53a0(uint32_t a1);
int32_t sub_1404d5430(struct s_1404d5430_0 *a1, struct s_1404d5430_1 *a2);

#ifdef __cplusplus
}
#endif
