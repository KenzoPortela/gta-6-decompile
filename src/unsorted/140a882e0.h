#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a882e0_0 {
    uint8_t _pad_0x0[17216];
    uint8_t f0x4340_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a882e0_0) == 17217, "");

struct s_1400b24c0_0;
struct s_140a882e0_0;

int32_t sub_140a882e0(struct s_140a882e0_0 *a1);
int32_t sub_140a88300(struct s_1400b24c0_0 *a1);

#ifdef __cplusplus
}
#endif
