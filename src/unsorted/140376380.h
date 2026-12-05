#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140376380_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[160];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376380_0) == 184, "");
struct s_140376380_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[324];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[411];
    uint8_t f0x30b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376380_32) == 780, "");

struct s_140376380_0;

void sub_140376380(struct s_140376380_0 *a1);

#ifdef __cplusplus
}
#endif
