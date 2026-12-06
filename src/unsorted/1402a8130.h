#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a8130_0 s_140051d40_34

struct s_1402a8140_32 {
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a8140_32) == 352, "");

struct s_140051d40_34;

int8_t sub_1402a8130(struct s_1402a8130_0 *a1);
int8_t sub_1402a8140(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
