#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14500d820_0 s_14038fc20_0
#define s_14500d820_32 s_1406cb9d0_32
#define s_14500d820_35 s_1400095a0_32

struct s_14500d820_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500d820_33) == 48, "");
struct s_14500d820_34 {
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[2];
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14500d820_34) == 211, "");

struct s_14038fc20_0;

void sub_14500d820(struct s_14500d820_0 *a1);

#ifdef __cplusplus
}
#endif
