#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442ef3a0_34 s_1442c1270_0
#define s_1413f8920_0 s_1402da0c0_46

struct s_1442ef3a0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef3a0_2) == 72, "");
struct s_1442ef3a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef3a0_32) == 40, "");
struct s_1442ef3a0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef3a0_33) == 48, "");
struct s_1442ef3a0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef3a0_35) == 40, "");
struct s_1442ef3a0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442ef3a0_36) == 48, "");

struct s_1402da0c0_46;
struct s_1442ef3a0_2;

int8_t class_1465d5790__vf1(uint64_t a1, struct s_1413f8920_0 *a2, struct s_1442ef3a0_2 *a3);

#ifdef __cplusplus
}
#endif
