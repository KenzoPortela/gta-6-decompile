#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca17d0_32 s_140001440_34
#define s_144ca17d0_33 s_14005b720_33
#define s_144ca17d0_34 s_1400095e0_35
#define s_144ca17d0_35 s_14034f950_33
#define s_144ca17d0_37 s_14034f950_33

struct s_144ca17d0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca17d0_0) == 16, "");
struct s_144ca17d0_36 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ca17d0_36) == 36, "");

struct s_144ca17d0_0;

uint64_t sub_144ca17d0(struct s_144ca17d0_0 *a1);

#ifdef __cplusplus
}
#endif
