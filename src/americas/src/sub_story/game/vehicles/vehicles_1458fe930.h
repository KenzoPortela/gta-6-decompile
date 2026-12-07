#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458fe930_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint32_t f0x1a_32;
    uint8_t f0x1e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fe930_0) == 31, "");

struct s_1458fe930_0;

struct s_1458fe930_0 *sub_1458fe930(struct s_1458fe930_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
