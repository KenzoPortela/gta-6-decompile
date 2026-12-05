#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fb76d0_33 s_1404e9c90_1
#define s_140fb76d0_34 s_1409f5800_32
#define s_140fb76d0_35 s_1404e9c90_1
#define s_140fb76d0_36 s_140567160_44
#define s_140fb76d0_37 s_1404e9c90_1

struct s_140fb76d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb76d0_32) == 46, "");

extern uint64_t g_14ab5ced8;
extern uint64_t g_14ab5cee8;

void sub_140fb76d0(void);

#ifdef __cplusplus
}
#endif
