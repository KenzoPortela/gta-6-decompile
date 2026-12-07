#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bd6c0_32 s_140007b80_0

struct s_1400bd6c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd6c0_1) == 64, "");
struct s_1400bd6c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd6c0_33) == 24, "");

struct s_1400bd6c0_1;

void sub_1400bd6b0(void *a1, struct s_1400bd6c0_1 *a2);
void sub_1400bd6c0(uint64_t a1, struct s_1400bd6c0_1 *a2);

#ifdef __cplusplus
}
#endif
