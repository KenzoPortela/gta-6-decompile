#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50eb0_0 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50eb0_0) == 96, "");

struct s_143e50eb0_0;

struct s_143e50eb0_0 *sub_143e50eb0(struct s_143e50eb0_0 *a1);

#ifdef __cplusplus
}
#endif
