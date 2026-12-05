#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b44540_32 s_14000b810_32

struct s_140b44540_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[4];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44540_0) == 85, "");
struct s_140b44540_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44540_33) == 4264, "");

struct s_140b44540_0;

extern uint8_t g_14ab43c00[];
extern uint8_t g_14ab43c20[];
extern uint8_t g_14ab43c30[];
extern uint8_t g_14ab43c40[];
extern uint8_t g_14ab43c48[];
extern uint8_t g_14ab43c4c[];
extern uint8_t g_14ab43c50[];
extern uint8_t g_14ab43f00[];

void sub_140b44540(struct s_140b44540_0 *a1);

#ifdef __cplusplus
}
#endif
