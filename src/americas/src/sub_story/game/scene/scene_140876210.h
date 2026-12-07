#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140876240_0 s_140302490_32

struct s_140876210_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140876210_32) == 16, "");

struct s_140302490_32;

int32_t sub_140876210(uint32_t a1);
int8_t sub_140876240(struct s_140876240_0 *a1);

#ifdef __cplusplus
}
#endif
