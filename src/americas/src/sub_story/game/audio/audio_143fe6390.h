#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143fe6390_32 s_140001440_34
#define s_143fe6390_33 s_1400065c0_32

struct s_143fe6390_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143fe6390_0) == 16, "");

struct s_143fe6390_0;

int32_t sub_143fe6390(struct s_143fe6390_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
