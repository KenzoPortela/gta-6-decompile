#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e1fea0_0 s_140e1fe20_0
#define s_140e1fe20_32 s_14003aff0_32
#define s_140e1fe20_33 s_140003340_34
#define s_140e1fea0_32 s_140001440_32

struct s_140e1fe20_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[40];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[112];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e1fe20_0) == 277, "");

struct s_140e1fe20_0;
struct s_140e1fe20_0;

int32_t sub_140e1fe20(struct s_140e1fe20_0 *a1);
int8_t sub_140e1fea0(struct s_140e1fea0_0 *a1);

#ifdef __cplusplus
}
#endif
