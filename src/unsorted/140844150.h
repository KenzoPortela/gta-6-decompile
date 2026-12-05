#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140844150_32 s_140001440_34
#define s_140844150_33 s_140003730_35

struct s_140844150_34 {
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64;
    uint8_t _pad_0x1248[24];
    uint64_t f0x1260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140844150_34) == 4712, "");

int8_t sub_140844150(uint32_t a1);

#ifdef __cplusplus
}
#endif
