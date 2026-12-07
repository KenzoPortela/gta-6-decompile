#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145385db0_0 {
    uint8_t _pad_0x0[4672];
    uint64_t f0x1240_64;
    uint8_t _pad_0x1248[144];
    uint16_t f0x12d8_16;
    uint8_t _pad_0x12da[6];
    uint8_t f0x12e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145385db0_0) == 4833, "");
struct s_145385db0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145385db0_32) == 40, "");

struct s_145385db0_0;

int8_t sub_145385db0(struct s_145385db0_0 *a1);

#ifdef __cplusplus
}
#endif
