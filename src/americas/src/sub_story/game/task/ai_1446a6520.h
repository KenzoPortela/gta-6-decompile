#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446a7090_33 s_1400016d0_33
#define s_1446a7090_36 s_1400016d0_33
#define s_1446a7090_37 s_1400016d0_33
#define s_1446a6520_32 s_140001440_34
#define s_1446a6520_34 s_14024d7c0_32
#define s_1446a6520_37 s_1403b4800_16
#define s_1446a6520_38 s_140082520_32
#define s_1446a6520_39 s_140001440_34
#define s_1446a6520_40 s_14007cb10_16
#define s_1446a6520_42 s_140002320_36
#define s_1446a6f20_1 s_140001440_32
#define s_1446a6f90_32 s_140001440_32
#define s_1446a6ff0_32 s_140d37bb0_37
#define s_1446a7090_32 s_140001440_34
#define s_1446a7090_34 s_140080cb0_32
#define s_1446a7090_38 s_1446a7090_35

struct s_1446a6520_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a6520_35) == 52, "");
struct s_1446a6520_36 {
    uint8_t _pad_0x0[6272];
    uint64_t f0x1880_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a6520_36) == 6280, "");
struct s_1446a6520_41 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[51];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a6520_41) == 88, "");
struct s_1446a6f90_33 {
    uint8_t _pad_0x0[24033];
    uint8_t f0x5de1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a6f90_33) == 24034, "");
struct s_1446a7090_35 {
    uint8_t _pad_0x0[5408];
    uint8_t f0x1520_8;
    uint8_t _pad_0x1521[127];
    uint32_t f0x15a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a7090_35) == 5540, "");
#define s_1446a6520_1 class_14638e010
#define s_1446a6f90_0 class_14638e010
#define s_1446a7080_0 class_14638e010
#define s_1446a7090_1 class_14638e010
#define s_1446a6520_33 class_146399310
#define s_1446a7090_2 class_146399310
#define s_1446a7090_0 class_146660fc0

struct class_146660fc0;
#define s_141023780_0 class_14638e010
struct class_14638e010;
#define s_1446a6520_1 class_14638e010
struct class_14638e010;
struct s_140001440_32;
#define s_1446a6f90_0 class_14638e010
struct class_14638e010;
#define s_1446a7080_0 class_14638e010
struct class_14638e010;
#define s_1446a7090_1 class_14638e010
struct class_14638e010;
#define s_1446a7090_2 class_146399310
struct class_146399310;

extern const v256_t g_14617fe00;

void *class_146660fc0__vf13(uint64_t a1, void *a2);
uint64_t class_146660fc0__vf16(uint64_t a1, struct s_1446a6f20_1 *a2, uint64_t a3);
int8_t sub_1446a6f90(struct s_1446a6f90_0 *a1);
uint64_t sub_1446a6ff0(struct s_141023780_0 *a1);
void sub_1446a7080(struct s_1446a7080_0 *a1);
void sub_1446a7090(struct class_146660fc0 *a1, struct s_1446a7090_1 *a2, struct s_1446a7090_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
