#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14234d660_33 s_140150ab0_32
#define s_14234d660_34 s_140150ab0_32
#define s_14234d660_35 s_140014c60_34

struct s_14234d660_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[232];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d660_0) == 424, "");
struct s_14234d660_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d660_32) == 32, "");
struct s_14234d660_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14234d660_36) == 24, "");

struct class_1461a9ca0;
struct s_14234d660_0;

struct class_1461a9ca0 *sub_14234d660(struct s_14234d660_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
