#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404b6af0_0 {
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6af0_0) == 472, "");

struct s_1404b6af0_0;

uint64_t sub_1404b6af0(struct s_1404b6af0_0 *a1, uint32_t a2);
uint32_t sub_1404b6b20(int32_t a1);

#ifdef __cplusplus
}
#endif
