#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14031c8d0_33 s_140007210_32

struct s_14031c8d0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031c8d0_1) == 64, "");
struct s_14031c8d0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[43288];
    uint32_t f0xa928_32;
    uint32_t f0xa92c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14031c8d0_32) == 43312, "");

struct s_14031c8d0_1;

void sub_14031c8d0(void *a1, struct s_14031c8d0_1 *a2);

#ifdef __cplusplus
}
#endif
