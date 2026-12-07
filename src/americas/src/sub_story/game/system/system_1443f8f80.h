#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1443f8f80_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f8f80_1) == 88, "");
struct s_1443f8f80_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[328];
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443f8f80_32) == 349, "");

struct s_1443f8f80_1;

int8_t class_146618a90__vf4(uint64_t a1, struct s_1443f8f80_1 *a2);

#ifdef __cplusplus
}
#endif
