#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140187c20_32 s_140095400_0
#define s_140187c20_34 s_140187c20_33

struct s_140187c20_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140187c20_33) == 24, "");

int32_t sub_140187c20(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
