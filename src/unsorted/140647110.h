#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140647110_0 s_140001440_32

struct s_140647120_32 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140647120_32) == 144, "");

struct s_140001440_32;

int8_t sub_140647110(struct s_140647110_0 *a1);
int8_t sub_140647120(uint32_t a1);

#ifdef __cplusplus
}
#endif
