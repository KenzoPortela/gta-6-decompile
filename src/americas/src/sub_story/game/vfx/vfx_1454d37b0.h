#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454d37b0_16 s_14003eee0_32
#define s_1454d37b0_32 s_14003eee0_32

struct s_1454d37b0_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454d37b0_0) == 152, "");

struct s_1454d37b0_0;

void sub_1454d37b0(struct s_1454d37b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
