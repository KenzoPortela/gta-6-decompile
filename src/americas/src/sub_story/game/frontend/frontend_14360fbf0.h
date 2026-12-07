#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360fbf0_1 s_14002dec0_36
#define s_14360fbf0_32 s_140001440_32
#define s_14360fbf0_36 s_14001cf20_0

struct s_14360fbf0_33 {
    uint8_t _pad_0x0[4004];
    uint32_t f0xfa4_32;
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[672];
    uint32_t f0x1250_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fbf0_33) == 4692, "");
struct s_14360fbf0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fbf0_34) == 32, "");
struct s_14360fbf0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360fbf0_35) == 120, "");

struct class_146479380;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
