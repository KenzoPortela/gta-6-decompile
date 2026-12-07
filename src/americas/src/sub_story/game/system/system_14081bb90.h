#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14081bb90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081bb90_0) == 22, "");

struct s_14081bb90_0;

struct s_14081bb90_0 *sub_14081bb90(struct s_14081bb90_0 *a1);

#ifdef __cplusplus
}
#endif
