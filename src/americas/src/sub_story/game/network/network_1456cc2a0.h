#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456cc2a0_0 s_140321750_0

struct s_1456cc2a0_32 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[550];
    uint8_t f0x236_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456cc2a0_32) == 567, "");

struct s_140321750_0;

int8_t sub_1456cc2a0(struct s_1456cc2a0_0 *a1);

#ifdef __cplusplus
}
#endif
