#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14002dec0_3 s_14001b020_1

struct s_14002dec0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_0) == 56, "");
struct s_14002dec0_2 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_2) == 33, "");
struct s_14002dec0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t f0xa_8;
            uint8_t _pad_0xb[1];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint8_t _pad_0x54[4];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_32) == 96, "");
struct s_14002dec0_33 {
    uint8_t _pad_0x0[10];
    uint8_t f0xa_8;
    uint8_t _pad_0xb[141];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[40];
    uint16_t f0xc8_16;
    uint16_t f0xca_16;
    uint8_t _pad_0xcc[7];
    uint8_t f0xd3_8;
    uint8_t f0xd4_8;
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_33) == 214, "");
struct s_14002dec0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_34) == 176, "");
struct s_14002dec0_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[26];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_35) == 112, "");
struct s_14002dec0_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002dec0_36) == 136, "");

struct s_14002dec0_0;
struct s_14002dec0_2;
struct s_14001b020_1;

int32_t sub_14002dec0(struct s_14002dec0_0 *a1, uint64_t a2, struct s_14002dec0_2 *a3, struct s_14002dec0_3 *a4);

#ifdef __cplusplus
}
#endif
