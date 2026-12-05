#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0f530_34 s_1400854e0_0
#define s_140a0f530_0 s_14013ca70_0
#define s_140a0f530_35 s_140302130_0
#define s_140a0f4b0_33 s_14025f410_34
#define s_140a0f530_32 s_140001550_32
#define s_140a0f530_33 s_140001550_33

struct s_140a0f4b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0f4b0_32) == 24, "");

struct class_146661740;
struct s_14013ca70_0;

extern uint64_t g_147c32608;
extern uint32_t g_147c32610;
extern uint32_t g_147c32614;
extern uint8_t g_149e40c58[];
extern uint32_t g_149e40c60;
extern uint64_t g_149e40d98;

void *sub_140a0f4b0(uint32_t a1);
uint64_t sub_140a0f530(struct s_140a0f530_0 *a1);

#ifdef __cplusplus
}
#endif
