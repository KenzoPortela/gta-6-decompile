#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f68c20_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[144];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f68c20_32) == 268, "");

struct class_14619acd0;

int32_t sub_141f68c20(struct class_14619acd0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
