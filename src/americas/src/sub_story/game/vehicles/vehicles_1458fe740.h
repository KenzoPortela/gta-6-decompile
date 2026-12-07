#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458fe740_32 s_144c7eb70_33
#define s_1458fe740_33 s_144c7eb70_34
#define s_1458fe850_0 s_140003340_34
#define s_1458fe850_32 s_140001440_32

struct s_1458fe850_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[10];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fe850_2) == 19, "");
#define s_1458fe740_0 class_146701b30

struct class_146701b30;
struct s_140003340_34;
struct s_1458fe850_2;

void sub_1458fe850(struct s_1458fe850_0 *a1, uint64_t a2, struct s_1458fe850_2 *a3, uint8_t a4, uint32_t a5, uint8_t a6);
uint32_t sub_1458fe920(uint32_t a1);

#ifdef __cplusplus
}
#endif
