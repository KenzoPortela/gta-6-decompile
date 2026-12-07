#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d16b30_16 s_14003afa0_32
#define s_145d16b30_32 s_1400095e0_35

struct s_145d16b30_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d16b30_33) == 16, "");

struct s_14003afa0_32;

struct s_145d16b30_16 *sub_145d16b30(void);

#ifdef __cplusplus
}
#endif
