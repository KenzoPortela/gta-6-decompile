#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451fa6c0_33 s_14078acd0_33

struct s_1451fa6c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fa6c0_0) == 16, "");
struct s_1451fa6c0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451fa6c0_32) == 12, "");

#define s_140266500_0 class_146699e40
struct class_146699e40;
struct s_1451fa6c0_0;

void *sub_1451fa6c0(struct s_1451fa6c0_0 *a1);
void sub_1451fa760(struct s_140266500_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
