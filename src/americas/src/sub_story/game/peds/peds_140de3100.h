#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140de3110_0 s_140c80c60_32

struct s_140de3100_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de3100_1) == 72, "");

struct s_140de3100_1;
struct s_140c80c60_32;

uint64_t sub_140de3100(void *a1, struct s_140de3100_1 *a2);
void sub_140de3110(struct s_140de3110_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
