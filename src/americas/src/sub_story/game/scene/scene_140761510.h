#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140761510_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140761510_1) == 68, "");

struct class_1465e5b10;
struct s_140761510_1;

void *sub_140761720(void *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
