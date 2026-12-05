#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140135de0_32 s_1400095a0_32
#define s_140135de0_34 s_140052c00_37
#define s_140135de0_35 s_14002eb40_36

struct s_140135de0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140135de0_33) == 341, "");

#define s_140c96470_0 class_14653e240
struct class_14653e240;

int32_t sub_140135de0(struct s_140c96470_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
