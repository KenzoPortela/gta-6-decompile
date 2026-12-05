#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14013f4b0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f4b0_0) == 36, "");
struct s_14013f4b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f4b0_32) == 25, "");

struct s_14013f4b0_0;
struct s_142bdbe50_0;

extern uint64_t g_147c17c70;

int32_t sub_14013f4b0(struct s_14013f4b0_0 *a1, struct s_142bdbe50_0 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
