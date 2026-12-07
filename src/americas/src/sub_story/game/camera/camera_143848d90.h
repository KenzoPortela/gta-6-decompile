#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143848d90_0 s_140095400_0
#define s_143848d90_33 s_1400668b0_32

struct s_143848d90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143848d90_1) == 36, "");
struct s_143848d90_32 {
    uint8_t _pad_0x0[2128];
    uint32_t f0x850_32;
    uint8_t _pad_0x854[4];
    uint64_t f0x858_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143848d90_32) == 2144, "");

struct s_140095400_0;
struct s_143848d90_1;

int8_t sub_143848d90(struct s_143848d90_0 *a1, struct s_143848d90_1 *a2);

#ifdef __cplusplus
}
#endif
