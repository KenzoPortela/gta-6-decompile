#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14110f7c0_1 s_1400016d0_33
#define s_14110f7c0_0 s_141048bb0_33
#define s_14110f7c0_33 s_1404db220_41

struct s_14110f7c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110f7c0_32) == 72, "");

struct s_141048bb0_33;
struct s_1400016d0_33;

int32_t sub_14110f7c0(struct s_14110f7c0_0 *a1, struct s_14110f7c0_1 *a2);

#ifdef __cplusplus
}
#endif
