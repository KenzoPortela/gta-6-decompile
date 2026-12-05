#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403a8170_0 {
    uint8_t _pad_0x0[118];
    uint8_t f0x76_8;
    uint8_t _pad_0x77[1];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a8170_0) == 128, "");

struct s_1403a8170_0;

int8_t sub_1403a8170(struct s_1403a8170_0 *a1);

#ifdef __cplusplus
}
#endif
