#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c25270_32 s_1400016d0_33
#define s_143c25270_0 s_140007b80_0
#define s_143c25270_34 s_142ffbfa0_34

struct s_143c25270_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c25270_1) == 48, "");
struct s_143c25270_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[543];
    uint64_t f0x230_64;
    uint8_t _pad_0x238[16];
    uint32_t f0x248_32;
    uint8_t _pad_0x24c[20];
    uint32_t f0x260_32;
    uint8_t _pad_0x264[20];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c25270_33) == 636, "");
struct s_143c25270_35 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c25270_35) == 320, "");
struct s_143c25270_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c25270_36) == 40, "");

struct s_140007b80_0;
struct s_143c25270_1;

void sub_143c25270(struct s_143c25270_0 *a1, struct s_143c25270_1 *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
