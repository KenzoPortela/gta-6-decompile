#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14542c280_1 s_140032130_34

struct s_14154f9b0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[64];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154f9b0_0) == 196, "");

struct s_14154f9b0_0;
struct s_140032130_34;

void sub_14154f9b0(struct s_14154f9b0_0 *a1, struct s_14542c280_1 *a2);

#ifdef __cplusplus
}
#endif
