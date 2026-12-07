#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074efd0_1 s_1400601e0_33

struct s_14074efd0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[8];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[36];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074efd0_0) == 320, "");

struct s_14074efd0_0;
struct s_1400601e0_33;

int8_t sub_14074efd0(struct s_14074efd0_0 *a1, struct s_14074efd0_1 *a2);

#ifdef __cplusplus
}
#endif
