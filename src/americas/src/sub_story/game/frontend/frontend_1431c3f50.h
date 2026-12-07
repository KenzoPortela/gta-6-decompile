#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1431c3f50_16 {
    uint8_t _pad_0x0[20];
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431c3f50_16) == 32, "");

struct s_1431c3f50_16;

struct s_1431c3f50_16 *sub_1431c3f50(void);

#ifdef __cplusplus
}
#endif
