#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14018a000_37 s_140090fb0_0
#define s_14018a000_32 s_140096f50_46
#define s_14018a000_34 s_14001b020_1
#define s_14018a000_38 s_14001b020_1
#define s_14018a000_39 s_140001440_34
#define s_14018a000_40 s_1400262f0_0

struct s_14018a000_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[40];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018a000_1) == 188, "");
struct s_14018a000_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018a000_33) == 96, "");
struct s_14018a000_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018a000_35) == 16, "");
struct s_14018a000_36 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14018a000_36) == 88, "");

struct class_14652ba50;
struct s_14018a000_1;


#ifdef __cplusplus
}
#endif
