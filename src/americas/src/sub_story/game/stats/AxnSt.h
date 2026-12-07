#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e3090_2 s_140003730_35
#define s_1404e33d0_0 s_1404e3040_0

struct s_1404e3090_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t _pad_0x45[3];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[47];
    uint8_t f0x88_8;
    uint8_t f0x89_8;
    uint8_t f0x8a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e3090_0) == 139, "");

struct s_1404e3090_0;
struct s_140003730_35;
struct s_1404e3040_0;

int32_t sub_1404e3090(struct s_1404e3090_0 *a1, struct s_1404e33d0_0 *a2, struct s_1404e3090_2 *a3);

#ifdef __cplusplus
}
#endif
