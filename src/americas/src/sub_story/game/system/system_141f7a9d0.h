#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7a9d0_1 s_140862b80_1
#define s_141f7a9d0_32 s_14000bb80_34
#define s_141f7a9d0_33 s_1401774e0_33
#define s_141f7a9d0_34 s_1400065c0_32
#define s_141f7a9d0_35 s_1400dd220_37

struct s_141f7a9d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[20];
    uint16_t f0x2c_16;
    uint8_t _pad_0x2e[2];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[75];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7a9d0_0) == 132, "");

struct s_141f7a9d0_0;
struct s_140862b80_1;

int32_t sub_141f7a9d0(struct s_141f7a9d0_0 *a1, struct s_141f7a9d0_1 *a2);

#ifdef __cplusplus
}
#endif
