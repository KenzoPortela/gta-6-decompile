#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14052f620_0 s_1400856c0_33

struct s_14052f5c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f5c0_0) == 24, "");
struct s_14052f5c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f5c0_32) == 32, "");

struct s_14052f5c0_0;
struct s_1400856c0_33;

void sub_14052f5c0(struct s_14052f5c0_0 *a1);
void sub_14052f620(struct s_14052f620_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
