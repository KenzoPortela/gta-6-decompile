#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145abe9f0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
    uint32_t f0x7_32;
    uint8_t f0xb_8;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abe9f0_0) == 32, "");

struct s_145abe9f0_0;

struct s_145abe9f0_0 *sub_145abe9f0(struct s_145abe9f0_0 *a1);

#ifdef __cplusplus
}
#endif
