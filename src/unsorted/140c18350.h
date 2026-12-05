#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c18350_32 {
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[4];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c18350_32) == 344, "");

void *sub_140c18350(uint32_t a1);

#ifdef __cplusplus
}
#endif
