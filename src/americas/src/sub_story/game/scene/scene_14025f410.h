#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025f410_32 s_140001440_32
#define s_14025f410_35 s_1400019e0_34

struct s_14025f410_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            union { uint32_t f0x14_32; float f0x14_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f410_0) == 26, "");
struct s_14025f410_33 {
    uint8_t _pad_0x0[1696];
    uint8_t f0x6a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f410_33) == 1697, "");
struct s_14025f410_34 {
    uint8_t _pad_0x0[480];
    uint8_t f0x1e0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f410_34) == 481, "");

struct s_14025f410_0;

uint64_t sub_14025f410(struct s_14025f410_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
