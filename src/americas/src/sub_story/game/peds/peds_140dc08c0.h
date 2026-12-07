#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dc08c0_0 s_1409e7dd0_0
#define s_140dc08c0_32 s_140001440_32

struct s_140dc08c0_3 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2048];
    uint8_t f0x820_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dc08c0_3) == 2081, "");
#define s_140dc08c0_1 class_1463c1d50

struct s_1409e7dd0_0;
#define s_140dc08c0_1 class_1463c1d50
struct class_1463c1d50;
struct s_140dc08c0_3;

void sub_140dc08c0(struct s_140dc08c0_0 *a1, struct s_140dc08c0_1 *a2, uint64_t a3, struct s_140dc08c0_3 *a4);

#ifdef __cplusplus
}
#endif
