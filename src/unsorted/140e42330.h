#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e42330_0 s_140321750_0

struct s_140e42330_33 {
    uint8_t _pad_0x0[529];
    uint8_t f0x211_8;
    uint8_t _pad_0x212[1470];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42330_33) == 2008, "");
struct s_140e42330_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[20];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[4];
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e42330_34) == 112, "");
#define s_140e42330_32 class_1462e6510

struct s_140321750_0;

void sub_140e42330(struct s_140e42330_0 *a1);

#ifdef __cplusplus
}
#endif
