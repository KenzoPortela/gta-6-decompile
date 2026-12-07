#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e61650_32 s_1400262f0_0

struct s_142e61650_0 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e61650_0) == 90, "");

struct s_142e61650_0;

void *sub_142e61650(struct s_142e61650_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
