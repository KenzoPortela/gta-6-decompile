#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a8b8c0_33 s_1400095a0_32

struct s_140a8b8c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[416];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b8c0_32) == 432, "");

int8_t sub_140a8b8c0(void *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
