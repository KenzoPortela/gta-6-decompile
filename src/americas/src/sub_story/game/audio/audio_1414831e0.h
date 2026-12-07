#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141483280_0 s_14002cb00_35

struct s_1414831e0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[76];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414831e0_32) == 110, "");

struct class_1462e6510;
struct s_14002cb00_35;

int32_t sub_1414831e0(struct class_1462e6510 *a1);
int8_t sub_141483280(struct s_141483280_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
