#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e757e0_1 s_14001b020_1
#define s_140e75800_0 s_1405e5f00_32
#define s_140e75800_1 s_140004ce0_1
#define s_140e75800_2 s_1401ca7b0_38

struct s_140e75720_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[632];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[176];
    uint64_t f0x378_64;
    uint32_t f0x380_32;
    uint8_t _pad_0x384[12];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[8];
    uint64_t f0x3a8_64;
    uint8_t _pad_0x3b0[8];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
    uint64_t f0x3d0_64;
    uint64_t f0x3d8_64;
    uint64_t f0x3e0_64;
    uint64_t f0x3e8_64;
    uint64_t f0x3f0_64;
    uint64_t f0x3f8_64;
    uint64_t f0x400_64;
    uint64_t f0x408_64;
    uint8_t _pad_0x410[8];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75720_0) == 1056, "");
struct s_140e75720_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e75720_32) == 80, "");

struct class_1466374b0;
struct s_140e75720_0;
struct s_14001b020_1;
struct s_1405e5f00_32;
struct s_140004ce0_1;
struct s_1401ca7b0_38;

void sub_140e75720(struct s_140e75720_0 *a1);
void sub_140e75800(struct s_140e75800_0 *a1, struct s_140e75800_1 *a2, struct s_140e75800_2 *a3);

#ifdef __cplusplus
}
#endif
