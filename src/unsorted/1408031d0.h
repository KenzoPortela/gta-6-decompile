#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408031d0_32 s_140001550_32
#define s_1408031d0_33 s_140003a10_33
#define s_1408031d0_34 s_140003a10_33
#define s_1408031d0_35 s_140003a10_33

struct s_1408031d0_0 {
    uint8_t _pad_0x0[408];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[24];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
    uint8_t f0x1c8_8;
    uint8_t _pad_0x1c9[52];
    uint32_t f0x1fd_32;
    uint8_t _pad_0x201[27];
    uint32_t f0x21c_32;
    uint8_t _pad_0x220[4];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[1];
    uint8_t f0x226_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408031d0_0) == 551, "");

struct class_1465f8980;

void sub_1408031d0(struct class_1465f8980 *a1);

#ifdef __cplusplus
}
#endif
