#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be84e0_0 s_140001440_32
#define s_144be84e0_32 s_140001550_32
#define s_144be84e0_34 s_140003a10_33
#define s_144be84e0_35 s_140003fc0_33
#define s_144be84e0_36 s_140001440_32

struct s_144be84e0_33 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be84e0_33) == 96, "");

struct s_140001440_32;

uint64_t sub_144be84e0(struct s_144be84e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
