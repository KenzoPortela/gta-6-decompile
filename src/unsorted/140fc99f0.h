#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc99f0_0 s_1402ad2d0_0

struct s_140fc99f0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc99f0_1) == 38, "");

struct s_1402ad2d0_0;
struct s_140fc99f0_1;

void sub_140fc99f0(struct s_140fc99f0_0 *a1, struct s_140fc99f0_1 *a2);

#ifdef __cplusplus
}
#endif
