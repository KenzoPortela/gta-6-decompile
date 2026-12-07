#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f3d510_32 s_14004c170_33
#define s_144f3d850_0 s_14004c170_33
#define s_144f3d510_34 s_1400b2080_1
#define s_144f3d510_33 s_14014ede0_38
#define s_144f3d510_35 s_141fb9080_32
#define s_144f3d810_0 s_14001b020_1
#define s_144f3d960_2 s_1421775c9_0

struct s_144f3d7e0_1 {
    uint8_t _pad_0x0[10240];
    uint16_t f0x2800_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f3d7e0_1) == 10242, "");
#define s_144f3d510_0 class_1466d0d20

struct s_1400b2080_3;
#define s_144f3d510_0 class_1466d0d20
struct class_1466d0d20;
struct s_144f3d7e0_1;
struct s_14001b020_1;
struct s_14004c170_33;
struct s_1421775c9_0;
struct s_144f3da30_2;

void sub_144f3d510(struct s_144f3d510_0 *a1, struct s_1400b2080_3 *a2, struct s_144f3d7e0_1 *a3, float a4);
void *sub_144f3d7e0(int16_t a1, struct s_144f3d7e0_1 *a2);
void sub_144f3d810(struct s_144f3d810_0 *a1, void *a2);
void sub_144f3d850(struct s_144f3d850_0 *a1, struct s_144f3da30_2 *a2, void *a3, struct s_144f3d960_2 *a4, uint64_t a5, uint32_t a6);
void class_1466d1df0__vf12(uint64_t a1, uint64_t a2, struct s_144f3d960_2 *a3);

#ifdef __cplusplus
}
#endif
