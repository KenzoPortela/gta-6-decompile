#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb4bf0_0 s_1400016d0_33

struct s_140cb4bf0_16 {
    uint8_t _pad_0x0[5692];
    uint32_t f0x163c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb4bf0_16) == 5696, "");

struct s_1400016d0_33;
struct s_140cb4bf0_16;

struct s_140cb4bf0_16 *sub_140cb4bf0(struct s_140cb4bf0_0 *a1);

#ifdef __cplusplus
}
#endif
