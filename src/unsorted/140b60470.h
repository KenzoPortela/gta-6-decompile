#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60470_1 s_140adf960_34
#define s_140b60470_33 s_140001830_35

struct s_140b60470_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60470_2) == 24, "");
struct s_140b60470_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60470_32) == 144, "");

struct class_14667eec0;
struct s_140adf960_34;
struct s_140b60470_2;

void sub_140b60470(uint64_t a1, struct s_140b60470_1 *a2, struct s_140b60470_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
