#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e1020_32 s_1400016d0_33
#define s_1404e1020_1 s_1404d4da0_38
#define s_1404e1020_35 s_140245e50_32

struct s_1404e1020_2 {
    uint8_t _pad_0x0[2];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[9];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1020_2) == 32, "");
struct s_1404e1020_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1020_33) == 32, "");
struct s_1404e1020_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[360];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1020_34) == 376, "");
struct s_1404e1020_36 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5552];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[7];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[539];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1020_36) == 6160, "");

struct s_1404d4da0_38;
struct s_1404e1020_2;

void class_1463374d0__vf6(uint64_t a1, struct s_1404e1020_1 *a2, struct s_1404e1020_2 *a3);

#ifdef __cplusplus
}
#endif
