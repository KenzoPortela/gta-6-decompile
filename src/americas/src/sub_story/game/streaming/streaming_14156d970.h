#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14156dac0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156dac0_0) == 35, "");

struct class_1461fd800;
struct s_14156dac0_0;

extern const uint8_t g_1461fd800[];
extern const uint8_t g_1461fe0b0[];

void sub_14156dac0(struct s_14156dac0_0 *a1);

#ifdef __cplusplus
}
#endif
