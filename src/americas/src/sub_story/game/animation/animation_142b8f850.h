#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b8f850_32 s_140073030_34
#define s_142b8f8e0_0 s_14000cce0_40

struct s_142b8f850_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[536];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[28];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[96];
    uint16_t f0x2b8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b8f850_0) == 698, "");

struct s_142b8f850_0;
struct s_14000cce0_40;

void sub_142b8f850(struct s_142b8f850_0 *a1, void *a2);
void sub_142b8f8e0(struct s_142b8f8e0_0 *a1);

#ifdef __cplusplus
}
#endif
