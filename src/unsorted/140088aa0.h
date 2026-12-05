#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140088aa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088aa0_0) == 16, "");
struct s_140088aa0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088aa0_1) == 16, "");
struct s_140088aa0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088aa0_32) == 104, "");
struct s_140088aa0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[25];
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[1];
            uint8_t f0x1b_8;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[34];
            uint8_t f0x22_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088aa0_33) == 40, "");
struct s_140088aa0_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088aa0_34) == 13, "");

struct s_140088aa0_0;
struct s_140088aa0_1;

void sub_140088aa0(struct s_140088aa0_0 *a1, struct s_140088aa0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
