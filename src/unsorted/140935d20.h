#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140936030_35 s_140007c20_0
#define s_140936030_36 s_14002ca80_1
#define s_140936030_37 s_14002cb00_34
#define s_140936030_38 s_14002cb00_35
#define s_140936030_0 s_14002cd70_0
#define s_140936030_34 s_14002cd70_0
#define s_140936030_39 s_140047dc0_32
#define s_140935d20_32 s_140001440_32
#define s_140935d90_32 s_1400065c0_32
#define s_140935df0_2 s_140095710_34
#define s_140935e70_32 s_140001550_32
#define s_140935e70_33 s_140234900_34
#define s_140935e70_36 s_140007340_32
#define s_140935e70_37 s_140003a10_33
#define s_140935e70_38 s_140038110_0
#define s_140935e70_39 s_140003a10_33

struct s_140935df0_32 {
    uint8_t _pad_0x0[185];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935df0_32) == 186, "");
struct s_140935e70_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935e70_34) == 176, "");
struct s_140935e70_35 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140935e70_35) == 168, "");
struct s_140936030_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936030_1) == 424, "");
struct s_140936030_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936030_32) == 152, "");
struct s_140936030_33 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140936030_33) == 160, "");

struct class_146208640;
struct class_14651ccc0;
struct class_146535450;
struct class_146535930;
struct s_140095710_34;
struct s_14002cd70_0;
struct s_140936030_1;

extern v256_t g_149095b78;
extern uint64_t g_149095b90;

void sub_140936030(struct s_140936030_0 *a1, struct s_140936030_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
