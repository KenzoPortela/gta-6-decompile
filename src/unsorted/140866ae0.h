#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140866af0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866af0_0) == 168, "");

struct s_140866af0_0;

void sub_140866ae0(struct s_140866af0_0 *a1);
void sub_140866af0(struct s_140866af0_0 *a1);

#ifdef __cplusplus
}
#endif
