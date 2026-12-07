#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c1d3d0_0 s_140005a50_0

struct s_140c1d3d0_2 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c1d3d0_2) == 92, "");

struct s_140005a50_0;
struct s_140c1d3d0_2;

void sub_140c1d3d0(struct s_140c1d3d0_0 *a1, void *a2, struct s_140c1d3d0_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
