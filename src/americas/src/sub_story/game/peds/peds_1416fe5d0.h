#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416fe5d0_1 s_140adf960_34
#define s_1416fe5d0_34 s_140003c30_33

struct s_1416fe5d0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe5d0_2) == 24, "");
struct s_1416fe5d0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe5d0_32) == 48, "");
struct s_1416fe5d0_33 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe5d0_33) == 160, "");
struct s_1416fe600_0 {
    uint8_t _pad_0x0[1016];
    uint8_t f0x3f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fe600_0) == 1017, "");

struct s_140adf960_34;
struct s_1416fe5d0_2;
struct s_1416fe600_0;

void sub_1416fe5d0(uint64_t a1, struct s_1416fe5d0_1 *a2, struct s_1416fe5d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
void sub_1416fe600(struct s_1416fe600_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
