#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d158a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145d158a0(struct s_145d158a0_0 *a1)
{
    struct s_141d40f90_0 *v1;
    struct s_1415e6800_0 *v2;
    struct s_1415e6800_0 *v3;
    uint8_t local_40[40];

    *(uint128_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[32] = 0;
    *(uint64_u *)local_40 = (uint64_t)a1 + 0x220350;
    *(uint64_u *)&local_40[8] = 1024;
    v1 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v1);
    *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
    *(ptr_u *)((uint64_t)a1 + 0x220750) = v1;
    sub_141d40f90(v1, 0, 256, 4, 2, local_40, 2, 45, 0, 0);
    v2 = (struct s_1415e6800_0 *)sub_144f97130(88);
    sub_14002fc20(v2);
    a1->f0x2b1a0_64 = (uint64_t)v2;
    sub_140233790(v2, 1024, 16);
    v3 = (struct s_1415e6800_0 *)sub_144f97130(88);
    sub_14002fc20(v3);
    a1->f0x2b1a8_64 = (uint64_t)v3;
    sub_140233790(v3, 0x8000, 4);
    return;
}
