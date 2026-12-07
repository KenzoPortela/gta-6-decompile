#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455ac630_0 {
    uint8_t f0x0_8;
    uint16_t f0x1_16;
    uint8_t _pad_0x3[2];
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac630_0) == 7, "");
struct s_1455ac630_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            union { uint32_t f0x6_32; float f0x6_f32; };
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac630_32) == 10, "");
struct s_1455ac630_33 {
    uint8_t f0x0_8;
    union { uint32_t f0x1_32; float f0x1_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac630_33) == 5, "");
struct s_1455ac630_34 {
    uint8_t f0x0_8;
    uint32_t f0x1_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac630_34) == 5, "");
struct s_1455ac630_35 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455ac630_35) == 24, "");

struct s_1455ac630_0;

uint64_t sub_1455ac630(struct s_1455ac630_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
