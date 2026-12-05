#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140637c40_0 {
    uint8_t _pad_0x0[14728];
    uint32_t f0x3988_32;
    uint32_t f0x398c_32;
    uint32_t f0x3990_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140637c40_0) == 14740, "");

struct s_140637c40_0;

int32_t sub_140637c00(struct s_140637c40_0 *a1, uint8_t a2);
int32_t sub_140637c40(struct s_140637c40_0 *a1);

#ifdef __cplusplus
}
#endif
