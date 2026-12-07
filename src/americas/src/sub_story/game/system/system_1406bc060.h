#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406bc060_0 s_1400b3550_1
#define s_1406bc060_33 s_140040480_32
#define s_1406bc060_34 s_1400b87a0_0

struct s_1406bc060_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406bc060_32) == 56, "");

struct s_1400b3550_1;

extern uint64_t g_149254a30;

void *sub_1406bc060(struct s_1406bc060_0 *a1);

#ifdef __cplusplus
}
#endif
