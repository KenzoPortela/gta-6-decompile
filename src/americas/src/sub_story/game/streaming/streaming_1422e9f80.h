#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422e9f80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e9f80_0) == 16, "");
struct s_1422e9f80_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422e9f80_32) == 224, "");

struct s_1422e9f80_0;

void sub_1422e9f80(struct s_1422e9f80_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
