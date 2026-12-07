#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e11a80_32 s_14000c2f0_35

struct s_141e11a80_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e11a80_0) == 16, "");
struct s_141e11a80_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[75];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e11a80_1) == 129, "");

struct s_141e11a80_0;
struct s_141e11a80_1;

void sub_141e11a80(struct s_141e11a80_0 *a1, struct s_141e11a80_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
