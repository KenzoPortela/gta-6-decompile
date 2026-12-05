#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d02b40_32 s_140001440_34
#define s_140d02b40_33 s_140081150_36
#define s_140d02b40_34 s_140001440_34
#define s_140d02b40_35 s_140001440_34

struct s_140d02ff0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02ff0_0) == 32, "");
struct s_140d02ff0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[2];
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02ff0_32) == 76, "");

struct s_140d02ff0_0;

extern const uint8_t g_14670a698[];
extern uint16_t g_147b94404;
extern uint8_t g_147b94420[];
extern uint8_t g_148528168[];
extern uint8_t g_1485281e0[];
extern uint32_t g_148528240;
extern uint8_t g_148528370[];
extern uint32_t g_148528374;
extern uint64_t g_148528378;
extern uint8_t g_1485283a0[];
extern uint32_t g_1485283a4;
extern uint64_t g_1485283a8;
extern uint8_t g_1485283b0[];
extern uint32_t g_1485283b4;
extern uint64_t g_1485283b8;
extern uint8_t g_1485283c0[];
extern uint32_t g_1485283c4;
extern uint64_t g_1485283c8;
extern uint8_t g_1498f6a24[];

void sub_140d02b40(void);
void sub_140d02fb0(void);
void *sub_140d02fd0(void);
float sub_140d02ff0(struct s_140d02ff0_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
