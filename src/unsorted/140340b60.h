#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140340b60_32 s_14005b720_0
#define s_140340b60_33 s_140003fc0_0
#define s_140340b60_34 s_1400095a0_32
#define s_140340b60_35 s_140003340_34
#define s_140340b60_36 s_140003340_34
#define s_140340b60_38 s_140340570_37
#define s_140340b60_39 s_140001830_35
#define s_140340b60_40 s_140003fc0_0

struct s_140340b60_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[49224];
    uint64_t f0xc0f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340b60_0) == 49408, "");
struct s_140340b60_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340b60_37) == 105, "");

struct s_140340b60_0;

void sub_140340b60(struct s_140340b60_0 *a1);

#ifdef __cplusplus
}
#endif
