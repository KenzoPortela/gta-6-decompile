#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140009c30_0 s_1400095e0_0
#define s_140009c30_32 s_1400095e0_32
#define s_140009c30_34 s_1400095e0_34
#define s_140009c30_35 s_1400095e0_35

struct s_140009c30_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140009c30_33) == 32, "");

struct s_1400095e0_0;

uint64_t sub_140009c30(struct s_140009c30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
