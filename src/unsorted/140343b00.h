#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140343b00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343b00_0) == 24, "");

struct s_140343b00_0;

int32_t sub_140343b00(struct s_140343b00_0 *a1, uint64_t a2);
uint64_t sub_140343b30(uint64_t a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
