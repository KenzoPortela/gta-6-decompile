#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ef860_32 s_14029a420_1
#define s_1420ef860_33 s_14029a420_1
#define s_145083020_0 s_1401be7e0_36

struct s_1420ef860_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ef860_0) == 96, "");

struct s_1420ef860_0;
struct s_1401be7e0_36;

void sub_1420ef860(struct s_1420ef860_0 *a1, struct s_145083020_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint16_t a9, uint64_t a10, uint64_t a11);

#ifdef __cplusplus
}
#endif
