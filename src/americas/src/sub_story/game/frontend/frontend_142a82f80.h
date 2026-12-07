#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a83080_34 s_140597ea0_1
#define s_142a83080_33 s_14148ff70_34
#define s_142a83080_35 s_141a34850_33
#define s_142a82f80_35 s_142a82f80_32
#define s_142a82f80_36 s_142a82f80_32
#define s_142a82f80_34 s_140001830_35
#define s_142a83080_0 s_1400262f0_0
#define s_142a83080_16 s_140001550_33
#define s_142a83080_39 s_140150ab0_32

struct s_142a82f80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_0) == 48, "");
struct s_142a82f80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_32) == 40, "");
struct s_142a82f80_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_33) == 41, "");
struct s_142a82f80_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a82f80_37) == 24, "");
struct s_142a83080_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_32) == 16, "");
struct s_142a83080_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_37) == 48, "");
struct s_142a83080_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_38) == 32, "");
struct s_142a83080_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a83080_40) == 32, "");
#define s_142a83080_41 class_1461ecb50
#define s_142a83080_36 class_146628a10

struct s_142a82f80_0;
struct s_1400262f0_0;

void sub_142a82f80(struct s_142a82f80_0 *a1);
void sub_142a83080(struct s_142a83080_0 *a1);

#ifdef __cplusplus
}
#endif
