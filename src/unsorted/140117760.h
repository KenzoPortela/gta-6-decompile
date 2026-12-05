#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140117760_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140117760_1) == 24, "");

struct s_140117760_1;

void sub_140117760(void *a1, struct s_140117760_1 *a2, int32_t a3, int16_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
