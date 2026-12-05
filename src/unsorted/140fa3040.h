#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fa3040_33 s_140068c00_35

struct s_140fa3040_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa3040_32) == 24, "");

int8_t sub_140fa3040(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
