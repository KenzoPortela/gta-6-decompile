#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f3d500_33 s_140007210_32

struct s_145f3d500_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3d500_1) == 68, "");
struct s_145f3d500_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f3d500_32) == 40, "");

struct s_145f3d500_1;

extern uint64_t g_1467e2068;

int32_t sub_145f3d500(uint64_t a1, struct s_145f3d500_1 *a2);

#ifdef __cplusplus
}
#endif
