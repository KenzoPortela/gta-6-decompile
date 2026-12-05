#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14068e850_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[4];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[64];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e850_32) == 256, "");
#define s_14068e850_0 class_146707380

struct class_146707380;

extern const uint8_t g_146707380[];

struct class_146707380 *sub_14068e810(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
