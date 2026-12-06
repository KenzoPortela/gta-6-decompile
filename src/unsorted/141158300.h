#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141158320_32 s_140003fc0_36
#define s_141158320_33 s_140003fc0_36
#define s_141158320_35 s_140014c20_0
#define s_141158320_36 s_140003fc0_36
#define s_141158320_37 s_140003fc0_36
#define s_141158320_38 s_140003fc0_36

struct s_141158320_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[3236];
    uint32_t f0xcbc_32;
    uint64_t f0xcc0_64;
    uint32_t f0xcc8_32;
    uint8_t _pad_0xccc[12];
    uint64_t f0xcd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158320_0) == 3296, "");
struct s_141158320_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158320_34) == 24, "");

struct s_141158320_0;

void sub_141158300(void);
uint64_t sub_141158320(struct s_141158320_0 *a1);

#ifdef __cplusplus
}
#endif
