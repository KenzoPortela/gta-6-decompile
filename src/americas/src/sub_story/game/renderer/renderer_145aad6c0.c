#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/renderer_141d206f0.h"
#include "americas/src/sub_story/game/physics/physics_141fb57a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145aad6c0(struct s_145aad6c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1415e6800_0 *v2;
    struct s_1415e6800_0 *v3;
    struct s_1415e6800_0 *v4;

    v1 = a1->f0x0_32;
    v2 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v2 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v2);
    a1->f0x8_64 = (uint64_t)v2;
    sub_141d20d40(v2, 0, v1, 84, 0, 0);
    a1->f0x10_32 = v1;
    v3 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v3 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v3);
    a1->f0x18_64 = (uint64_t)v3;
    sub_141d20d40(v3, 0, a2, 32, 0, 0);
    a1->f0x20_32 = a2;
    v4 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v4 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v4);
    a1->f0x28_64 = (uint64_t)v4;
    sub_141d20d40(v4, 0, 16, 16, 0, 0);
    a1->f0x30_32 = 16;
    return;
}
