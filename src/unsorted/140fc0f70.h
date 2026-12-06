#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc0fd0_35 s_14065fc30_33
#define s_140fc0fd0_37 s_14065fc30_33
#define s_140fc0fd0_32 s_140001440_32
#define s_140fc0fd0_36 s_140c528c0_34

struct s_140fc0fd0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1072];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc0fd0_33) == 1096, "");
struct s_140fc0fd0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc0fd0_34) == 56, "");

struct class_14650f240;

uint64_t sub_140fc0fd0(void *a1);

#ifdef __cplusplus
}
#endif
