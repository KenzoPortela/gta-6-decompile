#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d0bbb0_32 s_140003340_34

struct s_140d0bac0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[68];
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t _pad_0xe5[1];
            uint8_t f0xe6_8;
            uint8_t _pad_0xe7[9];
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[8];
            uint64_t f0x100_64;
            uint8_t _pad_0x108[8];
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint16_t f0x11a_16;
            uint8_t _pad_0x11c[4];
            uint64_t f0x120_64;
            uint16_t f0x128_16;
            uint16_t f0x12a_16;
            uint8_t _pad_0x12c[4];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            union { uint32_t f0x138_32; float f0x138_f32; };
            uint8_t _pad_0x13c[4];
            union { uint32_t f0x140_32; float f0x140_f32; };
            union { uint32_t f0x144_32; float f0x144_f32; };
            uint8_t _pad_0x148[4];
            uint64_t f0x14c_64;
            uint8_t _pad_0x154[8];
            uint32_t f0x15c_32;
            uint8_t _pad_0x160[16];
            uint32_t f0x170_32;
            uint32_t f0x174_32;
            uint8_t _pad_0x178[8];
            uint32_t f0x180_32;
            uint8_t _pad_0x184[332];
            uint32_t f0x2d0_32;
            union { uint32_t f0x2d4_32; float f0x2d4_f32; };
            uint8_t _pad_0x2d8[48];
            uint64_t f0x308_64;
            uint64_t f0x310_64;
            uint8_t _pad_0x318[32];
            uint64_t f0x338_64;
            uint64_t f0x340_64;
            uint64_t f0x348_64;
            uint64_t f0x350_64;
            uint64_t f0x358_64;
            uint64_t f0x360_64;
            uint8_t _pad_0x368[16];
            uint32_t f0x378_32;
            uint8_t _pad_0x37c[4];
            uint64_t f0x380_64;
            uint32_t f0x388_32;
            uint8_t _pad_0x38c[4];
            uint8_t f0x390_8;
            uint8_t f0x391_8;
            uint8_t f0x392_8;
            uint8_t _pad_0x393[117];
            uint16_t f0x408_16;
            uint16_t f0x40a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[324];
            uint64_t f0x144_64;
            uint8_t _pad1_0x14c[572];
            uint64_t f0x388_64;
            uint16_t f0x390_16;
            uint8_t _pad1_0x392[118];
            uint32_t f0x408_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0bac0_32) == 1036, "");

extern uint64_t g_14a9586c0;
extern uint8_t g_14a958740[];
extern uint8_t g_14a958748[];
extern uint32_t g_14a958774;
extern uint8_t g_14a958780[];
extern uint8_t g_14a9587b5[];
extern uint8_t g_14a95c7c0[];
extern uint32_t g_14a95cb80;
extern uint8_t g_14a95cb90[];
extern uint32_t g_14a95d090;
extern uint8_t g_14a95d124[];

void sub_140d0bac0(void);
int32_t sub_140d0bb40(void);
uint64_t sub_140d0bbb0(void);

#ifdef __cplusplus
}
#endif
