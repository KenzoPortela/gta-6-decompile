#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141116690_0 s_14000bb80_33

struct s_141116690_32 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116690_32) == 56, "");
struct s_1411166d0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411166d0_1) == 10, "");

struct s_14000bb80_33;
struct s_1411166d0_1;

void sub_141116690(struct s_141116690_0 *a1);
void sub_1411166d0(uint32_t a1, struct s_1411166d0_1 *a2);

#ifdef __cplusplus
}
#endif
