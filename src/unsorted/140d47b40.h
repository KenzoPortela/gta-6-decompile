#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47b40_33 s_140080cb0_32

struct s_140d47b40_32 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[92];
    uint32_t f0x12c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47b40_32) == 304, "");

uint64_t sub_140d47b40(void);

#ifdef __cplusplus
}
#endif
