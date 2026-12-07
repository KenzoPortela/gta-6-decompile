#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b6810_1 s_140080e00_33

struct s_1413b6810_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b6810_0) == 16, "");

struct s_1413b6810_0;
struct s_140080e00_33;

int16_t sub_1413b6800(void *a1, struct s_1413b6810_1 *a2);
int16_t sub_1413b6810(struct s_1413b6810_0 *a1, struct s_1413b6810_1 *a2);

#ifdef __cplusplus
}
#endif
