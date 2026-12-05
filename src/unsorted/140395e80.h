#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395e80_0 s_1400016d0_33
#define s_140395e80_1 s_140003730_35
#define s_140395e80_33 s_140395ba0_33

struct s_140395e80_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395e80_2) == 29, "");
struct s_140395e80_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[596];
            uint32_t f0x254_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[597];
            uint8_t f0x255_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395e80_32) == 600, "");

struct s_1400016d0_33;
struct s_140003730_35;
struct s_140395e80_2;

int32_t sub_140395e80(struct s_140395e80_0 *a1, struct s_140395e80_1 *a2, struct s_140395e80_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
