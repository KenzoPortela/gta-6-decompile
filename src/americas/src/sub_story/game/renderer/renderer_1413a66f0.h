#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413a66f0_33 s_140a584c0_0
#define s_1413a66f0_34 s_140596da0_50

struct s_1413a66f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a66f0_1) == 56, "");
struct s_1413a66f0_32 {
    uint8_t _pad_0x0[276];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[11];
    uint8_t f0x123_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a66f0_32) == 292, "");

struct s_1413a66f0_1;

int32_t class_1465eaf10__vf9(uint64_t a1, struct s_1413a66f0_1 *a2);

#ifdef __cplusplus
}
#endif
