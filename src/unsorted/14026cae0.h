#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14026cae0_32 s_140002320_36

struct s_14026cae0_0 {
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
    uint16_t f0x1e0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14026cae0_0) == 482, "");

struct s_14026cae0_0;

void *sub_14026cae0(struct s_14026cae0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
