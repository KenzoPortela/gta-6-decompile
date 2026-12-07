#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143549ea0_32 s_1400016d0_33
#define s_143549ea0_33 s_1403acf80_32

struct s_143549ea0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[154];
    uint8_t f0xa2_8;
    uint8_t _pad_0xa3[69];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[140];
    union { uint32_t f0x17c_32; float f0x17c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143549ea0_0) == 384, "");
struct s_143549ea0_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[5643];
    uint32_t f0x161c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143549ea0_1) == 5664, "");
#define s_143549ea0_34 class_1463e5de0

struct s_143549ea0_0;
struct s_143549ea0_1;

extern uint32_t g_1487672f8;
extern uint32_t g_1487672fc;
extern uint32_t g_148767300;
extern uint32_t g_148767304;

int32_t sub_143549ea0(struct s_143549ea0_0 *a1, struct s_143549ea0_1 *a2);

#ifdef __cplusplus
}
#endif
