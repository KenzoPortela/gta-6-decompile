#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fcba80.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

void sub_141fcba80(struct s_141fcba80_0 *a1, struct s_141fcba80_1 *a2)
{
    struct s_144ff22e0_0 *v1;

    *(uint128_u *)a2 = 0;
    a2->f0x30_32 = 0x1000101;
    v1 = (struct s_144ff22e0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144ff22e0(v1);
        a2->f0x8_64 = (uint64_t)v1;
    }
    a2->f0x20_32 = a1->f0x28_32;
    a2->f0x1c_32 = a1->f0x24_32;
    a2->f0x10_64 = a1->f0x1c_64;
    a2->f0x24_64 = a1->f0x30_64;
    a2->f0x2c_32 = a1->f0x2c_32;
    a2->f0x18_32 = a1->f0x38_32;
    *(uint128_u *)((void *)a2 + 52) = *(uint128_u *)((void *)a1 + 8);
    a2->f0x44_32 = a1->f0x18_32;
    a2->f0x48_32 = a1->f0x3c_32;
    return;
}
