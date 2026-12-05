#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fd6d00_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[831];
    uint64_t f0x340_64;
    uint32_t f0x348_32;
    uint64_t f0x34c_64;
    uint16_t f0x354_16;
    uint8_t _pad_0x356[2];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd6d00_0) == 860, "");

struct s_140fd6d00_0;

void sub_140fd6cf0(uint64_t a1, struct s_140fd6d00_0 *a2);
struct s_140fd6d00_0 *sub_140fd6d00(struct s_140fd6d00_0 *a1);

#ifdef __cplusplus
}
#endif
