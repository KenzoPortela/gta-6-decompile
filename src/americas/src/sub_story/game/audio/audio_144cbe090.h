#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144cbe090_32 s_14174b4e0_33
#define s_144cbe090_35 s_14174b4e0_34
#define s_144cbe090_34 s_140955430_41
#define s_144cbe090_37 s_140955430_41

struct s_144cbe090_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cbe090_33) == 24, "");
struct s_144cbe090_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cbe090_36) == 24, "");
#define s_144cbe090_0 class_146720e30

struct class_146720e30;

extern uint8_t g_146df59a0[];
extern uint8_t g_146df59d0[];

void *sub_144cbe090(struct class_146720e30 *a1);

#ifdef __cplusplus
}
#endif
