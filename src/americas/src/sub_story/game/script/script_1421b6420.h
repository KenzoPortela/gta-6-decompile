#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421b6430_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421b6430_32) == 24, "");
struct s_1421b6430_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421b6430_33) == 24, "");

extern uint32_t g_14abcdbfc;
extern uint32_t g_14abcdc10;
extern uint64_t g_14abcdc18;
extern uint16_t g_14abcdc5a;

uint64_t sub_1421b6420(void);
uint128_t sub_1421b6430(void);

#ifdef __cplusplus
}
#endif
