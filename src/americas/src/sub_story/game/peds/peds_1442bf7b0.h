#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442bf7b0_1 s_14002dec0_36
#define s_1442bf7b0_32 s_1440f0de0_1
#define s_1442bf7b0_35 s_1442bf7b0_34
#define s_1442bf7b0_38 s_14014ea90_34
#define s_1442bf7b0_39 s_140003fc0_36
#define s_1442bf7b0_40 s_14000b5b0_33

struct s_1442bf7b0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bf7b0_33) == 32, "");
struct s_1442bf7b0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bf7b0_34) == 40, "");
struct s_1442bf7b0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bf7b0_36) == 48, "");
struct s_1442bf7b0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442bf7b0_37) == 72, "");

struct s_14002dec0_36;

void class_1465d7f90__vf1(uint64_t a1, struct s_1442bf7b0_1 *a2);

#ifdef __cplusplus
}
#endif
