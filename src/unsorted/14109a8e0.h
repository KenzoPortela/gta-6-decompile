#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109a8e0_0 s_140151590_0

struct s_14109a8e0_2 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[40];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[56];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109a8e0_2) == 304, "");
#define s_14109a8e0_32 class_146628a10

struct s_140151590_0;
struct s_14109a8e0_2;

extern const uint8_t g_146563820[];

uint64_t sub_14109a8e0(struct s_14109a8e0_0 *a1, uint32_t a2, struct s_14109a8e0_2 *a3);

#ifdef __cplusplus
}
#endif
