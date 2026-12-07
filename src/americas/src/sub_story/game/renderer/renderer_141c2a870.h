#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c2a870_32 s_14000b8b0_2

struct s_141c2a870_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c2a870_0) == 61, "");

struct s_141c2a870_0;

void sub_141c2a870(struct s_141c2a870_0 *a1);

#ifdef __cplusplus
}
#endif
