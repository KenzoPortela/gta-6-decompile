#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b0b460_32 s_140034e90_1
#define s_140b0b460_35 s_140034e90_1
#define s_140b0b460_33 s_1400189b0_35

struct s_140b0b460_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0b460_34) == 33, "");
struct s_140b0b460_36 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b0b460_36) == 32, "");
#define s_140b0b460_0 class_146560330

#define s_140b0b460_0 class_146560330
struct class_146560330;

void sub_140b0b460(struct s_140b0b460_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
