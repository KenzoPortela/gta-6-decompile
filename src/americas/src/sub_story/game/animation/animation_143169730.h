#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143169730_32 s_140005030_32
#define s_143169730_33 s_1400fb700_33
#define s_143169730_34 s_1400fb700_33

struct s_143169730_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143169730_0) == 24, "");

struct s_143169730_0;

uint64_t sub_143169730(struct s_143169730_0 *a1);

#ifdef __cplusplus
}
#endif
