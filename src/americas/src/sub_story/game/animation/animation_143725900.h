#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143725900_32 s_140057970_32

struct s_143725900_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143725900_0) == 18, "");

struct s_143725900_0;

void *sub_143725900(struct s_143725900_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
