#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14002e040_0 {
    uint8_t _pad_0x0[4816];
    uint64_t f0x12d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e040_0) == 4824, "");
struct s_14002e040_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002e040_32) == 32, "");

struct s_14002e040_0;

uint64_t sub_14002e040(struct s_14002e040_0 *a1, uint32_t a2, uint64_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
