#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be1240_32 s_140001440_32
#define s_140be1240_34 s_1400b3140_34

struct s_140be1240_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1240_33) == 4272, "");
struct s_140be1240_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1828];
    uint32_t f0x754_32;
    uint64_t f0x758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1240_35) == 1888, "");

extern uint32_t g_14a15e01c;

int32_t sub_140be1200(void);
int32_t sub_140be1240(void);

#ifdef __cplusplus
}
#endif
