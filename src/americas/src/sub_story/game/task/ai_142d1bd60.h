#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d1bd60_32 s_140358ae0_32
#define s_142d1bd60_33 s_140150220_32
#define s_142d1bfb0_32 s_140096f50_193
#define s_142d1bfb0_33 s_140001440_34

struct s_142d1bd60_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[76];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[179];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1bd60_3) == 280, "");

struct class_14659e650;
struct s_142d1bd60_3;

extern uint64_t g_146a1ddd8;

int8_t class_1463765a0__vf11(uint64_t a1, void *a2, uint64_t a3, struct s_142d1bd60_3 *a4);
struct class_14659e650 *class_1463765a0__vf31(void);
void sub_142d1bef0(uint64_t a1, void *a2, void *a3);
int8_t sub_142d1bf30(void *a1, void *a2, uint32_t a3);
void *sub_142d1bfb0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
