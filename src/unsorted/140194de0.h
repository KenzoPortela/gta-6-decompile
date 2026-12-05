#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140194de0_33 s_140103a80_32

struct s_140194de0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194de0_32) == 333, "");
#define s_140194de0_1 class_1462e6510

#define s_140194de0_1 class_1462e6510
struct class_1462e6510;

uint64_t sub_140194de0(void *a1, struct s_140194de0_1 *a2);

#ifdef __cplusplus
}
#endif
