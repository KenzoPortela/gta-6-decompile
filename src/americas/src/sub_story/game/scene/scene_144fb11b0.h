#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb11b0_32 s_1400dd220_37
#define s_144fb11b0_33 s_14000bb80_34
#define s_144fb11b0_34 s_1402e61b0_35
#define s_144fb11b0_36 s_14207edd0_36

struct s_144fb11b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint16_t f0x5c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb11b0_0) == 94, "");
struct s_144fb11b0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb11b0_35) == 24, "");

struct s_144fb11b0_0;

void sub_144fb11b0(struct s_144fb11b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
