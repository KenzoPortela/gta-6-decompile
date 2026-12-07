#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143bf2ac0_34 s_143bf2ac0_1
#define s_143bf2ac0_32 s_143910450_534
#define s_143bf2ac0_33 s_143910450_534

struct s_143bf2ac0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2ac0_0) == 24, "");
struct s_143bf2ac0_1 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2ac0_1) == 248, "");
struct s_143bf2ac0_35 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf2ac0_35) == 240, "");

struct s_143bf2ac0_0;
struct s_143bf2ac0_1;

void sub_143bf2ac0(struct s_143bf2ac0_0 *a1, struct s_143bf2ac0_1 *a2);

#ifdef __cplusplus
}
#endif
