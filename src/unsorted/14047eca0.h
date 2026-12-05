#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047eca0_32 s_1401774e0_36

struct s_14047eca0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[172];
    uint64_t f0xc0_64;
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047eca0_0) == 202, "");

struct s_14047eca0_0;

int32_t sub_14047eca0(struct s_14047eca0_0 *a1);

#ifdef __cplusplus
}
#endif
