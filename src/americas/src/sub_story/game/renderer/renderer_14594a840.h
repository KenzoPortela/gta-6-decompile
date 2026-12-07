#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14594a8c0_32 s_1400016d0_33
#define s_14594a8c0_1 s_14594a840_1
#define s_14594a8c0_34 s_1400b2b10_35
#define s_14594a8c0_35 s_140003340_34

struct s_14594a840_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594a840_1) == 24, "");
struct s_14594a8c0_33 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14594a8c0_33) == 4256, "");
#define s_14594a8c0_0 class_14649e400

struct class_14649e400;
struct s_14594a840_1;
struct s_14594a840_1;

uint64_t sub_14594a8c0(struct class_14649e400 *a1, struct s_14594a8c0_1 *a2);

#ifdef __cplusplus
}
#endif
