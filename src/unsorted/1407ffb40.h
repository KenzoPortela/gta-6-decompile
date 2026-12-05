#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ffb40_3 s_140034e90_1
#define s_1407ffb40_32 s_140075a70_38
#define s_1407ffb40_2 s_1400535c0_34
#define s_1407ffb40_33 s_14002eb40_36
#define s_1407ffd50_0 s_1407ffbf0_0
#define s_144f62a80_2 s_140034e90_1

struct s_1407ffb40_16 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffb40_16) == 32, "");
struct s_1407ffbf0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ffbf0_0) == 16, "");

struct class_146696f80;
struct class_14669a8a0;
struct s_1407ffb40_16;
struct s_1400535c0_34;
struct s_140034e90_1;
struct s_1407ffbf0_0;
struct s_1407ffbf0_0;
#define s_1407ffe80_1 class_146696f80
struct class_146696f80;
#define s_144f62a80_1 class_146696f80
struct class_146696f80;
struct s_140034e90_1;

extern const uint8_t g_14669a8a0[];

struct s_1407ffb40_16 *sub_1407ffb40(struct s_1407ffbf0_0 *a1, uint32_t a2, struct s_1407ffb40_2 *a3, struct s_1407ffb40_3 *a4, uint64_t a5);
void *sub_1407ffbf0(struct s_1407ffbf0_0 *a1, uint32_t a2, struct s_144f62a80_1 *a3, struct s_144f62a80_2 *a4);
void *sub_1407ffd50(struct s_1407ffd50_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4);

#ifdef __cplusplus
}
#endif
