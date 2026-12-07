#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14166b1b0_32 s_140001550_32
#define s_14166b1b0_33 s_140003a10_33
#define s_14166b1b0_34 s_140003fc0_33

struct s_14166b1b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166b1b0_0) == 30, "");

struct s_14166b1b0_0;

struct s_14166b1b0_0 *sub_14166b1b0(struct s_14166b1b0_0 *a1);

#ifdef __cplusplus
}
#endif
