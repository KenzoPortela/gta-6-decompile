#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a1a6e0_1 s_1400016d0_33
#define s_145a1a870_0 s_141639df0_0
#define s_145a1a6e0_32 s_1400019e0_34

struct s_145a1a810_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint64_t f0x110_64;
            uint8_t _pad_0x118[5896];
            uint64_t f0x1820_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint32_t f0x114_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1a810_0) == 6184, "");
struct s_145a1a8c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint32_t f0x94_32;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[60];
    uint64_t f0xdc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1a8c0_0) == 228, "");

struct class_14653d3b0;
struct s_1400016d0_33;
struct s_145a1a810_0;
struct s_141639df0_0;
struct s_145a1a8c0_0;

struct s_145a1a810_0 *sub_145a1a810(struct s_145a1a810_0 *a1, void *a2);
struct s_145a1a870_0 *sub_145a1a870(struct s_145a1a870_0 *a1, uint64_t a2);
struct s_145a1a8c0_0 *sub_145a1a8c0(struct s_145a1a8c0_0 *a1);

#ifdef __cplusplus
}
#endif
