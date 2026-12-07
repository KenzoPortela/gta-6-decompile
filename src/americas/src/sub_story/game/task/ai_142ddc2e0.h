#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ddc2e0_33 s_140001550_33

struct s_142ddc2e0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc2e0_0) == 32, "");
struct s_142ddc2e0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ddc2e0_32) == 24, "");

struct s_142ddc2e0_0;

void *sub_142ddc2e0(struct s_142ddc2e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
