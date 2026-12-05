#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a319b0_0 s_1400016d0_33
#define s_140a319b0_33 s_1400b3550_1
#define s_140a319b0_35 s_140002320_36
#define s_140a319b0_36 s_140001440_32
#define s_140a319b0_37 s_140002320_36

struct s_140a319b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a319b0_32) == 120, "");
struct s_140a319b0_34 {
    uint8_t _pad_0x0[1020];
    uint32_t f0x3fc_32;
    uint32_t f0x400_32;
    uint8_t _pad_0x404[20];
    uint32_t f0x418_32;
    uint8_t _pad_0x41c[156];
    uint32_t f0x4b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a319b0_34) == 1212, "");

struct s_1400016d0_33;

void *sub_140a319b0(struct s_140a319b0_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
