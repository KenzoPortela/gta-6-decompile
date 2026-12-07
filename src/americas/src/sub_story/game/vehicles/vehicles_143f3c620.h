#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f3c620_1 s_1400016d0_33
#define s_143f3c620_32 s_140001550_32
#define s_143f3c620_33 s_1400019e0_34
#define s_143f3c620_34 s_140003a10_33
#define s_143f3c620_35 s_140003fc0_33

struct s_143f3c620_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t _pad_0xc[100];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[64];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3c620_0) == 192, "");

struct s_143f3c620_0;
struct s_1400016d0_33;

struct s_143f3c620_0 *sub_143f3c620(struct s_143f3c620_0 *a1, struct s_143f3c620_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
