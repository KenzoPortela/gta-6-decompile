#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011baf0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
    uint8_t _pad_0xd0[24];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011baf0_0) == 240, "");

struct s_14011baf0_0;

int8_t sub_14011bac0(struct s_14011baf0_0 *a1, uint16_t a2);
int8_t sub_14011bad0(struct s_14011baf0_0 *a1, uint16_t a2);
int8_t sub_14011baf0(struct s_14011baf0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
