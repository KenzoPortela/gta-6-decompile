#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a7baf0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7baf0_1) == 36, "");
struct s_141a7baf0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint8_t f0x44_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7baf0_32) == 69, "");
struct s_141a7baf0_33 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint16_t f0x1a8_16;
    uint8_t _pad_0x1aa[6];
    uint64_t f0x1b0_64;
    uint16_t f0x1b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7baf0_33) == 442, "");

struct s_141a7baf0_1;

extern uint64_t g_1492e0470;

uint64_t sub_141a7baf0(uint64_t a1, struct s_141a7baf0_1 *a2);
int32_t sub_141a7bcc0(int32_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
