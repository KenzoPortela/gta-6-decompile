#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a582c0_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    union { uint32_t f0xc4_32; float f0xc4_f32; };
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a582c0_0) == 216, "");

struct s_140a582c0_0;

extern uint8_t g_14a94bdb0[];

void sub_140a582c0(struct s_140a582c0_0 *a1, void *a2);
float sub_140a58440(void);
__regs_t sub_140a58450(void *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
