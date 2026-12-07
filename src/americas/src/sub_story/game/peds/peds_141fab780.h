#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fab780_1 s_14050c330_0

struct s_141fab780_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab780_0) == 24, "");
struct s_141fab780_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fab780_32) == 56, "");

struct s_141fab780_0;
struct s_14050c330_0;

uint64_t sub_141fab780(struct s_141fab780_0 *a1, struct s_141fab780_1 *a2);

#ifdef __cplusplus
}
#endif
