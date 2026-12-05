#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140164560_0 s_14002eb40_36

struct s_140164560_2 {
    uint8_t _pad_0x0[50];
    uint16_t f0x32_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140164560_2) == 52, "");

struct s_14002eb40_36;
struct s_140164560_2;
#define s_144e91330_0 class_1463e5de0
struct class_1463e5de0;

void *sub_140164560(struct s_140164560_0 *a1, struct s_144e91330_0 *a2, struct s_140164560_2 *a3);

#ifdef __cplusplus
}
#endif
