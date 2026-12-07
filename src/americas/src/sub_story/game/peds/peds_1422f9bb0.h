#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422f9bb0_1 s_140005030_32
#define s_1422f9bb0_32 s_141b39550_0
#define s_1422f9bb0_33 s_1405e8300_33
#define s_1422f9bb0_34 s_140014c20_0
#define s_1422f9bb0_36 s_140003fc0_36

struct s_1422f9bb0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f9bb0_0) == 32, "");
struct s_1422f9bb0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422f9bb0_35) == 64, "");

struct s_1422f9bb0_0;
struct s_140005030_32;

uint64_t sub_1422f9bb0(struct s_1422f9bb0_0 *a1, struct s_1422f9bb0_1 *a2);

#ifdef __cplusplus
}
#endif
