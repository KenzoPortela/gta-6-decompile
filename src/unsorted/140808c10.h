#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140808c10_0 s_140161050_32

struct s_140808c10_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140808c10_1) == 37, "");

struct s_140161050_32;
struct s_140808c10_1;

void sub_140808c10(struct s_140808c10_0 *a1, struct s_140808c10_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
