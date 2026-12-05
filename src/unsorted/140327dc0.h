#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140327dc0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[828];
    uint32_t f0x370_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327dc0_0) == 884, "");

struct s_140327dc0_0;

void *sub_140327dc0(struct s_140327dc0_0 *a1);

#ifdef __cplusplus
}
#endif
