#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405182c0_35 s_1400ca9a0_35
#define s_1405182c0_36 s_140001440_32

struct s_1405182c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405182c0_32) == 16, "");
struct s_1405182c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405182c0_33) == 44, "");
struct s_1405182c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405182c0_34) == 24, "");

struct class_14652baf0;

int32_t class_14652baf0__vf6(struct class_14652baf0 *self);

#ifdef __cplusplus
}
#endif
