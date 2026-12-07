#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14398f720_0 s_140200cf0_0

struct s_14398f720_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[2];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14398f720_32) == 15, "");

struct s_140200cf0_0;

void *sub_14398f720(struct s_14398f720_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
