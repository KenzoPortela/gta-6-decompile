#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140878810_0 s_14001b020_1

struct s_1408787c0_32 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[66];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408787c0_32) == 96, "");

struct s_14001b020_1;

void sub_1408787c0(void *a1);
void sub_140878810(struct s_140878810_0 *a1);

#ifdef __cplusplus
}
#endif
