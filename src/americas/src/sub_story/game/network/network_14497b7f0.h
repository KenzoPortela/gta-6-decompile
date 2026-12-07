#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14497b7f0_32 s_140007b80_0
#define s_14497b7f0_34 s_140050480_35

struct s_14497b7f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[220];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[80];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[52];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[68];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497b7f0_0) == 488, "");
struct s_14497b7f0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint8_t f0x18_8;
            uint8_t _pad_0x19[7];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[16];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14497b7f0_33) == 112, "");

struct s_14497b7f0_0;

int8_t sub_14497b7f0(struct s_14497b7f0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
