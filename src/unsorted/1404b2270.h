#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b2280_0 s_1400016d0_33
#define s_1404b23c0_0 s_1400016d0_33
#define s_1404b2280_33 s_140061300_0
#define s_1404b2280_34 s_140001440_34
#define s_1404b2380_32 s_14000b830_32

struct s_1404b2280_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[67];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[69];
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2280_32) == 146, "");
struct s_1404b2380_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2380_0) == 40, "");
#define s_1404b23c0_32 class_1463e5de0

struct s_1400016d0_33;
struct s_1404b2380_0;
struct s_1400016d0_33;

extern v128_t g_1476d4770;
extern uint8_t g_1476d47c8[];
extern uint64_t g_1476d47d0;

int8_t sub_1404b2270(struct s_1404b2280_0 *a1);
int8_t sub_1404b2280(struct s_1404b2280_0 *a1);
int8_t sub_1404b2380(struct s_1404b2380_0 *a1, void *a2);
int8_t sub_1404b23c0(struct s_1404b23c0_0 *a1);
int8_t sub_1404b2430(uint64_t a1);
void *sub_1404b24c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
