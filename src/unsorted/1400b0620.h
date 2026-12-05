#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400b0620_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[36];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[8192];
    uint32_t f0x2050_32;
    uint8_t _pad_0x2054[24588];
    uint8_t f0x8060_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b0620_0) == 32865, "");

struct s_1400b0620_0;

extern uint64_t g_147c179f8;

int8_t sub_1400b0620(struct s_1400b0620_0 *a1, uint8_t a2, uint8_t a3, void *a4);
int8_t sub_1400b06c0(void *a1);

#ifdef __cplusplus
}
#endif
