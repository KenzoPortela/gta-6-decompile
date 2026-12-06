#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b71680_32 s_140002320_36

struct s_140b71680_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b71680_0) == 28, "");

struct s_140b71680_0;

uint64_t sub_140b71680(struct s_140b71680_0 *a1);

#ifdef __cplusplus
}
#endif
