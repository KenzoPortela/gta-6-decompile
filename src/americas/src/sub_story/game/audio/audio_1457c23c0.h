#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c23c0_32 s_1400016d0_33
#define s_1457c23c0_33 s_141314ed0_35
#define s_1457c23c0_38 s_1401ee9a0_33
#define s_1457c23c0_39 s_140001440_34
#define s_1457c23c0_41 s_140001550_33

struct s_1457c23c0_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c23c0_34) == 144, "");
struct s_1457c23c0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c23c0_35) == 40, "");
struct s_1457c23c0_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c23c0_36) == 48, "");
struct s_1457c23c0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c23c0_37) == 24, "");
struct s_1457c23c0_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c23c0_40) == 48, "");
#define s_1457c23c0_0 class_14666a240

struct class_14666a240;

void sub_1457c23c0(struct class_14666a240 *a1, uint64_t a2, uint64_t a3);
int8_t sub_1457c2600(void *a1);

#ifdef __cplusplus
}
#endif
