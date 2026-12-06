#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140888c00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140888c00_0) == 40, "");

struct s_140888c00_0;

uint64_t sub_140888bf0(uint64_t a1, struct s_140888c00_0 *a2);
uint64_t sub_140888c00(struct s_140888c00_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
