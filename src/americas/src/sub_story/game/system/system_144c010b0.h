#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c01110_33 s_140001830_35

struct s_144c01110_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01110_0) == 16, "");
struct s_144c01110_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c01110_32) == 20, "");

struct s_144c01110_0;

int32_t sub_144c010b0(uint64_t a1, uint64_t a2, uint32_t a3);
int8_t sub_144c01110(struct s_144c01110_0 *a1);

#ifdef __cplusplus
}
#endif
