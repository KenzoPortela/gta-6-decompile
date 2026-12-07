#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c08fc0_32 s_140030e90_1

struct s_141c08fc0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c08fc0_0) == 12, "");
struct s_141c08fc0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c08fc0_33) == 25, "");
struct s_141c090f0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c090f0_0) == 41, "");

struct s_141c08fc0_0;
struct s_141c090f0_0;

void sub_141c08fc0(struct s_141c08fc0_0 *a1, uint32_t a2, uint32_t a3);
struct s_141c090f0_0 *sub_141c090f0(struct s_141c090f0_0 *a1);

#ifdef __cplusplus
}
#endif
