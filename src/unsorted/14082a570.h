#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14082a570_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[111];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082a570_1) == 148, "");

struct class_14626b050;
struct s_14082a570_1;

int32_t class_14626b050__vf2(struct class_14626b050 *self, struct s_14082a570_1 *a2);

#ifdef __cplusplus
}
#endif
