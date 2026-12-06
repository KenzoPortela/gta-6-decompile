#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fd98a0_0 s_1401516f0_0
#define s_140fd98f0_34 s_1400065c0_32
#define s_140fd98f0_35 s_14001b020_1

struct s_140fd98f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd98f0_0) == 16, "");
struct s_140fd98f0_32 {
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd98f0_32) == 1312, "");
struct s_140fd98f0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd98f0_33) == 24, "");
#define s_140fd98a0_1 class_1463778e0
#define s_140fd99b0_32 class_146628a10

struct class_1463778e0;
struct s_1401516f0_0;
#define s_140fd98a0_1 class_1463778e0
struct class_1463778e0;
struct s_140fd98f0_0;

extern uint64_t g_149273f20;

uint64_t sub_140fd98a0(struct s_140fd98a0_0 *a1, struct s_140fd98a0_1 *a2);
void sub_140fd98f0(struct s_140fd98f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
