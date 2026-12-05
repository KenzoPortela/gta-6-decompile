#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140435bf0_0 s_14018a690_0

struct s_140435bf0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435bf0_32) == 28, "");
struct s_140435bf0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[46];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140435bf0_33) == 71, "");

struct s_14018a690_0;

int8_t sub_140435bf0(struct s_140435bf0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
