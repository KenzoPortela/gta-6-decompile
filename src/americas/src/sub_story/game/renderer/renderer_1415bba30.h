#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415bba30_36 s_140bc37f0_33

struct s_1415bba30_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bba30_32) == 144, "");
struct s_1415bba30_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bba30_33) == 40, "");
struct s_1415bba30_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bba30_34) == 48, "");
struct s_1415bba30_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bba30_35) == 24, "");

int8_t sub_1415bba30(uint32_t a1);

#ifdef __cplusplus
}
#endif
