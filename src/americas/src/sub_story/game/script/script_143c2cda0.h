#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c2cda0_32 s_140001550_32
#define s_143c2cda0_34 s_140003a10_33
#define s_143c2cda0_35 s_140003a10_33
#define s_143c2cda0_36 s_140003a10_33
#define s_143c2cda0_37 s_140003a10_33
#define s_143c2cda0_38 s_140003a10_33
#define s_143c2cda0_39 s_140003a10_33
#define s_143c2cda0_40 s_140003a10_33
#define s_143c2cda0_41 s_140003a10_33

struct s_143c2cda0_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c2cda0_33) == 64, "");

void sub_143c2cda0(void *a1);

#ifdef __cplusplus
}
#endif
