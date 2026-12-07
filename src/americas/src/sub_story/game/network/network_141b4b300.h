#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4b300_32 s_140031a00_38

struct s_141b4b300_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4b300_0) == 16, "");
struct s_141b4b300_16 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[8];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4b300_16) == 12, "");

struct s_141b4b300_0;

void sub_141b4b300(struct s_141b4b300_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
