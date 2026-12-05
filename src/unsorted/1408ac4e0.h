#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ac550_0 s_1408ac4e0_0
#define s_1408ac4e0_32 s_1408ac4e0_1
#define s_1408ac4e0_33 s_1408ac4e0_1
#define s_1408ac550_32 s_1408ac4e0_1
#define s_1408ac550_33 s_1402bd3b0_33

struct s_1408ac4e0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac4e0_0) == 176, "");
struct s_1408ac4e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[10];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ac4e0_1) == 35, "");

struct s_1408ac4e0_0;
struct s_1408ac4e0_1;
struct s_1408ac4e0_0;

void sub_1408ac4e0(struct s_1408ac4e0_0 *a1, struct s_1408ac4e0_1 *a2);
void sub_1408ac550(struct s_1408ac550_0 *a1);
void sub_1408ac610(uint64_t a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
