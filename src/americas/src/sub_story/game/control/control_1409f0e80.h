#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409f0e80_0 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0e80_0) == 61, "");

struct s_1409f0e80_0;

int8_t sub_1409f0e80(struct s_1409f0e80_0 *a1);
int8_t sub_1409f0ec0(uint32_t a1);

#ifdef __cplusplus
}
#endif
