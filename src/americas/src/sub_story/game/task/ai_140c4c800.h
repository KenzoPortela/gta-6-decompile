#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c4c840_36 s_14016d0c0_32
#define s_140c4c840_32 s_14016d2d0_32
#define s_140c4c840_38 s_1401a0eb0_33

struct s_140c4c800_32 {
    uint8_t _pad_0x0[333];
    uint8_t f0x14d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c800_32) == 334, "");
struct s_140c4c840_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[452];
    uint32_t f0x250_32;
    uint8_t _pad_0x254[76];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[19];
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[8];
    uint64_t f0x2c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c840_34) == 712, "");
struct s_140c4c840_37 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c4c840_37) == 140, "");
#define s_140c4c840_1 class_146696f80
#define s_140c4c840_33 class_146699e40
#define s_140c4c840_35 class_146699e40
#define s_140c4c840_0 class_146721410

struct class_146721410;
#define s_140c4c840_1 class_146696f80
struct class_146696f80;

uint64_t sub_140c4c840(struct class_146721410 *a1, struct s_140c4c840_1 *a2);

#ifdef __cplusplus
}
#endif
