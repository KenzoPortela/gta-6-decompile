#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407a0610_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0610_0) == 56, "");
struct s_1407a0610_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0610_32) == 16, "");
struct s_1407a0610_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a0610_33) == 48, "");

struct s_1407a0610_0;

extern uint8_t g_14855f500[];
extern uint8_t g_14856433c[];
extern uint8_t g_14856433e[];
extern uint8_t g_14856433f;

void sub_1407a05e0(struct s_1407a0610_0 *a1);
uint128_t sub_1407a0610(struct s_1407a0610_0 *a1);
int8_t sub_1407a0680(void);

#ifdef __cplusplus
}
#endif
