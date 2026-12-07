#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141489680_32 s_1412dd470_32

struct s_141489630_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489630_0) == 328, "");

struct s_141489630_0;

void sub_141489630(struct s_141489630_0 *a1);
void sub_141489680(void *a1);

#ifdef __cplusplus
}
#endif
