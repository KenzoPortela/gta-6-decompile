#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140447a10_33 s_14006e770_32

struct s_140447a10_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447a10_32) == 40, "");

int32_t sub_140447a10(uint32_t a1);

#ifdef __cplusplus
}
#endif
