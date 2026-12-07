#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145098110_0 s_141816a70_33

struct s_145098090_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145098090_1) == 16, "");

struct s_145098090_1;
struct s_141816a70_33;

int8_t sub_145098090(struct s_145098110_0 *a1, struct s_145098090_1 *a2);

#ifdef __cplusplus
}
#endif
