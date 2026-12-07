#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14176b920_32 s_140001440_32
#define s_14176b960_32 s_1401a0a40_0
#define s_14176b9a0_0 s_1401a0a40_32

struct s_14176b920_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b920_0) == 24, "");
struct s_14176b920_33 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b920_33) == 360, "");
struct s_14176b960_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14176b960_0) == 24, "");
#define s_14176b960_1 class_146402ad0

struct s_14176b920_0;
struct s_14176b960_0;
#define s_14176b960_1 class_146402ad0
struct class_146402ad0;
struct s_1401a0a40_32;
#define s_14176b9a0_1 class_146402ad0
struct class_146402ad0;

void sub_14176b920(struct s_14176b920_0 *a1);
void sub_14176b960(struct s_14176b960_0 *a1, struct s_14176b960_1 *a2);
void sub_14176b990(struct s_14176b9a0_0 *a1, struct s_14176b9a0_1 *a2);

#ifdef __cplusplus
}
#endif
