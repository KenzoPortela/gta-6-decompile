#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b164c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b164c0_32) == 64, "");

#define s_1400f2190_1 class_14659e650
struct class_14659e650;

int32_t sub_141b164c0(void *a1, struct s_1400f2190_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
