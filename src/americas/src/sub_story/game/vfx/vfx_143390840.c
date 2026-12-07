#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_143390840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143390840(struct s_143390840_0 *a1)
{
    struct s_143390840_32 *v1;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143390840_32 *)sub_14108d5b0(a1->f0x18_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x20_64, a1->f0x28_32, 0, 0);
    local_38 = *(uint128_t *)((void *)a1 + 64);
    sub_140d507d0(v1, &local_38);
    local_28 = *(uint128_t *)((void *)a1 + 80);
    sub_141733c80(v1, &local_28);
    sub_144e90390(v1, 0xf997622b, a1->f0x64_32);
    sub_144e90390(v1, 0x431375e1, a1->f0x68_32);
    sub_144e90390(v1, 0x2607f41e, a1->f0x6c_32);
    sub_144e90390(v1, 0x10c1c125, a1->f0x74_32);
    sub_144e90390(v1, 0xd30a036b, a1->f0x70_32);
    sub_144e90390(v1, 0x6cfd9a13, a1->f0x78_32);
    sub_144e90390(v1, 0xbeaa5fd7, a1->f0x7c_32);
    v1->f0x388_8 = a1->f0x90_8;
    sub_140b6c9d0(v1); return;
}
