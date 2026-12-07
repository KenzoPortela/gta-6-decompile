#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145270ef0_33 s_14003d350_38
#define s_145270ef0_35 s_1400ff250_0

struct s_145270ef0_32 {
    uint8_t _pad_0x0[2656];
    uint64_t f0xa60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145270ef0_32) == 2664, "");
struct s_145270ef0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[812];
    uint8_t f0x33c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145270ef0_34) == 829, "");

struct class_146644180;
struct s_14004dc20_0;

int8_t sub_145270ff0(void);

#ifdef __cplusplus
}
#endif
