#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d9b200_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d9b200_0) == 92, "");

struct s_140d9b200_0;

struct s_140d9b200_0 *sub_140d9b200(struct s_140d9b200_0 *a1);

#ifdef __cplusplus
}
#endif
