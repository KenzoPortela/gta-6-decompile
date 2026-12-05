#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140096250_1 s_140051d40_34
#define s_140096250_32 s_14001b020_1

struct s_140096250_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140096250_33) == 36, "");

struct s_140051d40_34;

int8_t sub_140096250(float a1, struct s_140096250_1 *a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
