#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143eeb880_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb880_0) == 16, "");
struct s_143eeb880_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb880_32) == 16, "");
struct s_143eeb880_33 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143eeb880_33) == 88, "");

struct s_143eeb880_0;

int8_t sub_143eeb880(struct s_143eeb880_0 *a1);

#ifdef __cplusplus
}
#endif
