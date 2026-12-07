#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b34a0_0 s_1400016d0_33
#define s_1417b34a0_34 s_1400b3140_34

struct s_1417b34a0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b34a0_32) == 104, "");
struct s_1417b34a0_33 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b34a0_33) == 4272, "");

struct s_1400016d0_33;

int32_t sub_1417b34a0(struct s_1417b34a0_0 *a1, uint8_t a2, uint8_t a3, void *a4);

#ifdef __cplusplus
}
#endif
