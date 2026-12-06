#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14069cc20_0 s_14069c9f0_0
#define s_14069c9f0_3 s_140004ce0_1

struct s_14069c9f0_0 {
    uint8_t _pad_0x0[21];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[14];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[64];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[8];
    uint32_t f0xe0_32;
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[2];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069c9f0_0) == 252, "");

struct s_14069c9f0_0;
struct s_140004ce0_1;
struct s_14069c9f0_0;

void sub_14069c9f0(struct s_14069c9f0_0 *a1, void *a2, uint64_t a3, struct s_14069c9f0_3 *a4);
void sub_14069cc20(struct s_14069cc20_0 *a1);

#ifdef __cplusplus
}
#endif
