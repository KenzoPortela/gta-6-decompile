#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f0a580_0 {
    uint8_t _pad_0x0[1214];
    uint8_t f0x4be_8;
    uint8_t f0x4bf_8;
    uint8_t _pad_0x4c0[32];
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0a580_0) == 1256, "");

struct s_140f0a580_0;

struct s_140f0a580_0 *sub_140f0a580(struct s_140f0a580_0 *a1);

#ifdef __cplusplus
}
#endif
