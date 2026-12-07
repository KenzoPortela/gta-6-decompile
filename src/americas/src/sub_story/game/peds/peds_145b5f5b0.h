#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b5f9a0_1 s_1400016d0_33
#define s_145b5fa10_1 s_1400016d0_33
#define s_145b5f5b0_1 s_1400189b0_35
#define s_145b5f6f0_1 s_145b5f5b0_1
#define s_145b5f5b0_32 s_140001440_34
#define s_145b5f5b0_33 s_140001440_32
#define s_145b5f6f0_32 s_140001440_34
#define s_145b5f6f0_33 s_140001440_32
#define s_145b5f6f0_34 s_140051d40_34
#define s_145b5f810_0 s_143478470_33
#define s_145b5fa10_0 s_145b5f9a0_0
#define s_145b5f9a0_32 s_1402f0ce0_33
#define s_144fe3470_1 s_1400016d0_33

struct s_145b5f9a0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b5f9a0_0) == 116, "");
#define s_145b5f6f0_0 class_146385340

struct class_146385340;
struct s_1400016d0_33;
struct s_1400189b0_35;
struct s_1400189b0_35;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_147c807bc;
extern uint32_t g_147c807d0;
extern uint32_t g_147c807d4;
extern uint32_t g_147c807e0;
extern uint32_t g_147c807e4;

void sub_145b5f6f0(struct class_146385340 *a1, struct s_145b5f6f0_1 *a2);
int32_t sub_145b5f810(struct class_146385340 *a1, struct s_144fe3470_1 *a2);
int8_t sub_145b5f9a0(struct class_146385340 *a1, struct s_145b5f9a0_1 *a2);
uint64_t sub_145b5fa10(struct class_146385340 *a1, struct s_145b5fa10_1 *a2);

#ifdef __cplusplus
}
#endif
