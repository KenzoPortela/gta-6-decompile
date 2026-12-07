#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a76ba0_0 s_14130f000_0
#define s_142a76ba0_33 s_14130f670_1

struct s_142a76ba0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a76ba0_32) == 24, "");

struct s_14130f000_0;

void sub_142a76ba0(struct s_142a76ba0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
