#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404b6660_0 s_140013e80_0
#define s_1404b6660_33 s_14015f550_32
#define s_1404b6660_34 s_14015f550_32

struct s_1404b6660_32 {
    uint8_t _pad_0x0[5640];
    uint64_t f0x1608_64;
    uint8_t _pad_0x1610[520];
    uint32_t f0x1818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6660_32) == 6172, "");

struct s_140013e80_0;

void sub_1404b6660(struct s_1404b6660_0 *a1);

#ifdef __cplusplus
}
#endif
