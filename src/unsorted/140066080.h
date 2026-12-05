#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140066080_32 s_140001550_32

struct s_140066080_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140066080_2) == 34, "");
struct s_140066080_33 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140066080_33) == 5248, "");
#define s_140066080_1 class_14654fd20

struct class_14654fd20;
struct s_140066080_2;

extern uint32_t g_1498c1934;

uint64_t sub_140066080(void *a1, struct class_14654fd20 *a2, struct s_140066080_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
