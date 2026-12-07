#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14447b030_32 s_140040120_33

struct s_14447b030_33 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[52];
    uint64_t f0x1d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14447b030_33) == 480, "");

int8_t sub_14447b030(uint32_t a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
