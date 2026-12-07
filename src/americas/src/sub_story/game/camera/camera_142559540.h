#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142559540_0 s_1400016d0_33
#define s_142559540_33 s_140003730_35
#define s_142559540_34 s_140001440_34

struct s_142559540_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559540_32) == 144, "");
struct s_142559540_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4504];
    uint8_t f0x11c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142559540_35) == 4553, "");

struct s_1400016d0_33;

int8_t sub_142559540(struct s_142559540_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
