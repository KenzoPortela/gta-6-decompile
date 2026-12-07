#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14503d4c0_36 s_1401811e0_34

struct s_14503d4c0_0 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d4c0_0) == 320, "");
struct s_14503d4c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d4c0_32) == 12, "");
struct s_14503d4c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d4c0_33) == 48, "");
struct s_14503d4c0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d4c0_35) == 48, "");
#define s_14503d4c0_34 class_1466327a0

struct s_14503d4c0_0;

void sub_14503d4c0(struct s_14503d4c0_0 *a1, uint64_t a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
