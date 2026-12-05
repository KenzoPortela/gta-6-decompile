#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402c03c0_32 s_14025e3c0_34
#define s_1402c03c0_42 s_14025e3c0_34
#define s_1402c03c0_43 s_14025e3c0_34
#define s_1402c03c0_33 s_140150db0_32
#define s_1402c03c0_35 s_1402bf040_32
#define s_1402c03c0_36 s_140150db0_32
#define s_1402c03c0_39 s_1402c03c0_38
#define s_1402c03c0_40 s_1402c03c0_38
#define s_1402c03c0_41 s_1402c03c0_38

struct s_1402c03c0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c03c0_34) == 81, "");
struct s_1402c03c0_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[16];
            uint64_t f0x38_64;
            uint8_t _pad_0x40[8];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[4];
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[44];
            uint64_t f0x90_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c03c0_38) == 152, "");
#define s_1402c03c0_0 class_146636ac0
#define s_1402c03c0_37 class_14663d2d0

#define s_1402c03c0_0 class_146636ac0
struct class_146636ac0;

void sub_1402c03c0(struct s_1402c03c0_0 *a1);

#ifdef __cplusplus
}
#endif
