#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143345a30_0 s_1400095e0_32
#define s_141dc8740_0 s_1418268c0_0

struct s_143345a30_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143345a30_32) == 48, "");

struct s_1418268c0_0;
struct s_1400095e0_32;

void sub_1433458f0(struct s_141dc8740_0 *a1);
void sub_143345a30(struct s_143345a30_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
