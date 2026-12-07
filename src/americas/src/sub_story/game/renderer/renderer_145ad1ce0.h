#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad1ce0_1 s_140064f50_2
#define s_145ad1e00_0 s_14106a360_0

struct s_145ad1ce0_0 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[447];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad1ce0_0) == 556, "");
struct s_145ad1e00_1 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad1e00_1) == 444, "");

struct s_145ad1ce0_0;
struct s_140064f50_2;
struct s_14106a360_0;
struct s_145ad1e00_1;

extern uint32_t g_1475a1250;

void sub_145ad1ce0(struct s_145ad1ce0_0 *a1, struct s_145ad1ce0_1 *a2);
struct s_145ad1e00_0 *sub_145ad1e00(struct s_145ad1e00_0 *a1, struct s_145ad1e00_1 *a2);

#ifdef __cplusplus
}
#endif
