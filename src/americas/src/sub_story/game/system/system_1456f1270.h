#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f1270_32 s_140001440_32

struct s_1456f1270_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f1270_1) == 32, "");
struct s_1456f1270_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f1270_33) == 24, "");

struct s_1456f1270_1;

uint64_t class_146336c80__vf8(uint64_t a1, struct s_1456f1270_1 *a2);

#ifdef __cplusplus
}
#endif
