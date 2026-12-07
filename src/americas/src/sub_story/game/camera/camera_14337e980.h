#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14337eb20_16 s_140070be0_32
#define s_14337eb20_32 s_140070be0_32
#define s_14337e980_33 s_14006abe0_32
#define s_14337e980_34 s_1400c0460_35
#define s_14337e980_35 s_140069d60_32
#define s_14337e980_36 s_140050480_35
#define s_14337e980_37 s_140691190_33
#define s_14337eb90_33 s_14006abe0_32
#define s_14337eb90_34 s_1400c0460_35
#define s_14337eb90_35 s_140069d60_32
#define s_14337eb90_36 s_140003730_35
#define s_14337eb90_37 s_140691190_33

struct s_14337e980_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337e980_0) == 16, "");
struct s_14337e980_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337e980_32) == 40, "");
struct s_14337eb20_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337eb20_0) == 88, "");
struct s_14337eb90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337eb90_0) == 16, "");
struct s_14337eb90_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14337eb90_32) == 40, "");

struct s_14337e980_0;
struct s_14337eb20_0;
struct s_14337eb90_0;

void sub_14337e980(struct s_14337e980_0 *a1);
void sub_14337eb20(struct s_14337eb20_0 *a1);
void sub_14337eb90(struct s_14337eb90_0 *a1);

#ifdef __cplusplus
}
#endif
