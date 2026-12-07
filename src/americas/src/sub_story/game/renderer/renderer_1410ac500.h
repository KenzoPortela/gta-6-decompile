#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410ac500_32 s_1401338a0_32
#define s_1410ac500_35 s_140001440_32
#define s_1410ac500_36 s_140040480_32
#define s_1410ac500_37 s_14001b020_1

struct s_1410ac500_33 {
    uint8_t _pad_0x0[184];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac500_33) == 188, "");
struct s_1410ac500_34 {
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
    uint8_t _pad_0x110[4];
    uint8_t f0x114_8;
    uint8_t _pad_0x115[1];
    uint8_t f0x116_8;
    uint8_t _pad_0x117[2];
    uint8_t f0x119_8;
    uint8_t f0x11a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac500_34) == 283, "");

extern uint8_t g_147bde76c[];
extern uint32_t g_1492510a8;

void sub_1410ac500(void);

#ifdef __cplusplus
}
#endif
