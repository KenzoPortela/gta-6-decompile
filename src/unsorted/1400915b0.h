#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400915b0_32 s_140003340_34

struct s_1400915b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400915b0_0) == 236, "");

struct s_1400915b0_0;

void *sub_1400915b0(struct s_1400915b0_0 *a1);

#ifdef __cplusplus
}
#endif
