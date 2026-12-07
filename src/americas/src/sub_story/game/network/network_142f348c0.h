#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f348c0_1 s_140070be0_0

struct s_142f348c0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f348c0_0) == 36, "");

struct s_142f348c0_0;
struct s_140070be0_0;

void sub_142f348c0(struct s_142f348c0_0 *a1, struct s_142f348c0_1 *a2);

#ifdef __cplusplus
}
#endif
