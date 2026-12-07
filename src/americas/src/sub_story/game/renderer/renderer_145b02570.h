#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b02570_32 s_140001440_34
#define s_145b02570_33 s_140001440_34
#define s_145b02570_34 s_140081520_36

struct s_145b02570_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[176];
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b02570_0) == 192, "");

struct s_145b02570_0;

void sub_145b02570(struct s_145b02570_0 *a1);

#ifdef __cplusplus
}
#endif
