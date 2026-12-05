#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b20420_0 s_140b202b0_0

struct s_140b202b0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[63];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b202b0_0) == 72, "");

struct s_140b202b0_0;
struct s_140b202b0_0;

__regs_t sub_140b202b0(struct s_140b202b0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6);
float sub_140b20420(struct s_140b20420_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
