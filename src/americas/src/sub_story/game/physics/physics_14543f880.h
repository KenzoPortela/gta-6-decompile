#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14543f880_33 s_14002cd70_0
#define s_14543f880_37 s_14002cd70_0
#define s_14543f880_32 s_140233b20_33
#define s_14543f880_35 s_140233b20_33

struct s_14543f880_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint8_t f0x8_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543f880_0) == 9, "");
struct s_14543f880_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543f880_1) == 19, "");
struct s_14543f880_2 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543f880_2) == 26, "");
struct s_14543f880_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543f880_34) == 48, "");
struct s_14543f880_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14543f880_38) == 48, "");
#define s_14543f880_36 class_14667ad00
#define s_14543f880_39 class_14667ad00

struct s_14543f880_0;
struct s_14543f880_1;
struct s_14543f880_2;

void sub_14543f880(struct s_14543f880_0 *a1, struct s_14543f880_1 *a2, struct s_14543f880_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
