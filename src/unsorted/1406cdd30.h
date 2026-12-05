#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406cdfe0_32 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    uint8_t _pad_0x70[4];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406cdfe0_32) == 120, "");

struct class_1463ddef0;

extern uint32_t g_146ade5b4;
extern uint8_t g_148527c40[];
extern uint8_t g_148527c60[];
extern uint8_t g_148527de0[];
extern uint32_t g_148527df8;
extern uint8_t g_148562608[];
extern uint64_t g_14856260c;
extern uint32_t g_14a02cf98;

float sub_1406cdfc0(void);
uint128_t sub_1406cdfd0(void *a1);
uint64_t sub_1406cdfe0(void);
void sub_1406ce020(struct class_1463ddef0 *a1);
void sub_1406ce280(void *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
