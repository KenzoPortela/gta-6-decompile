#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f8500_32 s_1400016d0_33

struct s_1400f8500_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f8500_1) == 40, "");
struct s_1400f8500_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[2];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f8500_33) == 99, "");

struct s_140069300_0;
struct s_1400f8500_1;

void sub_1400f8500(struct s_140069300_0 *a1, struct s_1400f8500_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
