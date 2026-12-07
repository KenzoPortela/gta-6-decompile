#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144667f00_1 s_1400016d0_33
#define s_144667f00_32 s_1400016d0_33
#define s_144667f00_33 s_140014250_35

struct s_144667f00_34 {
    uint8_t _pad_0x0[288];
    uint16_t f0x120_16;
    uint8_t _pad_0x122[182];
    uint32_t f0x1d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144667f00_34) == 476, "");
#define s_144667f00_0 class_14665cbc0

struct class_14665cbc0;
struct s_1400016d0_33;

void sub_144667f00(struct class_14665cbc0 *a1, struct s_144667f00_1 *a2);

#ifdef __cplusplus
}
#endif
