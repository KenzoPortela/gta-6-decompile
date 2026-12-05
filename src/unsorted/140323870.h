#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140323870_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140323870_0) == 16, "");

struct s_140323870_0;

float sub_140323870(struct s_140323870_0 *a1);

#ifdef __cplusplus
}
#endif
