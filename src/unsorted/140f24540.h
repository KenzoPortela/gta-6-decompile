#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f24540_2 s_1404ea0d0_0
#define s_140f24540_1 s_140626830_32
#define s_140f24540_33 s_140bdd2a0_34
#define s_140f24540_34 s_1401a3360_32
#define s_140f24540_35 s_140014c20_0
#define s_140f24540_36 s_1400705e0_33

struct s_140f24540_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[5];
    uint8_t f0x11_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f24540_32) == 18, "");
#define s_140f24540_0 class_1465cf120

struct class_1465cf120;
struct s_140626830_32;
struct s_1404ea0d0_0;

void sub_140f24540(struct class_1465cf120 *a1, struct s_140f24540_1 *a2, struct s_140f24540_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
