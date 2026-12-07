#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145573b60_32 s_140dfcd10_1
#define s_145573b60_33 s_140014c20_0
#define s_145573b60_34 s_140014c20_0

struct s_145573b60_0 {
    uint8_t _pad_0x0[1600];
    uint32_t f0x640_32;
    uint32_t f0x644_32;
    uint64_t f0x648_64;
    uint32_t f0x650_32;
    uint32_t f0x654_32;
    uint64_t f0x658_64;
    uint32_t f0x660_32;
    uint32_t f0x664_32;
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145573b60_0) == 1648, "");

struct s_145573b60_0;

void sub_145573b60(struct s_145573b60_0 *a1);

#ifdef __cplusplus
}
#endif
