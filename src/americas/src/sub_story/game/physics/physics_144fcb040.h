#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcb040_2 s_14002ca80_1
#define s_144fcb040_34 s_14002cb00_34
#define s_144fcb040_35 s_14002cb00_35
#define s_144fcb040_33 s_14002eb40_35

struct s_144fcb040_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint16_t f0x48_16;
    uint16_t f0x4a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcb040_0) == 76, "");
#define s_144fcb040_32 class_146622850

struct s_144fcb040_0;
struct s_14002ca80_1;

void sub_144fcb040(struct s_144fcb040_0 *a1, void *a2, struct s_144fcb040_2 *a3);

#ifdef __cplusplus
}
#endif
