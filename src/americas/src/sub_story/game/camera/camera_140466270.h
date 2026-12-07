#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140466270_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466270_0) == 84, "");
struct s_140466270_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140466270_32) == 140, "");

struct s_140466270_0;

void sub_140466270(struct s_140466270_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
