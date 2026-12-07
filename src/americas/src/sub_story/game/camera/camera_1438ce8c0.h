#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438ce8c0_32 s_1400016d0_33
#define s_1438ce8c0_0 s_140632300_0
#define s_1438ce8c0_35 s_1400065c0_32
#define s_1438ce8c0_36 s_1403e6e60_35
#define s_1438ce8c0_37 s_1403e6e60_35
#define s_1438ce8c0_38 s_1403e6e60_35

struct s_1438ce8c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4504];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ce8c0_33) == 4553, "");
struct s_1438ce8c0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438ce8c0_34) == 48, "");

struct class_146517f10;

int32_t sub_1438ce8c0(struct class_146517f10 *a1);

#ifdef __cplusplus
}
#endif
