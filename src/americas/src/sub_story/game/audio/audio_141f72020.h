#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141f72020_1 {
    uint8_t _pad_0x0[85];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[1];
    uint8_t f0x57_8;
    uint8_t _pad_0x58[4];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72020_1) == 96, "");

struct s_141f72020_1;

int8_t class_1461ddad0__vf10(uint64_t a1, struct s_141f72020_1 *a2);

#ifdef __cplusplus
}
#endif
