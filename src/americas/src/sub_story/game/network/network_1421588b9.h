#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421588b9_33 s_1409f8970_34

struct s_1421588b9_0 {
    uint8_t _pad_0x0[3684];
    uint32_t f0xe64_32;
    uint8_t _pad_0xe68[406];
    uint16_t f0xffe_16;
    uint8_t _pad_0x1000[18];
    uint8_t f0x1012_8;
    uint8_t _pad_0x1013[133];
    uint32_t f0x1098_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421588b9_0) == 4252, "");
struct s_1421588b9_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421588b9_3) == 25, "");
struct s_1421588b9_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421588b9_32) == 25, "");

struct s_1421588b9_0;
struct s_1421588b9_3;

int32_t sub_1421588b9(struct s_1421588b9_0 *a1, uint64_t a2, uint32_t a3, struct s_1421588b9_3 *a4);

#ifdef __cplusplus
}
#endif
