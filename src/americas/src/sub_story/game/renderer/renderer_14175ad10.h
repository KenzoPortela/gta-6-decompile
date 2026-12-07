#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14175ad20_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint16_t f0x30_16;
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ad20_0) == 51, "");

struct s_14175ad20_0;

void sub_14175ad10(uint64_t a1, struct s_14175ad20_0 *a2);
struct s_14175ad20_0 *sub_14175ad20(struct s_14175ad20_0 *a1);

#ifdef __cplusplus
}
#endif
