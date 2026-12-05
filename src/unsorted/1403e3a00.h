#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403e3a00_35 s_1401516f0_0

struct s_1403e3a00_0 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a00_0) == 184, "");
struct s_1403e3a00_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a00_32) == 56, "");
struct s_1403e3a00_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a00_33) == 24, "");
struct s_1403e3a00_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e3a00_34) == 14, "");

struct s_1403e3a00_0;

void sub_1403e3a00(struct s_1403e3a00_0 *a1);

#ifdef __cplusplus
}
#endif
