#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eca4d0_32 s_140003a10_33

struct s_140eca4d0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eca4d0_0) == 104, "");

struct s_140eca4d0_0;

void *sub_140eca4d0(struct s_140eca4d0_0 *a1);

#ifdef __cplusplus
}
#endif
