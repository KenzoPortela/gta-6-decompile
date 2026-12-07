#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145593570_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145593570_0) == 89, "");

struct s_145593570_0;

void sub_145593570(struct s_145593570_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
