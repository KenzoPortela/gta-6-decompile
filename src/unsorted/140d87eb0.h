#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d87ef0_32 s_1400016d0_33
#define s_140d87ef0_0 s_140d87eb0_0
#define s_140d87ef0_33 s_140003340_34
#define s_140d87ef0_34 s_140003c30_33
#define s_140d87ef0_35 s_140003c30_33
#define s_140d87ef0_37 s_140003c30_33

struct s_140d87eb0_0 {
    uint8_t _pad_0x0[3984];
    uint64_t f0xf90_64;
    uint8_t _pad_0xf98[48];
    uint32_t f0xfc8_32;
    uint8_t _pad_0xfcc[40];
    union { uint32_t f0xff4_32; float f0xff4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87eb0_0) == 4088, "");
struct s_140d87ef0_36 {
    uint8_t _pad_0x0[989];
    uint8_t f0x3dd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d87ef0_36) == 990, "");

struct s_140d87eb0_0;
struct s_140d87eb0_0;

extern uint8_t g_1475a0d58[];
extern uint8_t g_1475a0d64;
extern uint8_t g_1475a0d68[];
extern uint8_t g_1475a0d74;
extern uint8_t g_1475a0d78[];
extern uint8_t g_1475a0d84;

void sub_140d87eb0(struct s_140d87eb0_0 *a1);
int32_t sub_140d87ef0(struct s_140d87ef0_0 *a1);

#ifdef __cplusplus
}
#endif
