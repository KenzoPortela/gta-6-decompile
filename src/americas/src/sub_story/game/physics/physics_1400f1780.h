#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f1780_1 s_1400016d0_33

struct s_1400f17a0_32 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[28];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f17a0_32) == 300, "");

struct s_1400016d0_33;

int8_t sub_1400f1780(void *a1, struct s_1400f1780_1 *a2);
int8_t sub_1400f17a0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
