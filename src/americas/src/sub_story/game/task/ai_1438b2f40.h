#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438b3070_32 s_1400016d0_33
#define s_1438b31d0_32 s_1400016d0_33
#define s_1438b32f0_1 s_1400016d0_33
#define s_1438b34c0_0 s_1400016d0_33
#define s_1438b3cc0_0 s_1400016d0_33
#define s_1438b3d70_32 s_1400016d0_33
#define s_1438b4130_32 s_1400016d0_33
#define s_1438b3750_33 s_1402f3050_32
#define s_1438b3d70_33 s_1402f3050_32
#define s_1438b2f40_32 s_14000e2a0_37
#define s_1438b2f40_33 s_140918270_0
#define s_1438b2f40_34 s_14003eee0_32
#define s_1438b2f40_35 s_140002320_36
#define s_1438b3230_32 s_14000b5b0_33
#define s_1438b32f0_32 s_140001550_32
#define s_1438b32f0_33 s_140001550_33
#define s_1438b34c0_32 s_14025d7f0_35
#define s_1438b34c0_33 s_14006a130_0
#define s_1438b3530_32 s_140001440_34
#define s_1438b3530_33 s_140f96bc0_34
#define s_1438b3750_32 s_140001440_34
#define s_1438b3750_34 s_14002cb00_32
#define s_1438b3a60_32 s_140001440_34
#define s_1438b3a60_33 s_14025d7f0_35
#define s_1438b3a60_34 s_14002cb00_32
#define s_1438b3b70_32 s_140001440_34
#define s_1438b3b70_33 s_14025d7f0_35
#define s_1438b3c40_33 s_1402af490_32
#define s_1438b3cc0_33 s_140001440_32
#define s_1438b3d70_0 s_140a25a10_32
#define s_1438b4130_34 s_140001440_32
#define s_1438b4130_35 s_140001440_32
#define s_1453b7c50_0 s_140090fb0_0

struct s_1438b3c40_32 {
    uint8_t _pad_0x0[1944];
    uint32_t f0x798_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b3c40_32) == 1948, "");
struct s_1438b3cc0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b3cc0_32) == 2208, "");
struct s_1438b3d70_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[184];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b3d70_34) == 212, "");
struct s_1438b4130_33 {
    uint8_t _pad_0x0[2280];
    uint64_t f0x8e8_64;
    uint8_t _pad_0x8f0[8];
    uint64_t f0x8f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438b4130_33) == 2304, "");
#define s_1438b3050_0 class_146519000
#define s_1438b3070_0 class_146519000
#define s_1438b31d0_0 class_146519000
#define s_1438b3230_0 class_146519000
#define s_1438b4060_0 class_146519000
#define s_1438b40c0_0 class_146519000
#define s_1438b4130_0 class_146519000
#define s_1438b3750_35 class_146628a10
#define s_1438b3d70_35 class_146628a10

struct class_146519000;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140a25a10_32;
#define s_1438b4130_0 class_146519000
struct class_146519000;
struct s_140090fb0_0;

extern uint32_t g_14908fd30;
extern uint32_t g_14908fd34;
extern uint32_t g_14a951c10;
extern uint32_t g_14a951c14;
extern uint32_t g_14a951c18;

uint64_t sub_1438b2f40(uint32_t a1, uint32_t a2, void *a3);
void sub_1438b3050(struct class_146519000 *a1);
int32_t sub_1438b3070(struct class_146519000 *a1, struct s_1453b7c50_0 *a2);
void sub_1438b31d0(struct class_146519000 *a1);
void sub_1438b3230(struct class_146519000 *a1);
int8_t sub_1438b32f0(void *a1, struct s_1438b32f0_1 *a2);
int32_t sub_1438b34c0(struct s_1438b34c0_0 *a1);
void sub_1438b3530(void *a1);
int8_t sub_1438b35e0(void *a1, uint32_t a2);
int32_t sub_1438b3710(uint32_t a1);
void sub_1438b3750(void *a1);
void sub_1438b3a60(void *a1);
void sub_1438b3b70(void *a1);
void *sub_1438b3c40(uint32_t a1);
void sub_1438b3cc0(struct s_1438b3cc0_0 *a1);
uint64_t sub_1438b3d70(struct s_1438b3d70_0 *a1);
int32_t sub_1438b4060(struct class_146519000 *a1);
int32_t sub_1438b40c0(struct class_146519000 *a1);
uint64_t sub_1438b4130(struct s_1438b4130_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
