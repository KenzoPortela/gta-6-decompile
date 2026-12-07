#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143645810_32 s_14025e1e0_0
#define s_143645870_34 s_140006c10_32

struct s_143645810_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645810_0) == 16, "");
struct s_143645870_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645870_1) == 88, "");
struct s_143645870_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[272];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645870_32) == 292, "");
struct s_143645870_33 {
    uint8_t _pad_0x0[1808];
    uint64_t f0x710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143645870_33) == 1816, "");

struct s_143645810_0;
struct s_143645870_1;

void sub_1436457e0(struct s_143645810_0 *a1, struct s_143645870_1 *a2);
void sub_143645810(struct s_143645810_0 *a1);
void sub_143645870(void *a1, struct s_143645870_1 *a2);

#ifdef __cplusplus
}
#endif
