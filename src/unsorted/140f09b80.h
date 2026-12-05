#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f09d10_0 s_140711700_32
#define s_140f09d10_2 s_14000b830_32
#define s_140f09d70_32 s_14031c590_0
#define s_140f09fd0_32 s_1400019e0_34
#define s_140f09fd0_33 s_1400019e0_34

struct s_140f09b80_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[64];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09b80_0) == 116, "");
struct s_140f09b80_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09b80_32) == 80, "");
struct s_140f09b80_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[35];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09b80_33) == 97, "");
struct s_140f09d70_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f09d70_0) == 137, "");
#define s_140f09b80_34 class_146628a10
#define s_140f09e70_32 class_146628a10
#define s_140f09f20_32 class_146628a10

struct class_14652d320;
struct class_14652d3e0;
struct s_140f09b80_0;
struct s_140711700_32;
struct s_14000b830_32;
struct s_140f09d70_0;

extern uint8_t g_149271da0[];
extern uint64_t g_149271da8;
extern uint32_t g_149271db4;
extern uint8_t g_149271db8[];
extern uint64_t g_149271dc0;
extern uint64_t g_149272280;
extern uint8_t g_1492722a0[];
extern uint32_t g_1492722a4;
extern uint64_t g_1492722a8;
extern uint8_t g_149273f18;

void sub_140f09b80(struct s_140f09b80_0 *a1, uint64_t a2);
struct s_140f09d10_0 *sub_140f09d10(struct s_140f09d10_0 *a1, void *a2, struct s_140f09d10_2 *a3);
void sub_140f09d70(struct s_140f09d70_0 *a1);
void sub_140f09fd0(void *a1);

#ifdef __cplusplus
}
#endif
