#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14169bdf0_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[52];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint64_t f0xcc_64;
    uint64_t f0xd4_64;
    uint8_t _pad_0xdc[16];
    uint32_t f0xec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14169bdf0_0) == 240, "");
#define s_14169bd40_32 class_146628a10

struct s_14169bdf0_0;

void *sub_14169bd40(void *a1);
struct s_14169bdf0_0 *sub_14169bdf0(struct s_14169bdf0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
