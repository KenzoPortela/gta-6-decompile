#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bfe10_1 s_14002dec0_36
#define s_1442bfe10_32 s_1440f0de0_1
#define s_1442bfe10_39 s_14014ea90_34
#define s_1442bfe10_40 s_140003fc0_36
#define s_1442bfe10_41 s_14000b5b0_33
#define s_1442bfe10_42 s_140002320_36

struct s_1442bfe10_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bfe10_33) == 32, "");
struct s_1442bfe10_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bfe10_34) == 40, "");
struct s_1442bfe10_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bfe10_35) == 40, "");
struct s_1442bfe10_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bfe10_36) == 48, "");
struct s_1442bfe10_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bfe10_37) == 72, "");
struct s_1442bfe10_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bfe10_38) == 48, "");

struct s_14002dec0_36;

uint64_t class_1465d7f10__vf1(uint64_t a1, struct s_1442bfe10_1 *a2);

#ifdef __cplusplus
}
#endif
