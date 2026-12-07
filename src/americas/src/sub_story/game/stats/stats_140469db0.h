#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140469db0_33 s_14001b020_1
#define s_140469db0_34 s_14000b830_32
#define s_140469ee0_0 s_14004cb50_0
#define s_140469f30_33 s_14004cba0_33
#define s_140469f30_34 s_14001b020_1
#define s_140469f80_32 s_140001550_32
#define s_140469f80_33 s_140003a10_33
#define s_14046a000_32 s_140001550_32
#define s_14046a000_33 s_140003a10_33
#define s_14046a000_34 s_140003fc0_33
#define s_14046a000_35 s_140003a10_33

struct s_140469f30_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469f30_0) == 16, "");
struct s_140469f30_32 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469f30_32) == 600, "");
struct s_140469f80_34 {
    uint8_t _pad_0x0[4058];
    uint16_t f0xfda_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469f80_34) == 4060, "");
#define s_140469ee0_2 class_146528840
#define s_140469db0_32 class_146628a10

struct class_146528840;
struct s_14004cb50_0;
#define s_140469ee0_2 class_146528840
struct class_146528840;
struct s_140469f30_0;

extern const uint8_t g_146528840[];
extern uint64_t g_149251298;

uint64_t sub_140469db0(void *a1, uint64_t a2, uint32_t a3, struct class_146528840 *a4);
void sub_140469ee0(struct s_140469ee0_0 *a1, uint64_t a2, struct s_140469ee0_2 *a3);
void sub_140469f30(struct s_140469f30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
