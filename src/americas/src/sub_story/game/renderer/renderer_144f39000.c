#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f39000.h"
#include "americas/src/sub_story/game/camera/camera_14093bee0.h"

void sub_144f39000(struct s_144f39000_0 *a1, struct s_144f39000_1 *a2, uint64_t a3)
{
    void *v1;
    struct s_144f39000_1 *v2;

    v1 = (void *)a2 + a3;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x18_64 = (uint64_t)a2;
    a2->f0x0_16 = 0xf00d;
    v2 = (struct s_144f39000_1 *)a1->f0x0_64;
    v2->f0x8_64 = 0;
    v2->f0x0_64 = (a3 << 16) + v2->f0x0_16 + 0xfffffffffff00000;
    a1->f0x28_64 = a3;
    a1->f0x20_64 = a3;
    *(uint128_u *)(a1->f0x18_64 + 16) = 0;
    return;
}
