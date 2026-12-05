#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e81c00_0 s_1403db950_0
#define s_140e81c00_32 s_140af9ce0_38

struct s_140e81c00_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[28];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81c00_33) == 112, "");

struct s_1403db950_0;

void sub_140e81c00(struct s_140e81c00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
