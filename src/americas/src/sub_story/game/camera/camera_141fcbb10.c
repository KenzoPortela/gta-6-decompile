#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fcbb10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

void sub_141fcbb10(struct s_141fcbb10_0 *a1, struct s_141fcbb10_1 *a2)
{
    struct s_144ff22e0_0 *v1;
    uint32_t v2;

    a2->f0x2c_64 = 0x100010100000000;
    *(uint128_u *)a2 = 0;
    v1 = (struct s_144ff22e0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144ff22e0(v1);
        a2->f0x8_64 = (uint64_t)v1;
    }
    a2->f0x20_32 = a1->f0x28_32;
    a2->f0x10_64 = a1->f0x1c_64;
    a2->f0x18_32 = 3;
    a2->f0x24_32 = a1->f0x24_32;
    v2 = a1->f0x30_32;
    a2->f0x44_32 = a1->f0x18_32;
    *(uint128_u *)((void *)a2 + 52) = *(uint128_u *)((void *)a1 + 8);
    a2->f0x48_32 = a1->f0x2c_32;
    a2->f0x1c_32 = v2;
    a2->f0x28_32 = a1->f0x34_32;
    return;
}
