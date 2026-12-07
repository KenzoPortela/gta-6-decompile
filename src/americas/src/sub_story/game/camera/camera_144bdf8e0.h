#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144bdf8e0_0 s_140001440_32
#define s_144bdf8e0_32 s_140001550_32
#define s_144bdf8e0_33 s_140003a10_33
#define s_144bdf8e0_36 s_140003a10_33
#define s_144bdf8e0_37 s_1400b3550_70

struct s_144bdf8e0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bdf8e0_34) == 5248, "");
struct s_144bdf8e0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144bdf8e0_35) == 16, "");

struct s_140001440_32;

extern const uint8_t g_1466e54b8[];

void sub_144bdf8e0(struct s_144bdf8e0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
