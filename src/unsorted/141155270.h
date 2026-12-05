#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141155270_33 s_14001b020_1
#define s_141155270_34 s_14006fd70_32
#define s_1411553a0_0 s_14004cb50_0
#define s_1411553a0_2 s_140007210_32
#define s_1411553f0_33 s_14004cba0_33
#define s_1411553f0_34 s_14001b020_1
#define s_141155440_32 s_140001550_32
#define s_141155440_33 s_140003a10_33
#define s_141155440_34 s_140003fc0_33

struct s_1411553f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411553f0_0) == 16, "");
struct s_1411553f0_32 {
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411553f0_32) == 1080, "");
#define s_141155270_32 class_146628a10

struct class_1463033a0;
struct s_14004cb50_0;
struct s_140007210_32;
struct s_1411553f0_0;

extern const uint8_t g_1463033a0[];

uint64_t sub_141155270(void *a1, uint64_t a2, uint32_t a3, struct class_1463033a0 *a4);
void sub_1411553a0(struct s_1411553a0_0 *a1, uint64_t a2, struct s_1411553a0_2 *a3);
void sub_1411553f0(struct s_1411553f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
