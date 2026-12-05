#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e3660_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[300];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3660_32) == 333, "");
#define s_1403e3660_0 class_1462e6510
#define s_1403e3660_33 class_1462e6510

#define s_1403e3660_0 class_1462e6510
struct class_1462e6510;

uint64_t sub_1403e3660(struct s_1403e3660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
