#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b565b0_1 s_14021e4b0_1
#define s_140b565b0_33 s_140006c10_32
#define s_140b56a00_1 s_14001b020_1
#define s_140b56a70_2 s_14001b020_1
#define s_140b56a80_32 s_1400b2080_37
#define s_140b56af0_33 s_140004ce0_1
#define s_140b56af0_34 s_140014c20_0

struct s_140b56a80_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56a80_33) == 12, "");
struct s_140b56af0_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b56af0_32) == 80, "");
#define s_140b56af0_3 class_14633ce90
#define s_140b565b0_32 class_146676680
#define s_140b565b0_34 class_146676680
#define s_140b565b0_35 class_146676680
#define s_140b565b0_36 class_146676680
#define s_140b565b0_37 class_146676680
#define s_140b565b0_0 class_1466784a0
#define s_140b56a00_0 class_1466784a0

struct class_1466784a0;
struct s_14021e4b0_1;
struct s_14001b020_1;
struct s_14001b020_1;
#define s_140b56af0_3 class_14633ce90
struct class_14633ce90;
#define s_142126330_0 class_146676680
struct class_146676680;
#define s_144ff1d80_16 class_146676680
struct class_146676680;

extern uint8_t g_149e46150[];
extern uint64_t g_149e46168;

void sub_140b565b0(struct class_1466784a0 *a1, struct s_140b565b0_1 *a2);
void sub_140b56a00(struct class_1466784a0 *a1, struct s_140b56a00_1 *a2);
void sub_140b56a70(uint32_t a1, uint64_t a2, struct s_140b56a70_2 *a3);
void sub_140b56a80(struct class_1466784a0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
struct s_144ff1d80_16 *sub_140b56af0(struct s_142126330_0 *a1, uint64_t a2, uint64_t a3, struct s_140b56af0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
