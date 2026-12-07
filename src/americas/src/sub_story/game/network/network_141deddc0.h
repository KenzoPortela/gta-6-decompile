#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141deddc0_0 s_140004b40_0
#define s_141deddc0_3 s_14006be10_32

struct s_141deddc0_2 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[5];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141deddc0_2) == 16, "");
struct s_141deddc0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141deddc0_32) == 28, "");
struct s_141deddc0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141deddc0_33) == 88, "");

struct s_140004b40_0;
struct s_141deddc0_2;
struct s_14006be10_32;

void sub_141deddc0(struct s_141deddc0_0 *a1, uint32_t a2, struct s_141deddc0_2 *a3, struct s_141deddc0_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
