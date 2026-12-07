#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c20620_1 s_14000bb80_33
#define s_143c20620_33 s_140466df0_32

struct s_143c20620_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c20620_0) == 64, "");
struct s_143c20620_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c20620_32) == 18, "");

struct s_143c20620_0;
struct s_14000bb80_33;

int32_t sub_143c20620(struct s_143c20620_0 *a1, struct s_143c20620_1 *a2);

#ifdef __cplusplus
}
#endif
