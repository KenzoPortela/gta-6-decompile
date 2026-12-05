#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400076c0_0 s_140005d90_0
#define s_1400076c0_33 s_140005d90_32

struct s_1400076c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400076c0_32) == 20, "");
struct s_1400076c0_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400076c0_34) == 136, "");
struct s_1400076c0_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400076c0_35) == 72, "");

struct s_140005d90_0;

int32_t sub_1400076c0(struct s_1400076c0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
