#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203b880_32 s_140051f40_32

struct s_14203b880_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[160];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[12];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[8];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203b880_0) == 233, "");

struct s_14203b880_0;

int32_t sub_14203b880(struct s_14203b880_0 *a1);

#ifdef __cplusplus
}
#endif
