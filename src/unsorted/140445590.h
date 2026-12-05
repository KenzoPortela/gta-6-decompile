#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140445590_0 s_14007c4d0_32

struct s_140445590_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140445590_32) == 64, "");

struct s_14007c4d0_32;

uint64_t sub_140445590(struct s_140445590_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
