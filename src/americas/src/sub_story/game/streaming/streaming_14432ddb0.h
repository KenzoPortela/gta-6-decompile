#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432ddb0_1 s_14002cd70_41
#define s_14432ddb0_33 s_140003fc0_36
#define s_14432ddb0_35 s_14006d0b0_0

struct s_14432ddb0_2 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[24];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432ddb0_2) == 105, "");
struct s_14432ddb0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432ddb0_32) == 24, "");
#define s_14432ddb0_34 class_146628a10

struct s_14002cd70_41;
struct s_14432ddb0_2;

void class_1465d2b50__vf3(uint64_t a1, struct s_14432ddb0_1 *a2, struct s_14432ddb0_2 *a3);

#ifdef __cplusplus
}
#endif
