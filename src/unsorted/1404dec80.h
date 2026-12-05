#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dec80_1 s_1400016d0_33

struct s_1404dec80_0 {
    uint8_t _pad_0x0[13376];
    uint32_t f0x3440_32;
    uint8_t _pad_0x3444[4];
    uint64_t f0x3448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dec80_0) == 13392, "");

struct s_1404dec80_0;
struct s_1400016d0_33;

int32_t sub_1404dec80(struct s_1404dec80_0 *a1, struct s_1404dec80_1 *a2);

#ifdef __cplusplus
}
#endif
