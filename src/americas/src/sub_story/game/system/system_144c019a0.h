#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c019a0_0 s_140007210_32
#define s_144c019a0_1 s_140007b80_0
#define s_144c01a10_32 s_1400c3e00_32

struct s_144c01a10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01a10_0) == 16, "");

struct s_140007210_32;
struct s_140007b80_0;
struct s_144c01a10_0;

int32_t sub_144c019a0(struct s_144c019a0_0 *a1, struct s_144c019a0_1 *a2, uint32_t a3);
int8_t sub_144c01a10(struct s_144c01a10_0 *a1);

#ifdef __cplusplus
}
#endif
