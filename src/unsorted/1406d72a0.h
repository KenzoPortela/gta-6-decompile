#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406d72a0_32 s_14003d350_38

struct s_1406d72a0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d72a0_1) == 40, "");

struct s_1406d72a0_1;

uint64_t sub_1406d72a0(uint64_t a1, struct s_1406d72a0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
