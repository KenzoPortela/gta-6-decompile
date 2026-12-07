#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141117530_1 s_140003fc0_0

struct s_141117530_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117530_0) == 16, "");
struct s_141117530_32 {
    uint8_t _pad_0x0[5];
    uint16_t f0x5_16;
    uint8_t _pad_0x7[12];
    uint16_t f0x13_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141117530_32) == 21, "");

struct s_141117530_0;
struct s_140003fc0_0;

void sub_141117530(struct s_141117530_0 *a1, struct s_141117530_1 *a2);

#ifdef __cplusplus
}
#endif
