#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140e06650_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[35];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
    uint8_t _pad_0x89[55];
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06650_0) == 204, "");

struct s_140e06650_0;

struct s_140e06650_0 *sub_140e06620(void);
struct s_140e06650_0 *sub_140e06650(struct s_140e06650_0 *a1);

#ifdef __cplusplus
}
#endif
