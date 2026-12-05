#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1daf0_33 s_14005c700_36
#define s_140e1daf0_34 s_14005c700_37
#define s_140e1daf0_32 s_1402a1900_1
#define s_140e1daf0_35 s_140037f30_1
#define s_140e1daf0_37 s_1400065c0_32

struct s_140e1daf0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8160];
    uint32_t f0x2000_32;
    uint8_t _pad_0x2004[12];
    uint8_t f0x2010_8;
    uint8_t f0x2011_8;
    uint8_t _pad_0x2012[6];
    uint64_t f0x2018_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1daf0_0) == 8224, "");
struct s_140e1daf0_36 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1daf0_36) == 160, "");

struct s_140e1daf0_0;

void *sub_140e1daf0(struct s_140e1daf0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
