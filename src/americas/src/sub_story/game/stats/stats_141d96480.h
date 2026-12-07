#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450caf90_0 s_1400016d0_33

struct s_141d96480_0 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint32_t f0x96c_32;
    uint64_t f0x970_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d96480_0) == 2424, "");

struct s_141d96480_0;
struct s_1400016d0_33;

void sub_141d96480(struct s_141d96480_0 *a1, struct s_1450caf90_0 *a2);

#ifdef __cplusplus
}
#endif
