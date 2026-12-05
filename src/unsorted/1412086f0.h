#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412086f0_34 s_1401afbd0_36
#define s_1412086f0_0 s_14056fec0_72

struct s_1412086f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412086f0_32) == 64, "");
#define s_1412086f0_1 class_1464c4330
#define s_1412086f0_33 class_1464de9c0

struct class_146488ca0;
struct s_14056fec0_72;

int8_t sub_1412086f0(struct s_1412086f0_0 *a1, struct class_146488ca0 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
