#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141087520_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087520_0) == 56, "");
struct s_141087520_1 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087520_1) == 72, "");
struct s_141087520_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087520_32) == 80, "");

struct s_141087520_0;
struct s_141087520_1;

void sub_141087520(struct s_141087520_0 *a1, struct s_141087520_1 *a2);

#ifdef __cplusplus
}
#endif
