#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f31100_1 s_1400016d0_33
#define s_140f31190_1 s_1400016d0_33
#define s_140f31100_32 s_140080b90_33
#define s_140f311e0_32 s_1406e4800_33

struct s_140f31100_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[80];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31100_0) == 164, "");
struct s_140f31190_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31190_32) == 88, "");
struct s_140f311e0_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[6];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f311e0_0) == 154, "");

struct s_140f31100_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140f311e0_0;

int8_t sub_140f31100(struct s_140f31100_0 *a1, struct s_140f31100_1 *a2);
void sub_140f31190(void *a1, struct s_140f31190_1 *a2);
int32_t sub_140f311e0(struct s_140f311e0_0 *a1, uint32_t a2);
int8_t sub_140f313e0(uint32_t a1, void *a2, void *a3, uint16_t a4);

#ifdef __cplusplus
}
#endif
