#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401a7450_32 s_140050480_35

struct s_1401a7450_0 {
    uint8_t _pad_0x0[2764];
    uint32_t f0xacc_32;
    uint8_t _pad_0xad0[1720];
    uint64_t f0x1188_64;
    uint64_t f0x1190_64;
    uint8_t _pad_0x1198[22];
    uint16_t f0x11ae_16;
    uint8_t _pad_0x11b0[208];
    uint32_t f0x1280_32;
    uint8_t _pad_0x1284[344];
    uint32_t f0x13dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a7450_0) == 5088, "");

struct s_1401a7450_0;

int32_t sub_1401a7450(struct s_1401a7450_0 *a1);

#ifdef __cplusplus
}
#endif
