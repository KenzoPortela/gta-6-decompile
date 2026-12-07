#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b3870_32 s_14006e9f0_0

struct s_1455b3870_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[68];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b3870_0) == 96, "");

struct s_1455b3870_0;

void sub_1455b3870(struct s_1455b3870_0 *a1);

#ifdef __cplusplus
}
#endif
