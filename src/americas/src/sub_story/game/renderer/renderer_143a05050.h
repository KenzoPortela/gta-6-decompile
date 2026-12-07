#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a05050_0 s_140095400_0
#define s_143a05050_33 s_1400095a0_32
#define s_143a05050_35 s_140039400_35

struct s_143a05050_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a05050_32) == 40, "");
struct s_143a05050_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a05050_34) == 16, "");

struct s_140095400_0;
#define s_144e25a70_0 class_146208640
struct class_146208640;

int8_t sub_143a05050(struct s_143a05050_0 *a1, uint64_t a2, struct s_144e25a70_0 *a3);

#ifdef __cplusplus
}
#endif
