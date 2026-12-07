#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419667b0_0 s_1400016d0_33
#define s_1419667b0_32 s_140001000_32

struct s_1419667b0_33 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint16_t f0xe8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419667b0_33) == 234, "");

struct s_1400016d0_33;

int8_t sub_1419667b0(struct s_1419667b0_0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
