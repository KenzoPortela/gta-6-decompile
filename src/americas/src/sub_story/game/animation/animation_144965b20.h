#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965b30_33 s_1400065c0_32

struct s_144965b30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965b30_0) == 16, "");
struct s_144965b30_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965b30_32) == 12, "");

struct s_144965b30_0;

int8_t sub_144965b20(void *a1, int32_t a2);
int8_t sub_144965b30(struct s_144965b30_0 *a1);

#ifdef __cplusplus
}
#endif
