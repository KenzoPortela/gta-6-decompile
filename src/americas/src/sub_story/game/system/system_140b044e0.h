#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b044e0_35 s_14016d0c0_32
#define s_140b044e0_36 s_14016d2d0_32

struct s_140b044e0_2 {
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[12];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[348];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b044e0_2) == 860, "");
struct s_140b044e0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b044e0_33) == 140, "");
struct s_140b044e0_34 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[596];
    uint32_t f0x294_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b044e0_34) == 664, "");
#define s_140b044e0_1 class_146696f80
#define s_140b044e0_32 class_146699e40
#define s_140b044e0_0 class_146721410

struct class_146721410;
#define s_140b044e0_1 class_146696f80
struct class_146696f80;
struct s_140b044e0_2;

void sub_140b044e0(struct class_146721410 *a1, struct s_140b044e0_1 *a2, struct s_140b044e0_2 *a3);

#ifdef __cplusplus
}
#endif
