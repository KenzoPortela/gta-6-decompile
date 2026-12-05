#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f44400_32 s_1400016d0_33
#define s_140f44760_32 s_1400016d0_33
#define s_140f44710_0 s_14012eab0_0
#define s_140f44760_0 s_14012eab0_0
#define s_140f446c0_33 s_1405c2a60_33
#define s_140f44710_33 s_1400ca9a0_35
#define s_140f44760_34 s_140a2c0d0_32

struct s_140f44400_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[948];
    uint32_t f0x3e0_32;
    uint8_t _pad_0x3e4[3624];
    uint32_t f0x120c_32;
    uint8_t _pad_0x1210[2];
    uint8_t f0x1212_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44400_33) == 4627, "");
struct s_140f446c0_32 {
    uint8_t _pad_0x0[6280];
    uint64_t f0x1888_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f446c0_32) == 6288, "");
struct s_140f44760_33 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[948];
    uint32_t f0x3e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f44760_33) == 996, "");
#define s_140f44710_32 class_1461f6560
#define s_140f443e0_0 class_14653d560
#define s_140f44400_0 class_14653d560

struct class_14653d560;

extern uint32_t g_1492dcf20;

void sub_140f443e0(struct class_14653d560 *a1);
void sub_140f44400(struct class_14653d560 *a1);
void *sub_140f446c0(uint32_t a1);
void sub_140f44710(struct class_14653d560 *a1);
void sub_140f44760(struct class_14653d560 *a1);

#ifdef __cplusplus
}
#endif
