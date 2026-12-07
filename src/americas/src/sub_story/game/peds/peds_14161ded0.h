#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14161df10_0 s_14001cf20_0

struct s_14161ded0_32 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161ded0_32) == 1016, "");

struct s_14001cf20_0;

int32_t sub_14161ded0(uint32_t a1);
int8_t sub_14161df10(struct s_14161df10_0 *a1);

#ifdef __cplusplus
}
#endif
