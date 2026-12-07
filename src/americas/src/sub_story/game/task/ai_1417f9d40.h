#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417f9dd0_1 s_1400016d0_33
#define s_1417f9dd0_35 s_1400016d0_33
#define s_1417f9dd0_36 s_1400016d0_33
#define s_1417fab70_1 s_1400016d0_33
#define s_1417f9dd0_32 s_1408ec770_36
#define s_144eb41a0_0 s_1400016d0_33
#define s_14505a210_0 s_1402f8ab0_0
#define s_1402f8ab0_0 s_140001440_32

struct s_1417f9dd0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1588];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f9dd0_33) == 1640, "");
struct s_1417f9dd0_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[1476];
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f9dd0_34) == 1640, "");
#define s_1417fab70_32 class_1463e5de0
#define s_1417f9da0_0 class_1466c22f0
#define s_1417f9dd0_0 class_1466c22f0

struct class_1466c22f0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;

extern uint32_t g_14a1e83b4;
extern uint8_t g_14a1e8644[];
extern uint8_t g_14a1e8654[];

void sub_1417f9da0(struct class_1466c22f0 *a1);
void sub_1417f9dd0(struct class_1466c22f0 *a1, struct s_1417f9dd0_1 *a2);
float sub_1417fab70(struct s_14505a210_0 *a1, struct s_1417fab70_1 *a2);
void sub_1417fac80(struct s_144eb41a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
