#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404a5890_0 {
    uint8_t _pad_0x0[9240];
    uint32_t f0x2418_32;
    uint8_t _pad_0x241c[37140];
    uint64_t f0xb530_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a5890_0) == 46392, "");

struct s_1404a5890_0;

struct s_1404a5890_0 *sub_1404a5890(struct s_1404a5890_0 *a1);

#ifdef __cplusplus
}
#endif
