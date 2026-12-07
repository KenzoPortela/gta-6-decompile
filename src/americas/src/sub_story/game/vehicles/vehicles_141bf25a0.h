#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bf2780_0 s_1400016d0_33
#define s_141bf25a0_2 s_140f1f540_32
#define s_141bf2780_2 s_140001830_35
#define s_1450bc1b0_1 s_1400016d0_33

struct s_141bf2780_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2780_32) == 40, "");
struct s_141bf2780_33 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[8];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf2780_33) == 260, "");
#define s_141bf25a0_32 class_146628a10

struct class_14620aa30;
struct s_140f1f540_32;
struct s_1400016d0_33;
struct s_140001830_35;
struct s_1400016d0_33;

void sub_141bf2780(struct s_141bf2780_0 *a1, struct s_1450bc1b0_1 *a2, struct s_141bf2780_2 *a3);

#ifdef __cplusplus
}
#endif
