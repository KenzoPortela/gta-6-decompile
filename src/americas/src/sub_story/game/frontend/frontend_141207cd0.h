#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141207ce0_32 s_140001550_32
#define s_141207ce0_33 s_140003a10_33
#define s_141207ce0_34 s_140003fc0_33
#define s_141207ce0_35 s_140003a10_33
#define s_141207ce0_36 s_140003a10_33
#define s_141207ce0_37 s_140003a10_33
#define s_141207ce0_38 s_140003a10_33

struct s_141207ce0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207ce0_0) == 216, "");

struct s_141207ce0_0;

void sub_141207cd0(uint64_t a1, struct s_141207ce0_0 *a2);
struct s_141207ce0_0 *sub_141207ce0(struct s_141207ce0_0 *a1);

#ifdef __cplusplus
}
#endif
