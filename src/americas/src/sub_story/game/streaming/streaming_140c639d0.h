#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c639d0_32 s_140001550_33
#define s_140c639d0_33 s_140168500_37
#define s_140c63a70_0 s_1400016d0_33

struct s_140c639d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c639d0_0) == 24, "");

struct s_140c639d0_0;
struct s_1400016d0_33;

float sub_140c639d0(struct s_140c639d0_0 *a1, struct s_140c63a70_0 *a2);

#ifdef __cplusplus
}
#endif
