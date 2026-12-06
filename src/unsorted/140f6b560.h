#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f6b560_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b560_0) == 136, "");
struct s_140f6b560_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b560_32) == 64, "");

struct s_140f6b560_0;

uint64_t sub_140f6b560(struct s_140f6b560_0 *a1);

#ifdef __cplusplus
}
#endif
