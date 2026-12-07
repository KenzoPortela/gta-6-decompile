#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa9650_0 s_1400016d0_33
#define s_144aa9650_32 s_140001550_32
#define s_144aa9650_33 s_140764260_32
#define s_144aa9650_34 s_140003a10_33
#define s_144aa9650_37 s_1400b3550_70

struct s_144aa9650_35 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9650_35) == 5248, "");
struct s_144aa9650_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa9650_36) == 16, "");

struct s_1400016d0_33;

uint64_t sub_144aa9650(struct s_144aa9650_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
