#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c0340_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0340_32) == 40, "");
struct s_1400c0340_33 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0340_33) == 540, "");

void sub_1400c0340(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
