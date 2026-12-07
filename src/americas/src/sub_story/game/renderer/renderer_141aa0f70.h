#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aa0f70_16 s_140007340_32

struct s_141aa0f70_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[65];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aa0f70_0) == 82, "");

struct s_141aa0f70_0;
struct s_140007340_32;

struct s_141aa0f70_16 *sub_141aa0f70(struct s_141aa0f70_0 *a1);

#ifdef __cplusplus
}
#endif
