#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440fc390_32 s_14011baf0_0

struct s_1440fc390_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[176];
    uint16_t f0x134_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fc390_33) == 310, "");
#define s_1440fc390_0 class_1465a8b10

struct class_1465a8b10;

void sub_1440fc390(struct class_1465a8b10 *a1);

#ifdef __cplusplus
}
#endif
