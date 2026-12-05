#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d93d0_32 s_1401a8fa0_46
#define s_1411d93d0_33 s_140384c90_32
#define s_1411d93d0_36 s_140210970_34

struct s_1411d93d0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[416];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d93d0_34) == 432, "");
struct s_1411d93d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d93d0_35) == 24, "");

int8_t sub_1411d93d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
