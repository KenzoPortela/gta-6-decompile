#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a82ac0_32 s_1400016d0_33
#define s_140a82b30_0 s_1400016d0_33
#define s_140a82b30_1 s_1400016d0_33
#define s_140a82af0_32 s_14001cf20_0
#define s_140a82b30_33 s_140001440_32
#define s_140a82b30_35 s_140006c10_32
#define s_140a82b30_36 s_140082c10_34
#define s_140a82dd0_32 s_140050480_35
#define s_140a82dd0_33 s_1400cacd0_33

struct s_140a82b30_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a82b30_32) == 2208, "");
struct s_140a82b30_34 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[136];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[9];
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a82b30_34) == 534, "");
#define s_140a82ac0_0 class_1463ca1c0
#define s_140a82af0_0 class_1463ca1c0

struct class_14665a4f0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a94b5ac;

void sub_140a82ac0(struct class_14665a4f0 *a1);
int32_t sub_140a82af0(struct class_14665a4f0 *a1);
int32_t sub_140a82b30(struct s_140a82b30_0 *a1, struct s_140a82b30_1 *a2);
int8_t sub_140a82dd0(uint32_t a1);

#ifdef __cplusplus
}
#endif
