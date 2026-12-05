#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140955c10_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16376];
    uint32_t f0x4000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955c10_0) == 16388, "");
struct s_140955c10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[70];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140955c10_1) == 116, "");
#define s_140955c10_32 class_14651f600

struct s_140955c10_0;
struct s_140955c10_1;

void sub_140955c10(struct s_140955c10_0 *a1, struct s_140955c10_1 *a2);

#ifdef __cplusplus
}
#endif
