#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404691a0_32 s_140001550_32
#define s_1404691a0_34 s_140006c10_32
#define s_1404691a0_35 s_140003a10_33
#define s_1404691a0_39 s_1404691a0_36
#define s_1404691a0_40 s_1400065c0_32
#define s_1404691a0_43 s_140006c10_32
#define s_1404691a0_44 s_1400065c0_32

struct s_1404691a0_0 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[144];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[348];
    uint32_t f0x46c_32;
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_0) == 1144, "");
struct s_1404691a0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_33) == 24, "");
struct s_1404691a0_36 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint8_t f0x70_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_36) == 113, "");
struct s_1404691a0_37 {
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
    uint64_t f0x280_64;
    uint8_t _pad_0x288[124];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_37) == 784, "");
struct s_1404691a0_38 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_38) == 784, "");
struct s_1404691a0_41 {
    uint8_t _pad_0x0[788];
    uint32_t f0x314_32;
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_41) == 800, "");
struct s_1404691a0_42 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404691a0_42) == 24, "");

struct s_1404691a0_0;

void sub_1404691a0(struct s_1404691a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
