#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402c0250_35 s_1402bd670_32
#define s_1402c0250_1 s_140057c80_38
#define s_1402c0250_32 s_14001b020_1

struct s_1402c0250_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[28];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[15];
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0250_2) == 64, "");
struct s_1402c0250_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0250_33) == 36, "");
struct s_1402c0250_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0250_34) == 40, "");
struct s_1402c0250_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c0250_36) == 64, "");

struct s_140057c80_38;
struct s_1402c0250_2;

void sub_1402c0250(void *a1, struct s_1402c0250_1 *a2, struct s_1402c0250_2 *a3);

#ifdef __cplusplus
}
#endif
