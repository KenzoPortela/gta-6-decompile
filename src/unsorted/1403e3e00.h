#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e3f90_32 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3f90_32) == 26, "");

extern uint8_t g_149e523c0[];
extern uint8_t g_149e523cc;
extern uint8_t g_149e523e0[];
extern uint8_t g_149e52400[];
extern uint32_t g_149e52404;
extern uint32_t g_149e52408;
extern uint8_t g_149e52420;
extern uint8_t g_14aab83d0[];
extern uint8_t g_14aac0790[];
extern uint8_t g_14aac07c0[];
extern uint8_t g_14aac07d0[];
extern uint8_t g_14aac0ed0[];
extern uint8_t g_14aac0f30[];
extern uint8_t g_14aac0f38[];
extern uint8_t g_14aac0f3c[];
extern uint8_t g_14aac0f40[];
extern uint8_t g_14aac0f44[];
extern uint8_t g_14aac0f45[];
extern uint8_t g_14aac0f46[];
extern uint8_t g_14aac0f50[];
extern uint8_t g_14aac0f54[];
extern uint8_t g_14aac0f58[];
extern uint8_t g_14aac0f5c[];
extern uint8_t g_14aac0f5d[];
extern uint8_t g_14aac0f5e[];
extern uint8_t g_14aac0f64[];
extern uint8_t g_14aac0f68[];
extern v256_t g_14aac14d0;
extern uint64_t g_14aac1538;
extern uint32_t g_14aac1540;
extern uint8_t g_14aac1544;
extern uint8_t g_14aac1545;
extern uint64_t g_14aac1550;
extern uint32_t g_14aac1558;
extern uint8_t g_14aac155c;
extern uint8_t g_14aac155d;
extern uint8_t g_14aac16a8[];
extern uint32_t g_14aac16c4;
extern uint8_t g_14aac16e0;

void sub_1403e3e00(uint32_t a1);
uint128_t sub_1403e3ec0(void *a1, uint32_t a2);
void sub_1403e3ef0(void);
void sub_1403e3f90(uint32_t a1, int32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
