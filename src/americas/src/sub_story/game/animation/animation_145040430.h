#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145040430_0 {
    uint8_t _pad_0x0[1716];
    uint32_t f0x6b4_32;
    uint8_t f0x6b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145040430_0) == 1721, "");

struct s_145040430_0;

void sub_145040430(struct s_145040430_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
