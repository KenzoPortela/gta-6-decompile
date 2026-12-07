#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144476c70_32 s_140003fc0_0

struct s_144476c70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144476c70_0) == 16, "");

struct s_144476c70_0;

int8_t sub_144476c70(struct s_144476c70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
