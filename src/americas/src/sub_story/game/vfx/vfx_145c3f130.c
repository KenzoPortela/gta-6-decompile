#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f130.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145c3f130(struct s_145c3f130_0 *a1)
{
    struct s_140b6c9d0_0 *v1;

    v1 = (struct s_140b6c9d0_0 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    sub_140b6c670(v1, (void *)a1 + 32);
    *(uint128_t *)((void *)v1 + 720) = *(uint128_t *)((void *)a1 + 96);
    sub_144e90390(v1, 0xc052dea7, a1->f0x70_32);
    sub_144e90390(v1, 0xfac631ad, a1->f0x74_32);
    sub_144e90390(v1, 0xb664ee5a, a1->f0x78_32);
    sub_144e90390(v1, 0x76f00e50, a1->f0x7c_32);
    sub_144e90390(v1, 0x1aceb730, a1->f0x80_32);
    sub_144e90390(v1, 0x47ef2c5d, a1->f0x84_32);
    sub_144e90390(v1, 0x110935eb, a1->f0x88_32);
    sub_140b6c9d0(v1); return;
}
