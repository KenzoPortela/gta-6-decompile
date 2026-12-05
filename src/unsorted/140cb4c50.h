#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb4c50_0 s_1400016d0_33

struct s_140cb4c50_32 {
    uint8_t _pad_0x0[5688];
    uint32_t f0x1638_32;
    uint32_t f0x163c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4c50_32) == 5696, "");

struct s_1400016d0_33;

int8_t sub_140cb4c50(struct s_140cb4c50_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
