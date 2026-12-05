#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140772170_0 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140772170_0) == 24, "");

struct s_140772170_0;

int8_t sub_140772170(struct s_140772170_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
