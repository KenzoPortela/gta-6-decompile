#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c9bf0_32 s_1402f1900_33
#define s_1404c9bf0_33 s_140082520_32
#define s_1404c9bf0_34 s_140051d40_34
#define s_1404c9bf0_35 s_1401ee840_33
#define s_1404c9bf0_36 s_140001440_32

struct s_1404c9bf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9bf0_0) == 17, "");
struct s_1404c9bf0_37 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9bf0_37) == 4264, "");
struct s_1404c9bf0_38 {
    uint8_t _pad_0x0[15224];
    union { uint32_t f0x3b78_32; float f0x3b78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c9bf0_38) == 15228, "");

struct s_1404c9bf0_0;

void sub_1404c9bf0(struct s_1404c9bf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
