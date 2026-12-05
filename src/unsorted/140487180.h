#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140487180_32 s_14003afa0_32

struct s_140487180_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140487180_0) == 36, "");

struct s_140487180_0;

void *sub_140487180(struct s_140487180_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
