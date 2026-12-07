#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140343e80_0 s_140072420_39
#define s_140343e80_32 s_140221a80_32
#define s_140343e80_33 s_140221a80_32

struct s_140343e80_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[8];
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343e80_1) == 49, "");

struct s_140072420_39;
struct s_140343e80_1;

void sub_140343e80(struct s_140343e80_0 *a1, struct s_140343e80_1 *a2);

#ifdef __cplusplus
}
#endif
