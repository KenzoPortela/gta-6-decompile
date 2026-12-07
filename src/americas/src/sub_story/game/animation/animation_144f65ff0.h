#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f65ff0_1 s_140003fc0_0
#define s_144f65ff0_32 s_140811a40_37
#define s_144f65ff0_33 s_14014f6f0_32
#define s_144f66130_32 s_140001440_32
#define s_144f66130_33 s_140001440_32

struct s_144f66130_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f66130_0) == 40, "");
#define s_144f65ff0_0 class_1462e6510

#define s_144f65ff0_0 class_1462e6510
struct class_1462e6510;
struct s_140003fc0_0;
struct s_144f66130_0;

void sub_144f65ff0(struct s_144f65ff0_0 *a1, struct s_144f65ff0_1 *a2);
int32_t sub_144f66130(struct s_144f66130_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
