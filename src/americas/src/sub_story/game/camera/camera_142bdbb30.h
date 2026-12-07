#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bdbb30_0 s_14184dc80_0
#define s_142bdbb30_33 s_14000b810_32

struct s_142bdbb30_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdbb30_32) == 176, "");

struct s_14184dc80_0;
#define s_144a7c410_1 class_146699e40
struct class_146699e40;

void sub_142bdbb30(struct s_142bdbb30_0 *a1, struct s_144a7c410_1 *a2);

#ifdef __cplusplus
}
#endif
