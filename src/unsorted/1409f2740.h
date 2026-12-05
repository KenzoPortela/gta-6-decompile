#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f2740_0 s_140001440_32

struct s_1409f2770_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2770_0) == 65, "");

struct s_140001440_32;
struct s_1409f2770_0;

int32_t sub_1409f2740(struct s_1409f2740_0 *a1);
int8_t sub_1409f2770(struct s_1409f2770_0 *a1);

#ifdef __cplusplus
}
#endif
