#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14574e270_0 {
    uint8_t _pad_0x0[476];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[560];
    uint32_t f0x410_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14574e270_0) == 1044, "");

struct s_14574e270_0;

void sub_14574e270(struct s_14574e270_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
