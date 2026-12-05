#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be2260_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be2260_0) == 120, "");

struct s_140be2260_0;

int8_t sub_140be2240(void *a1);
int8_t sub_140be2250(void *a1);
int8_t sub_140be2260(struct s_140be2260_0 *a1);

#ifdef __cplusplus
}
#endif
