#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5db40_32 s_140607980_32

struct s_140b5db40_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[50];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5db40_0) == 88, "");
struct s_140b5db40_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5db40_16) == 17, "");

struct s_140b5db40_0;

void sub_140b5db40(struct s_140b5db40_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
