#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14321b3d0_33 s_14055d480_35
#define s_14321b3d0_35 s_14035c1a0_32
#define s_14321b3d0_36 s_14003eee0_32
#define s_14321b3d0_37 s_14003eee0_32
#define s_14321b3d0_38 s_14001a900_38

struct s_14321b3d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321b3d0_32) == 36, "");
struct s_14321b3d0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[60];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14321b3d0_34) == 72, "");

void sub_14321b3d0(void *a1);

#ifdef __cplusplus
}
#endif
