#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144034c10_2 s_140001830_35
#define s_144034c10_32 s_140001830_35

struct s_144034c10_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144034c10_0) == 16, "");

struct s_144034c10_0;
struct s_140001830_35;

int8_t sub_144034c10(struct s_144034c10_0 *a1, void *a2, struct s_144034c10_2 *a3);

#ifdef __cplusplus
}
#endif
