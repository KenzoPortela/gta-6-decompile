#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14537fb60_0 s_140090d20_32
#define s_14537fb60_35 s_140073f60_0
#define s_14537fb60_36 s_140068c00_35
#define s_14537fb60_37 s_140488640_0
#define s_14537fb60_38 s_140052c00_37

struct s_14537fb60_32 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537fb60_32) == 80, "");
struct s_14537fb60_33 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[35];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537fb60_33) == 97, "");
struct s_14537fb60_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14537fb60_34) == 96, "");

struct s_140090d20_32;

void sub_14537fb60(struct s_14537fb60_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
