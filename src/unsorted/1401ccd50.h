#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401ccd50_1 s_140004430_0
#define s_1401ccd50_33 s_140032520_39
#define s_1401ccd50_35 s_140032520_39
#define s_1401ccd50_37 s_140032520_39
#define s_1401ccd50_34 s_1401ccd50_32
#define s_1401ccd50_36 s_1401ccd50_32

struct s_1401ccd50_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[68];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[8];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[68];
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ccd50_0) == 296, "");
struct s_1401ccd50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401ccd50_32) == 16, "");

struct s_1401ccd50_0;
struct s_140004430_0;

void sub_1401ccd50(struct s_1401ccd50_0 *a1, struct s_1401ccd50_1 *a2);

#ifdef __cplusplus
}
#endif
