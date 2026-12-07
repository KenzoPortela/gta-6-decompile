#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f3860_1 s_1400580f0_0
#define s_1413f3860_33 s_1407cb700_1

struct s_1413f3860_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3860_32) == 64, "");
struct s_1413f38e0_0 {
    uint8_t _pad_0x0[3624];
    uint64_t f0xe28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f38e0_0) == 3632, "");

struct class_14670cba0;
struct s_1400580f0_0;
struct s_1413f38e0_0;

void sub_1413f38e0(struct s_1413f38e0_0 *a1, struct class_14670cba0 *a2);

#ifdef __cplusplus
}
#endif
