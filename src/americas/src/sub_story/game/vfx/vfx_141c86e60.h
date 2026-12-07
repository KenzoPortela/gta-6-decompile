#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141c86e60_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1264];
    uint32_t f0x4f8_32;
    uint8_t _pad_0x4fc[4];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c86e60_32) == 1288, "");

#define s_1402499a0_0 class_1463cd830
struct class_1463cd830;

void sub_141c86e60(struct s_1402499a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
