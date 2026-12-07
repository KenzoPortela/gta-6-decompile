#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8eda0_1 s_140b5adc0_32

struct s_141f8eda0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8eda0_0) == 12, "");
struct s_141f8eda0_32 {
    uint8_t _pad_0x0[217];
    uint64_t f0xd9_64;
    uint8_t f0xe1_8;
    uint8_t _pad_0xe2[1402];
    uint8_t f0x65c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8eda0_32) == 1629, "");

struct s_141f8eda0_0;
struct s_140b5adc0_32;

void sub_141f8eda0(struct s_141f8eda0_0 *a1, struct s_141f8eda0_1 *a2);

#ifdef __cplusplus
}
#endif
