#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418e41f0_3 s_1408b8d70_32
#define s_1418e41f0_33 s_1408b8d70_32

struct s_1418e4060_0 {
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint64_t f0x548_64;
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint64_t f0x558_64;
    uint8_t _pad_0x560[16];
    uint32_t f0x570_32;
    uint32_t f0x574_32;
    uint64_t f0x578_64;
    uint8_t _pad_0x580[32];
    uint32_t f0x5a0_32;
    uint32_t f0x5a4_32;
    uint8_t _pad_0x5a8[16];
    uint64_t f0x5b8_64;
    uint64_t f0x5c0_64;
    uint8_t _pad_0x5c8[8];
    uint32_t f0x5d0_32;
    uint8_t _pad_0x5d4[4];
    uint64_t f0x5d8_64;
    uint32_t f0x5e0_32;
    uint32_t f0x5e4_32;
    uint8_t _pad_0x5e8[8];
    union { uint64_t f0x5f0_64; double f0x5f0_f64; };
    uint64_t f0x5f8_64;
    uint64_t f0x600_64;
    uint64_t f0x608_64;
    uint16_t f0x610_16;
    uint16_t f0x612_16;
    uint8_t _pad_0x614[4];
    uint64_t f0x618_64;
    uint32_t f0x620_32;
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint16_t f0x630_16;
    uint8_t f0x632_8;
    uint16_t f0x633_16;
    uint8_t f0x635_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e4060_0) == 1590, "");
struct s_1418e41f0_0 {
    uint8_t _pad_0x0[512];
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint64_t f0x210_64;
    uint64_t f0x218_64;
    uint64_t f0x220_64;
    uint64_t f0x228_64;
    uint8_t _pad_0x230[8];
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
    uint32_t f0x248_32;
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint8_t _pad_0x260[23];
    uint32_t f0x277_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e41f0_0) == 635, "");
struct s_1418e41f0_1 {
    uint8_t _pad_0x0[1];
    uint32_t f0x1_32;
    uint8_t _pad_0x5[4];
    uint32_t f0x9_32;
    uint32_t f0xd_32;
    uint8_t _pad_0x11[4];
    uint32_t f0x15_32;
    uint32_t f0x19_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e41f0_1) == 29, "");
struct s_1418e41f0_32 {
    uint8_t _pad_0x0[1636];
    uint32_t f0x664_32;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418e41f0_32) == 1648, "");

struct class_1466279e0;
struct s_1418e4060_0;
struct s_1418e41f0_1;
struct s_1408b8d70_32;

void *sub_1418e4060(struct s_1418e4060_0 *a1, struct s_1418e41f0_1 *a2);
int8_t sub_1418e41f0(struct class_1466279e0 *a1, struct s_1418e41f0_1 *a2, uint64_t a3, struct s_1418e41f0_3 *a4);

#ifdef __cplusplus
}
#endif
