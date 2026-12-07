#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b22410_0 {
    uint8_t _pad_0x0[12904];
    uint64_t f0x3268_64;
    uint64_t f0x3270_64;
    uint64_t f0x3278_64;
    uint8_t _pad_0x3280[1560];
    uint32_t f0x3898_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b22410_0) == 14492, "");

struct s_141b22410_0;

void sub_141b22410(struct s_141b22410_0 *a1);
void sub_141b22500(void *a1);

#ifdef __cplusplus
}
#endif
