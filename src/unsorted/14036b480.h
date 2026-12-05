#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036b480_32 s_1400095e0_32

struct s_14036b480_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint64_t f0x34_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b480_33) == 60, "");
struct s_14036b480_34 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint8_t _pad_0xc[16];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b480_34) == 52, "");
struct s_14036b480_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036b480_35) == 48, "");

void sub_14036b480(void);

#ifdef __cplusplus
}
#endif
