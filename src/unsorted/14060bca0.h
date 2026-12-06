#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14060bca0_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060bca0_3) == 16, "");
struct s_14060bca0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[5];
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[4];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14060bca0_32) == 35, "");

struct class_14659fc90;
struct s_14060bca0_3;

uint64_t class_14659fc90__vf37(struct class_14659fc90 *self, uint64_t a2, void *a3, struct s_14060bca0_3 *a4);

#ifdef __cplusplus
}
#endif
