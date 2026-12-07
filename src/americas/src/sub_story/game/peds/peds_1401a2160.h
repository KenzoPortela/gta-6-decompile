#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401a2160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[136];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[12];
    uint64_t f0xe8_64;
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2160_0) == 241, "");

struct s_1401a2160_0;

void sub_1401a2160(struct s_1401a2160_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
