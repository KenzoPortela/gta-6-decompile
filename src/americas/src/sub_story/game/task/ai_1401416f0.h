#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401416f0_32 s_140001550_32

struct s_1401416f0_16 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401416f0_16) == 304, "");
struct s_1401416f0_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401416f0_33) == 304, "");

void sub_1401416f0(void *a1);

#ifdef __cplusplus
}
#endif
