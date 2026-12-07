#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141423040_1 s_140100bd0_0

struct s_141423040_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[104];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[56];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint8_t f0x120_8;
    uint8_t _pad_0x121[7];
    uint64_t f0x128_64;
    uint16_t f0x130_16;
    uint16_t f0x132_16;
    uint8_t _pad_0x134[4];
    uint64_t f0x138_64;
    uint32_t f0x140_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141423040_0) == 324, "");
#define s_141422d60_0 class_1464de9c0
#define s_141422f10_0 class_1464de9c0

#define s_141422d60_0 class_1464de9c0
struct class_1464de9c0;
#define s_141422f10_0 class_1464de9c0
struct class_1464de9c0;
struct s_141423040_0;
struct s_140100bd0_0;

void sub_141422d60(struct s_141422d60_0 *a1, uint8_t a2);
void sub_141422f10(struct s_141422f10_0 *a1);
struct s_141423040_0 *sub_141423040(struct s_141423040_0 *a1, struct s_141423040_1 *a2);

#ifdef __cplusplus
}
#endif
