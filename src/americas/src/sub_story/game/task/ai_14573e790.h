#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14573e790_1 s_1400016d0_33
#define s_14573e950_1 s_1400016d0_33
#define s_14573e9f0_1 s_1400016d0_33
#define s_14573e950_0 s_140fdeea0_0
#define s_14573ece0_0 s_141157d00_0
#define s_14573ec00_0 s_1452fa390_0
#define s_14573e790_32 s_140003c30_33
#define s_14573e950_16 s_1400095e0_35
#define s_14573e950_32 s_1400019e0_34
#define s_14573e950_34 s_14000b830_32
#define s_14573e9f0_34 s_140003c30_33
#define s_14573ec30_0 s_1403b9850_0
#define s_14573ece0_32 s_140001440_34

struct s_14573e9f0_32 {
    uint8_t _pad_0x0[16000];
    uint64_t f0x3e80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573e9f0_32) == 16008, "");
struct s_14573e9f0_33 {
    uint8_t _pad_0x0[783];
    uint8_t f0x30f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573e9f0_33) == 784, "");
#define s_14573e950_33 class_1463e5de0
#define s_14573e790_0 class_1466b03a0
#define s_14573e9f0_0 class_1466b03a0

struct class_1466b03a0;
struct s_1400016d0_33;
struct s_140fdeea0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1452fa390_0;
struct s_1403b9850_0;
struct s_141157d00_0;

extern uint16_t g_14a01b328;

void sub_14573e790(struct class_1466b03a0 *a1, struct s_14573e790_1 *a2);
void sub_14573e950(struct s_14573e950_0 *a1, struct s_14573e950_1 *a2);
void sub_14573e9f0(struct class_1466b03a0 *a1, struct s_14573e9f0_1 *a2);
void sub_14573ec00(struct s_14573ec00_0 *a1);
void sub_14573ec30(struct s_14573ec30_0 *a1, uint128_t a2);
void sub_14573ece0(struct s_14573ece0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
