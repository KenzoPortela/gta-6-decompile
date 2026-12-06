#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14078acd0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078acd0_0) == 16, "");
struct s_14078acd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078acd0_32) == 12, "");
struct s_14078acd0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078acd0_33) == 24, "");

#define s_140266500_0 class_146699e40
struct class_146699e40;
struct s_14078acd0_0;

void *sub_14078acd0(struct s_14078acd0_0 *a1);
void sub_14078ad70(struct s_140266500_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
