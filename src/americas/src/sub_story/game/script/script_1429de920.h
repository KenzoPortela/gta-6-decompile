#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429de940_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[131];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[48];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429de940_0) == 236, "");

struct s_1429de940_0;

int8_t sub_1429de920(struct s_1429de940_0 *a1, void *a2);
int32_t sub_1429de940(struct s_1429de940_0 *a1);

#ifdef __cplusplus
}
#endif
