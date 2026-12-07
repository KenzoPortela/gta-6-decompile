#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406764c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1249];
    uint8_t f0x4e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406764c0_0) == 1258, "");

struct s_1406764c0_0;

void sub_140676490(uint64_t a1);
void sub_1406764c0(struct s_1406764c0_0 *a1);

#ifdef __cplusplus
}
#endif
