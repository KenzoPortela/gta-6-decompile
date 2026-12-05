#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f43840_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f43840_0) == 29, "");

struct s_140f43840_0;

struct s_140f43840_0 *sub_140f43840(struct s_140f43840_0 *a1);

#ifdef __cplusplus
}
#endif
