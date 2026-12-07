#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b4350_35 s_140001830_35
#define s_1422b4350_36 s_140150ab0_32
#define s_1422b4350_37 s_140014c60_34
#define s_1422b4350_42 s_140001830_35
#define s_1422b4350_43 s_140150ab0_32
#define s_1422b4350_44 s_140014c60_34

struct s_1422b4350_0 {
    uint8_t _pad_0x0[557272];
    uint64_t f0x880d8_64;
    uint32_t f0x880e0_32;
    uint8_t _pad_0x880e4[4];
    uint32_t f0x880e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_0) == 557292, "");
struct s_1422b4350_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_32) == 48, "");
struct s_1422b4350_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_33) == 40, "");
struct s_1422b4350_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_34) == 41, "");
struct s_1422b4350_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_38) == 24, "");
struct s_1422b4350_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_39) == 48, "");
struct s_1422b4350_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_40) == 40, "");
struct s_1422b4350_41 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_41) == 41, "");
struct s_1422b4350_45 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b4350_45) == 24, "");

struct s_1422b4350_0;

uint64_t sub_1422b4350(struct s_1422b4350_0 *a1);

#ifdef __cplusplus
}
#endif
