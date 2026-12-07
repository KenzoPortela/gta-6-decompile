#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e57560_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e57560_0) == 28, "");

#define s_14503e5b0_0 class_146568df0
struct class_146568df0;
struct s_145e57560_0;

uint64_t sub_145e57560(struct s_145e57560_0 *a1, struct s_14503e5b0_0 *a2);

#ifdef __cplusplus
}
#endif
