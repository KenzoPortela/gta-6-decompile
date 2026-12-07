#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400bfa50_0 {
    uint8_t _pad_0x0[1308];
    uint8_t f0x51c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bfa50_0) == 1309, "");

struct s_1400bfa50_0;

int8_t sub_1400bfa50(struct s_1400bfa50_0 *a1);

#ifdef __cplusplus
}
#endif
