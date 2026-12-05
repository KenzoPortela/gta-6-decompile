#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a326b0_0 s_140014c20_0
#define s_140a326b0_33 s_14015e250_0

struct s_140a326b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a326b0_32) == 16, "");

struct s_140014c20_0;

int8_t sub_140a326b0(struct s_140a326b0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
