#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14117c1a0_0 s_140d64c80_0

struct s_14202a440_32 {
    uint8_t _pad_0x0[220];
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14202a440_32) == 228, "");

struct s_140d64c80_0;

uint64_t sub_14202a440(struct s_14117c1a0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
