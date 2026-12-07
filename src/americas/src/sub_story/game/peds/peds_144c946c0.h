#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142778520_0 s_1400016d0_33

struct s_144c946c0_2 {
    uint8_t _pad_0x0[1379];
    uint8_t f0x563_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c946c0_2) == 1380, "");
struct s_144c946c0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c946c0_32) == 64, "");
struct s_144c946c0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c946c0_33) == 24, "");
#define s_144c946c0_0 class_1466fe7f0

struct class_1466fe7f0;
struct s_1400016d0_33;
struct s_144c946c0_2;

uint64_t sub_144c946c0(struct class_1466fe7f0 *a1, struct s_142778520_0 *a2, struct s_144c946c0_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
