#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d54920.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

struct s_145d54920_16 *sub_145d54920(struct s_145d54920_0 *a1)
{
    struct s_145d54920_16 *v1;
    float v2;
    uint128_t local_28;

    v1 = (struct s_145d54920_16 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return v1;
    }
    sub_144e90590(v1, a1->f0x8_64, a1->f0x10_32, 0, 0);
    local_28 = *(uint128_t *)((void *)a1 + 32);
    sub_140d507d0(v1, &local_28);
    v2 = a1->f0x30_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_144e90390(v1, 0xf997622b, a1->f0x34_32);
    return sub_140b6c9d0(v1);
}
