#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141321030_33 s_140073030_34
#define s_141321030_34 s_140014c20_0
#define s_141321100_0 s_1400fb5b0_0
#define s_141321100_16 s_1400f25f0_32

struct s_141321030_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321030_32) == 24, "");
struct s_141321100_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141321100_32) == 24, "");

struct class_1463da560;
struct s_1400fb5b0_0;
struct s_1400f25f0_32;

struct s_141321100_16 *sub_141321100(struct s_141321100_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
