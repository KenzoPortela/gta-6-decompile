#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140068220_1 s_140067990_1

struct s_140068220_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068220_32) == 34, "");

struct class_146370990;
struct s_140067990_1;

uint64_t class_146370990__vf1(struct class_146370990 *self, struct s_140068220_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
