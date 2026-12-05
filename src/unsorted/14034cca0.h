#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144eb41a0_0 s_1400016d0_33

struct s_14034cca0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[178];
    uint8_t f0xbc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034cca0_0) == 189, "");

struct s_14034cca0_0;
struct s_1400016d0_33;

uint64_t sub_14034cca0(struct s_14034cca0_0 *a1, void *a2, struct s_144eb41a0_0 *a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
