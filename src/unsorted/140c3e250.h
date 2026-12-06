#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3e250_33 s_1405ec300_32

struct s_140c3e250_32 {
    uint8_t _pad_0x0[800];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e250_32) == 816, "");

uint64_t sub_140c3e250(uint32_t a1);

#ifdef __cplusplus
}
#endif
