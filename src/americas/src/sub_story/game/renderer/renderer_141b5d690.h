#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b5d690_0 s_1400016d0_33
#define s_141b5d690_36 s_140014250_35
#define s_141b5d690_37 s_140975d90_35

struct s_141b5d690_32 {
    uint8_t _pad_0x0[332];
    uint32_t f0x14c_32;
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5d690_32) == 344, "");
struct s_141b5d690_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5d690_33) == 20, "");
struct s_141b5d690_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5d690_34) == 24, "");
struct s_141b5d690_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b5d690_35) == 8, "");

struct s_1400016d0_33;

extern uint64_t g_149e48a68;

void sub_141b5d690(struct s_141b5d690_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
