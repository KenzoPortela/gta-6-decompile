#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14555d130_33 s_1400027a0_34

struct s_14555d130_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555d130_0) == 16, "");
struct s_14555d130_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14555d130_32) == 40, "");

struct s_14555d130_0;

int32_t sub_14555d130(struct s_14555d130_0 *a1);

#ifdef __cplusplus
}
#endif
