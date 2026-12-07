#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403ca160_1 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[268];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ca160_1) == 532, "");

struct s_1403ca160_1;

int32_t sub_1403c9e80(void *a1, void *a2, void *a3);
int32_t sub_1403ca160(void *a1, struct s_1403ca160_1 *a2);

#ifdef __cplusplus
}
#endif
