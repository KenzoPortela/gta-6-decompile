#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006e3c0_0 s_1400554e0_0

struct s_14006e3c0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006e3c0_1) == 13, "");

struct s_1400554e0_0;
struct s_14006e3c0_1;

struct s_14006e3c0_0 *sub_14006e3c0(struct s_14006e3c0_0 *a1, struct s_14006e3c0_1 *a2);

#ifdef __cplusplus
}
#endif
