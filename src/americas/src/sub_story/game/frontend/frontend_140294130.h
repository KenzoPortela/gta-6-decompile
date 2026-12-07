#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140294130_32 s_14004bc60_32
#define s_14037bd30_1 s_1400f2190_0

struct s_140294130_3 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140294130_3) == 24, "");
struct s_140294130_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140294130_33) == 16, "");
struct s_140294130_34 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint64_t f0x4_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140294130_34) == 12, "");
#define s_140294130_0 class_14659e760

#define s_140294130_0 class_14659e760
struct class_14659e760;
struct s_140294130_3;
struct s_1400f2190_0;

extern const uint8_t g_146763b84[];

__regs_t sub_140294130(struct s_140294130_0 *a1, uint64_t a2, struct s_14037bd30_1 *a3, struct s_140294130_3 *a4);

#ifdef __cplusplus
}
#endif
