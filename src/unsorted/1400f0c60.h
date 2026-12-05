#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0c60_0 s_1400f03a0_0
#define s_1400f0c60_1 s_1400f0c20_1
#define s_1400f0c60_36 s_1400f0c20_1
#define s_1400f0c60_38 s_1400f0c20_1
#define s_1400f0c60_32 s_1400f0c20_2
#define s_1400f0c60_34 s_1400f0c20_2
#define s_1400f0c60_39 s_1400f0c20_2
#define s_1400f0c60_40 s_1400f0c20_2
#define s_1400f0c60_41 s_1400f0c20_2
#define s_1400f0c60_42 s_1400f0c20_2
#define s_1400f0c60_33 s_1400f0c60_2
#define s_1400f0c60_35 s_1400f0c60_2
#define s_1400f0c60_43 s_1400f0c60_2
#define s_1400f0c60_44 s_1400f0c60_2

struct s_1400f0c60_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint64_t f0x18_64; double f0x18_f64; };
    union { uint64_t f0x20_64; double f0x20_f64; };
    union { uint64_t f0x28_64; double f0x28_f64; };
    union { uint64_t f0x30_64; double f0x30_f64; };
    union { uint64_t f0x38_64; double f0x38_f64; };
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0c60_2) == 76, "");
struct s_1400f0c60_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0c60_37) == 24, "");

struct s_1400f03a0_0;
struct s_1400f0c20_1;
struct s_1400f0c60_2;

void sub_1400f0c60(struct s_1400f0c60_0 *a1, struct s_1400f0c60_1 *a2, struct s_1400f0c60_2 *a3);

#ifdef __cplusplus
}
#endif
