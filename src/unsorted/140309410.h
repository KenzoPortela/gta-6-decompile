#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140309410_32 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[168];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309410_32) == 268, "");

struct class_14619acd0;

int32_t sub_140309410(struct class_14619acd0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
