#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411dd0d0_1 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[621];
    uint8_t f0x395_8;
    uint8_t f0x396_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dd0d0_1) == 919, "");

struct s_1411dd0d0_1;

int32_t sub_1411dd0d0(uint64_t a1, struct s_1411dd0d0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
