#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454bd4d0_32 s_1400016d0_33
#define s_1454bd4d0_33 s_140001140_32
#define s_1454bd4d0_35 s_140007340_32

struct s_1454bd4d0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[4940];
    uint32_t f0x1394_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bd4d0_0) == 5016, "");
struct s_1454bd4d0_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[264];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[20];
    uint8_t f0x12c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454bd4d0_34) == 301, "");

struct s_1454bd4d0_0;

void sub_1454bd4d0(struct s_1454bd4d0_0 *a1);

#ifdef __cplusplus
}
#endif
