#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038bda0_32 s_140001550_32
#define s_14038bda0_33 s_140003a10_33
#define s_14038bda0_34 s_140003fc0_33
#define s_14038bda0_35 s_140003a10_33
#define s_14038bda0_36 s_140003a10_33

struct s_14038bda0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[2];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038bda0_0) == 65, "");

struct s_14038bda0_0;

struct s_14038bda0_0 *sub_14038bda0(struct s_14038bda0_0 *a1);

#ifdef __cplusplus
}
#endif
