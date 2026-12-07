#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ba8a80_32 s_140001440_32
#define s_142ba8a80_34 s_1403c72a0_45
#define s_142ba8a80_35 s_1400ca9a0_35
#define s_142ba8a80_36 s_1400ca9a0_35
#define s_142ba8da0_0 s_140003340_34
#define s_142ba8dc0_0 s_1400ff730_0

struct s_142ba8a80_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[536];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ba8a80_33) == 545, "");

struct class_14633baa0;
struct s_140003340_34;
struct s_1400ff730_0;

extern const uint8_t g_146752ae0[];

void *sub_142ba8da0(struct s_142ba8da0_0 *a1);
uint64_t sub_142ba8dc0(struct s_142ba8dc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
