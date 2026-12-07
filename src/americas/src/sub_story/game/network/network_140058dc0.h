#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140058dc0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140058dc0_0) == 18, "");

struct s_140058dc0_0;

struct s_140058dc0_0 *sub_140058dc0(struct s_140058dc0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
