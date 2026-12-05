#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082ed60_32 s_140001440_32
#define s_145234a80_0 s_1400016d0_33

struct s_14082ed60_33 {
    uint8_t _pad_0x0[7816];
    uint32_t f0x1e88_32;
    uint8_t f0x1e8c_8;
    uint8_t _pad_0x1e8d[1];
    uint8_t f0x1e8e_8;
    uint8_t _pad_0x1e8f[1];
    uint8_t f0x1e90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082ed60_33) == 7825, "");

struct s_1400016d0_33;

int32_t sub_14082ed60(struct s_145234a80_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
