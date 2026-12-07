#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100ac80_32 s_140001550_32
#define s_14100ac80_33 s_140003a10_33
#define s_14100ac80_34 s_140003fc0_33
#define s_14100ac80_35 s_140003a10_33
#define s_14100ac80_36 s_140003a10_33
#define s_14100ac80_37 s_140003a10_33

struct s_14100ac80_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint16_t f0xf0_16;
    uint8_t f0xf2_8;
    uint8_t _pad_0xf3[1];
    uint32_t f0xf4_32;
    uint8_t _pad_0xf8[32];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ac80_0) == 288, "");

struct s_14100ac80_0;

void sub_14100ac70(uint64_t a1, struct s_14100ac80_0 *a2);
struct s_14100ac80_0 *sub_14100ac80(struct s_14100ac80_0 *a1);

#ifdef __cplusplus
}
#endif
