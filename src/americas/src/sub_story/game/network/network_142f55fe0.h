#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f55fe0_32 s_140001440_34
#define s_142f56120_0 s_1400856c0_33
#define s_142f56120_32 s_140069d60_32

struct s_142f55fe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[10864];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[212];
    uint32_t f0x2b50_32;
    uint8_t _pad_0x2b54[4];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[208];
    uint32_t f0x2c2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f55fe0_0) == 11312, "");

struct s_142f55fe0_0;
struct s_1400856c0_33;

extern uint32_t g_149999ff0;

void sub_142f55fe0(struct s_142f55fe0_0 *a1);
void sub_142f56120(struct s_142f56120_0 *a1);

#ifdef __cplusplus
}
#endif
