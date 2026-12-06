#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403dbb10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dbb10_0) == 49, "");

struct s_1403dbb10_0;

int8_t sub_1403dbb00(struct s_1403dbb10_0 *a1);
int8_t sub_1403dbb10(struct s_1403dbb10_0 *a1);

#ifdef __cplusplus
}
#endif
