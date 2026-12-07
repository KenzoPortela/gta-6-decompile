#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c0be30_32 s_1400016d0_33
#define s_144c0be30_36 s_1400016d0_33
#define s_144c0be30_1 s_140007b80_0
#define s_144c0be30_34 s_14008ace0_0
#define s_144c0be30_35 s_140001440_34
#define s_144c0be30_37 s_140001440_34
#define s_1402a6520_1 s_14007c4d0_32

struct s_144c0be30_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c0be30_33) == 4264, "");

struct s_14007c4d0_32;
struct s_140007b80_0;

void sub_144c0be30(struct s_1402a6520_1 *a1, struct s_144c0be30_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
