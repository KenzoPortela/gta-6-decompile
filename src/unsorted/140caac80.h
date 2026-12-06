#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140caac80_0 s_1401516f0_0
#define s_140caad30_32 s_14001b020_1
#define s_140caad30_34 s_140c528c0_34
#define s_140caadf0_34 s_1400065c0_32
#define s_140caadf0_35 s_14001b020_1
#define s_140caaeb0_34 s_1400065c0_32
#define s_140caaeb0_35 s_14001b020_1
#define s_140caaf70_32 s_140002c80_32

struct s_140caad30_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caad30_33) == 1096, "");
struct s_140caada0_32 {
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
    uint8_t _pad_0x520[8];
    uint32_t f0x528_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caada0_32) == 1324, "");
struct s_140caadf0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caadf0_0) == 16, "");
struct s_140caadf0_32 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caadf0_32) == 1424, "");
struct s_140caadf0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caadf0_33) == 24, "");
struct s_140caaeb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caaeb0_0) == 16, "");
struct s_140caaeb0_32 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caaeb0_32) == 1416, "");
struct s_140caaeb0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caaeb0_33) == 24, "");
#define s_140caac80_1 class_1465431d0

struct class_1465431d0;
struct class_146545240;
struct s_1401516f0_0;
#define s_140caac80_1 class_1465431d0
struct class_1465431d0;
struct s_140caadf0_0;
struct s_140caaeb0_0;

extern uint32_t g_149955034;
extern uint64_t g_149955038;

uint64_t sub_140caac80(struct s_140caac80_0 *a1, struct s_140caac80_1 *a2);
void sub_140caada0(uint32_t a1);
void sub_140caadf0(struct s_140caadf0_0 *a1, uint64_t a2);
void sub_140caaeb0(struct s_140caaeb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
