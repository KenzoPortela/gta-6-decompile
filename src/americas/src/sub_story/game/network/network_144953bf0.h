#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144953bf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144953bf0_0) == 52, "");

struct class_1463ce850;

int16_t sub_144953bf0(struct class_1463ce850 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
