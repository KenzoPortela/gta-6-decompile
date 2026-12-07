#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fda780_0 s_14023cbc0_0
#define s_140fda780_33 s_14000b830_32

struct s_140fda780_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fda780_32) == 16, "");

struct s_14023cbc0_0;

void sub_140fda780(struct s_140fda780_0 *a1);

#ifdef __cplusplus
}
#endif
