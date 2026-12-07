#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b98de0_32 s_140034e90_1
#define s_140b98de0_33 s_140034e90_1
#define s_140b98de0_34 s_140034e90_1

struct s_140b98de0_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b98de0_0) == 224, "");

struct s_140b98de0_0;

void sub_140b98de0(struct s_140b98de0_0 *a1);

#ifdef __cplusplus
}
#endif
