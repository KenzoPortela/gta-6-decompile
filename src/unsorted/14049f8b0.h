#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14049f8b0_32 s_1403ead10_0

struct s_14049f8b0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14049f8b0_0) == 160, "");

struct s_14049f8b0_0;

int8_t sub_14049f8b0(struct s_14049f8b0_0 *a1);
int8_t sub_14049f8d0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
