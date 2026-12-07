#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d0b00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d0b00_0) == 32, "");
struct s_1458d0b00_1 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d0b00_1) == 112, "");

struct class_146302060;
struct s_1458d0b00_0;

int8_t sub_1458d0b00(struct s_1458d0b00_0 *a1, struct class_146302060 *a2);

#ifdef __cplusplus
}
#endif
