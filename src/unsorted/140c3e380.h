#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3e380_0 s_1401516f0_0
#define s_140c3e490_0 s_140c3e380_1
#define s_140c3e3d0_34 s_1400065c0_32
#define s_140c3e3d0_35 s_14001b020_1
#define s_140c3e490_32 s_140001550_32
#define s_140c3e490_34 s_140001550_33
#define s_140c3e490_35 s_140049ac0_43

struct s_140c3e380_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[132];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[116];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e380_1) == 277, "");
struct s_140c3e3d0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e3d0_0) == 16, "");
struct s_140c3e3d0_32 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e3d0_32) == 1816, "");
struct s_140c3e3d0_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e3d0_33) == 24, "");
struct s_140c3e490_33 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4324];
    uint64_t f0x1188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3e490_33) == 4496, "");

struct s_1401516f0_0;
struct s_140c3e380_1;
struct s_140c3e3d0_0;
struct s_140c3e380_1;

int8_t sub_140c3e380(struct s_140c3e380_0 *a1, struct s_140c3e380_1 *a2);
void sub_140c3e3d0(struct s_140c3e3d0_0 *a1, uint64_t a2);
int8_t class_146545ed0__vf2_off1(struct s_140c3e490_0 *a1);
void sub_140c3e630(void *a1);

#ifdef __cplusplus
}
#endif
