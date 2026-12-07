#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141867ae0_32 s_140001550_32
#define s_141867ae0_33 s_140003a10_33
#define s_141867ae0_34 s_140003fc0_33
#define s_141867ae0_35 s_140003a10_33
#define s_141867ae0_36 s_140003a10_33
#define s_141867ae0_37 s_140003a10_33
#define s_141867ae0_38 s_140003a10_33

struct s_141867ae0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[32];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[56];
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141867ae0_0) == 224, "");

struct s_141867ae0_0;

void sub_141867ad0(uint64_t a1, struct s_141867ae0_0 *a2);
struct s_141867ae0_0 *sub_141867ae0(struct s_141867ae0_0 *a1);

#ifdef __cplusplus
}
#endif
