#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082bfe0_1 s_1400016d0_33
#define s_14082bfe0_0 s_1402f8ab0_0
#define s_14082bfe0_33 s_140004330_32
#define s_1402f8ab0_0 s_140001440_32

struct s_14082bfe0_32 {
    uint8_t _pad_0x0[3712];
    union { uint32_t f0xe80_32; float f0xe80_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082bfe0_32) == 3716, "");
#define s_14082bfe0_34 class_1463e5de0

struct s_140001440_32;
struct s_1400016d0_33;

extern uint32_t g_14a1e83a0;
extern uint32_t g_14a1e83a4;
extern uint32_t g_14a1e83a8;
extern uint32_t g_14a1e83ac;
extern uint32_t g_14a1e84f4;
extern uint32_t g_14a1e84f8;
extern uint32_t g_14a1e84fc;
extern uint32_t g_14a1e8500;
extern uint8_t g_14a1e857c[];
extern uint8_t g_14a1e85f4[];
extern uint8_t g_14a1e8604[];

void sub_14082bfe0(struct s_14082bfe0_0 *a1, struct s_14082bfe0_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
