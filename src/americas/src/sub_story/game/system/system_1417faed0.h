#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417faed0_32 s_1400604a0_32
#define s_1417faed0_33 s_140014250_35

struct s_1417faed0_0 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[24];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[20];
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
    uint8_t _pad_0x268[8];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[8];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[8];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417faed0_0) == 668, "");

struct s_1417faed0_0;

void *sub_1417faed0(struct s_1417faed0_0 *a1, uint16_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
