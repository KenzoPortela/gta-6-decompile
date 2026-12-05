#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b27da0_33 s_1403d2260_32
#define s_140b27da0_35 s_140005030_32
#define s_140b27da0_37 s_1400095e0_35
#define s_140b27da0_38 s_1401a2ec0_34

struct s_140b27da0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27da0_0) == 64, "");
struct s_140b27da0_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27da0_32) == 168, "");
struct s_140b27da0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27da0_34) == 40, "");
struct s_140b27da0_36 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b27da0_36) == 208, "");

struct s_140b27da0_0;

uint64_t sub_140b27da0(struct s_140b27da0_0 *a1);

#ifdef __cplusplus
}
#endif
