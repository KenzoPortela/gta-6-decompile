#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fa46f0_0 s_140001440_32
#define s_141fa46f0_32 s_140080b90_33
#define s_141fa46f0_33 s_140073f60_0
#define s_144ee5920_0 s_140090fb0_0

struct s_141fa46f0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa46f0_1) == 168, "");
struct s_141fa46f0_34 {
    uint8_t _pad_0x0[460];
    union { uint32_t f0x1cc_32; float f0x1cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fa46f0_34) == 464, "");

struct s_140001440_32;
struct s_141fa46f0_1;
struct s_140090fb0_0;

uint64_t sub_141fa46f0(struct s_141fa46f0_0 *a1, struct s_141fa46f0_1 *a2, struct s_144ee5920_0 *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
