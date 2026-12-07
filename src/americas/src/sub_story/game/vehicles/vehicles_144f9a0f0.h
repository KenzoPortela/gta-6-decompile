#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9a0f0_32 s_140544730_49
#define s_144f9a0f0_34 s_1401a26c0_32
#define s_144f9a0f0_35 s_1401a26c0_32

struct s_144f9a0f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[494];
    uint8_t f0x1f6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9a0f0_1) == 503, "");
#define s_144f9a0f0_33 class_146629d10

struct class_146629a40;
struct class_146629d10;

uint64_t sub_144f9a0f0(uint64_t a1, struct class_146629a40 *a2);
uint64_t class_146629d10__vf8(struct class_146629d10 *self, uint32_t a2);

#ifdef __cplusplus
}
#endif
