#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455cc220_32 s_140001550_32
#define s_1455cc220_33 s_1455cc220_16

struct s_1455cc220_16 {
    uint8_t _pad_0x0[4408];
    uint32_t f0x1138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455cc220_16) == 4412, "");

void sub_1455cc220(uint32_t a1);

#ifdef __cplusplus
}
#endif
