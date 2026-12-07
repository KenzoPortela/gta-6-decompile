#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef5f00_32 s_140014650_35
#define s_143ef6000_0 s_140095400_0

struct s_143ef5f00_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5f00_0) == 32, "");
struct s_143ef6000_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6000_32) == 24, "");

struct s_143ef5f00_0;
struct s_140095400_0;

uint128_t sub_143ef5f00(struct s_143ef5f00_0 *a1);
void *sub_143ef6000(struct s_143ef6000_0 *a1);

#ifdef __cplusplus
}
#endif
