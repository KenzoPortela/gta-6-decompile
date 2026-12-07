#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14488ecf0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[52];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[409];
    uint8_t f0x221_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488ecf0_0) == 546, "");

struct s_14488ecf0_0;

int8_t sub_14488ecf0(struct s_14488ecf0_0 *a1);

#ifdef __cplusplus
}
#endif
