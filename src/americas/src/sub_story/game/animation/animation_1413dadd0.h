#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413dadd0_32 s_140001440_34

struct s_1413dadd0_0 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[139];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[60];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[32];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[132];
    uint64_t f0x208_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dadd0_0) == 528, "");

struct s_1413dadd0_0;

int32_t sub_1413dadd0(struct s_1413dadd0_0 *a1);

#ifdef __cplusplus
}
#endif
