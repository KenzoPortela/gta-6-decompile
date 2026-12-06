#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bc750_0 s_1401a3360_32
#define s_144ea4180_1 s_140034e90_1
#define s_144edefa0_0 s_140062d40_0

struct s_1401bc750_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bc750_1) == 144, "");
struct s_1401bc750_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bc750_32) == 168, "");

struct class_146678080;
struct s_1401a3360_32;
struct s_1401bc750_1;
struct s_140034e90_1;
struct s_140062d40_0;

extern v256_t g_149e46130;
extern uint64_t g_149e46148;

uint64_t sub_1401bc740(struct s_1401bc750_0 *a1, struct s_1401bc750_1 *a2);
struct class_146678080 *sub_1401bc750(struct s_1401bc750_0 *a1, struct s_1401bc750_1 *a2);
uint64_t sub_1401bc830(struct s_144edefa0_0 *a1);
void sub_1401bc840(struct class_146678080 *a1, struct s_144ea4180_1 *a2);

#ifdef __cplusplus
}
#endif
