#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ce3450_1 s_140066da0_32

struct s_144ce3450_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[216];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ce3450_32) == 333, "");
struct s_144ce3450_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[47];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ce3450_33) == 112, "");

struct s_140066da0_32;

void sub_144ce3450(uint32_t a1, struct s_144ce3450_1 *a2);

#ifdef __cplusplus
}
#endif
