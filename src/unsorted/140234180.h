#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140234180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140234180_0) == 24, "");
struct s_140234180_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[6];
    uint16_t f0x46_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140234180_32) == 72, "");

struct s_140234180_0;

uint64_t sub_140234180(struct s_140234180_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
