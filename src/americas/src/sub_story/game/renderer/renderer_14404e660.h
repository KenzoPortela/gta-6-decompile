#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14404e660_32 s_140001440_34

struct s_14404e660_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14404e660_0) == 81, "");

#define s_141899670_1 class_1462e6510
struct class_1462e6510;
struct s_14404e660_0;

void sub_14404e660(struct s_14404e660_0 *a1, struct s_141899670_1 *a2);

#ifdef __cplusplus
}
#endif
