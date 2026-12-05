#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e65d0_0 s_14043a520_0

struct s_1408e6580_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
    uint8_t _pad_0x36[2];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e6580_0) == 72, "");

struct s_1408e6580_0;
struct s_14043a520_0;

void *sub_1408e6580(struct s_1408e6580_0 *a1);
int8_t sub_1408e65d0(struct s_1408e65d0_0 *a1);

#ifdef __cplusplus
}
#endif
