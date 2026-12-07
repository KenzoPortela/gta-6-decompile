#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142131790_34 s_14001bdc0_34

struct s_142131790_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131790_0) == 40, "");
struct s_142131790_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131790_1) == 12, "");
struct s_142131790_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131790_32) == 15160, "");
struct s_142131790_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142131790_33) == 24, "");

struct s_142131790_0;
struct s_142131790_1;

struct s_142131790_1 *sub_142131790(struct s_142131790_0 *a1, struct s_142131790_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
