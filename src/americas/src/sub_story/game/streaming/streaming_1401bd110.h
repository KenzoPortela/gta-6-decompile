#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401bd110_32 s_140001550_32
#define s_1401bd110_33 s_140003a10_33
#define s_1401bd110_34 s_140003fc0_33

struct s_1401bd110_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[18];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[87];
    uint64_t f0x88_64;
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd110_0) == 145, "");

struct s_1401bd110_0;

struct s_1401bd110_0 *sub_1401bd110(struct s_1401bd110_0 *a1);

#ifdef __cplusplus
}
#endif
