#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bd3d70_32 s_140002320_36

struct s_145bd3c80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[100];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[60];
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[60];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[60];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[4];
    uint64_t f0x13c_64;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[256];
    uint64_t f0x248_64;
    uint8_t f0x250_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd3c80_0) == 593, "");
struct s_145bd3d70_33 {
    uint8_t _pad_0x0[140];
    uint8_t f0x8c_8;
    uint8_t _pad_0x8d[531];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bd3d70_33) == 676, "");

struct s_145bd3c80_0;

void sub_145bd3c80(struct s_145bd3c80_0 *a1);
void sub_145bd3d70(void *a1);

#ifdef __cplusplus
}
#endif
