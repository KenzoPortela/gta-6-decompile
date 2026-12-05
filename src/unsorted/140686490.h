#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140686490_32 s_14004cb50_0

struct s_140686490_0 {
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140686490_0) == 85, "");

struct s_140686490_0;

int8_t sub_140686490(struct s_140686490_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
