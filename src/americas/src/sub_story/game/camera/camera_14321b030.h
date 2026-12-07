#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321b030_33 s_14055d480_35
#define s_14321b030_35 s_140072420_39
#define s_14321b030_36 s_1400095e0_32
#define s_14321b030_37 s_1400095e0_32
#define s_14321b030_38 s_140001140_32

struct s_14321b030_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321b030_32) == 28, "");
struct s_14321b030_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321b030_34) == 72, "");

void sub_14321b030(void *a1);

#ifdef __cplusplus
}
#endif
