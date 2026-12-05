#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1b7a0_0 s_140275110_33
#define s_140a1b7a0_33 s_14056f5c0_33

struct s_140a1b7a0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint16_t f0x94_16;
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1b7a0_32) == 151, "");

struct s_140275110_33;

void sub_140a1b7a0(struct s_140a1b7a0_0 *a1, void *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
