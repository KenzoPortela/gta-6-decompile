#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d3f3d0_0 s_140117a50_0
#define s_1451ab600_1 s_1401013c0_1

struct s_142d3f3d0_32 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t _pad_0x15[27];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[38];
    uint64_t f0x5e_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d3f3d0_32) == 102, "");

struct s_140117a50_0;
struct s_1401013c0_1;

void sub_142d3f3d0(struct s_142d3f3d0_0 *a1, uint32_t a2, struct s_1451ab600_1 *a3);

#ifdef __cplusplus
}
#endif
