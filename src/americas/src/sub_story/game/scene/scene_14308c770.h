#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14308c770_32 s_140001440_32

struct s_14308c770_0 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308c770_0) == 16, "");

struct s_14308c770_0;

void *sub_14308c770(struct s_14308c770_0 *a1);

#ifdef __cplusplus
}
#endif
