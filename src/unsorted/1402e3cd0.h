#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e3cd0_0 s_14002d460_32

struct s_1402e3cd0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3cd0_1) == 72, "");
struct s_1402e3cd0_32 {
    uint8_t _pad_0x0[2552];
    uint32_t f0x9f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3cd0_32) == 2556, "");

struct s_14002d460_32;
struct s_1402e3cd0_1;

void sub_1402e3cd0(struct s_1402e3cd0_0 *a1, struct s_1402e3cd0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
