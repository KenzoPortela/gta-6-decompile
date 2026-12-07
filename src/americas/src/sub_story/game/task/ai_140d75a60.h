#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d75a60_33 s_14002e3c0_35

struct s_140d75a60_32 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d75a60_32) == 512, "");

uint64_t sub_140d75a60(uint32_t a1);

#ifdef __cplusplus
}
#endif
