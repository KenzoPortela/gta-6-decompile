#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142397000_32 s_14225b870_32

struct s_142397000_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142397000_0) == 32, "");

struct s_142397000_0;

uint64_t sub_142397000(struct s_142397000_0 *a1);

#ifdef __cplusplus
}
#endif
