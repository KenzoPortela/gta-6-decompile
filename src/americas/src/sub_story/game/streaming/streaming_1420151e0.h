#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420151e0_32 s_1400e8f70_37
#define s_1420151e0_33 s_140088f00_0
#define s_1420151e0_34 s_140088f00_0
#define s_1420151e0_35 s_1400e8f70_37
#define s_1420151e0_36 s_1400e8f70_37
#define s_1420151e0_37 s_1400e8f70_37
#define s_1420151e0_38 s_140088f00_0
#define s_144d9e2f0_0 s_1400525e0_35

struct s_1420151e0_1 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420151e0_1) == 80, "");

struct s_1420151e0_1;
struct s_1400525e0_35;

void sub_1420151e0(struct s_144d9e2f0_0 *a1, struct s_1420151e0_1 *a2);

#ifdef __cplusplus
}
#endif
