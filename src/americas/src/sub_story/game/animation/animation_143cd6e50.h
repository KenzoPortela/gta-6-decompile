#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143cd6e50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cd6e50_0) == 20, "");
struct s_143cd6e50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143cd6e50_32) == 25, "");

struct s_143cd6e50_0;

uint64_t sub_143cd6e50(struct s_143cd6e50_0 *a1);

#ifdef __cplusplus
}
#endif
