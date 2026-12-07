#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14430e810_34 s_1402d7080_32
#define s_14430e810_37 s_140001440_34
#define s_14430e810_38 s_140007210_32
#define s_14430e810_39 s_140003730_35

struct s_14430e810_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430e810_2) == 72, "");
struct s_14430e810_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430e810_32) == 40, "");
struct s_14430e810_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430e810_33) == 48, "");
struct s_14430e810_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430e810_35) == 40, "");
struct s_14430e810_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14430e810_36) == 48, "");

struct s_14430e810_2;

void *class_1465d3cd0__vf4(uint64_t a1, void *a2, struct s_14430e810_2 *a3);

#ifdef __cplusplus
}
#endif
