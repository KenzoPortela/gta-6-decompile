#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ce160_1 s_14002cb00_35

struct s_1408ce160_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[17];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce160_0) == 45, "");

struct s_1408ce160_0;
struct s_14002cb00_35;

int8_t sub_1408ce160(struct s_1408ce160_0 *a1, struct s_1408ce160_1 *a2);

#ifdef __cplusplus
}
#endif
