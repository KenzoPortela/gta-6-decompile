#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449a8480_32 s_1400e7bc0_33

struct s_1449a8480_33 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[36];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449a8480_33) == 317, "");

int8_t sub_1449a8480(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
