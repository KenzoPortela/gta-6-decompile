#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f669b0_33 s_14005bce0_37
#define s_144f66840_0 s_140325270_0
#define s_144f669b0_0 s_140325270_32
#define s_144f669b0_32 s_140325270_32
#define s_144f66840_32 s_14204f010_35
#define s_144f668f0_0 s_140007b80_0
#define s_144f66960_32 s_140001550_32
#define s_144f66960_33 s_1400e9cb0_33
#define s_144f669b0_34 s_140014c60_34
#define s_144f66ac0_32 s_140181530_1

struct s_144f66840_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f66840_3) == 16, "");
struct s_144f66ac0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f66ac0_33) == 51, "");

struct s_140325270_0;
struct s_144f66840_3;
struct s_140007b80_0;
struct s_140325270_32;

extern const uint8_t g_1465b23b0[];
extern const uint8_t g_1467650cc[];
extern uint8_t g_14929df20[];

uint64_t sub_144f66800(uint32_t a1, void *a2);
void sub_144f66840(struct s_144f66840_0 *a1, uint16_t a2, uint8_t a3, struct s_144f66840_3 *a4, uint64_t a5);
uint64_t sub_144f668f0(struct s_144f668f0_0 *a1, uint8_t a2);
uint64_t sub_144f66960(uint64_t a1);
void sub_144f669b0(struct s_144f669b0_0 *a1, uint64_t a2);
void *sub_144f66ac0(uint64_t a1);
uint64_t sub_144f66de0(void *a1);
__regs_t sub_144f67220(void *a1);

#ifdef __cplusplus
}
#endif
