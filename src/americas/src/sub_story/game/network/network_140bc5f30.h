#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bc5f30_32 s_1401f7500_127

struct s_140bc5f30_0 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc5f30_0) == 1528, "");

struct s_140bc5f30_0;

int8_t sub_140bc5f30(struct s_140bc5f30_0 *a1);

#ifdef __cplusplus
}
#endif
