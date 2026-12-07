#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421215d0_1 s_1400485b0_0

struct s_1421215d0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421215d0_0) == 92, "");
struct s_1421215d0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421215d0_32) == 28, "");

struct s_1421215d0_0;
struct s_1400485b0_0;

void sub_1421215d0(struct s_1421215d0_0 *a1, struct s_1421215d0_1 *a2);

#ifdef __cplusplus
}
#endif
