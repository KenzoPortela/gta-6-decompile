#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c70960_32 s_1401f7500_47
#define s_140c70960_34 s_14003eee0_32

struct s_140c70960_33 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c70960_33) == 28280, "");

void *sub_140c70960(uint32_t a1);

#ifdef __cplusplus
}
#endif
