#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a5cab0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5cab0_0) == 65, "");

struct s_140a5cab0_0;

void sub_140a5cab0(struct s_140a5cab0_0 *a1);

#ifdef __cplusplus
}
#endif
