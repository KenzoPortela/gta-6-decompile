#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145059e90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145059e90_0) == 19, "");

struct s_145059e90_0;

int32_t sub_145059e90(struct s_145059e90_0 *a1);
void sub_145059f20(uint32_t a1, void *a2);
void sub_145059f50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
