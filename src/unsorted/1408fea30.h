#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408fea30_32 {
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fea30_32) == 576, "");

struct class_1463ba0c0;

void *sub_1408fea30(struct class_1463ba0c0 *a1, uint8_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
