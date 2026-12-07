#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143391130.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143391130(struct s_143391130_0 *a1)
{
    struct s_143391130_32 *v1;
    float v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_143391130_32 *)sub_14108d5b0(a1->f0x18_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e90590(v1, a1->f0x20_64, a1->f0x28_32, 0, 0);
    local_38 = *(uint128_t *)((void *)a1 + 48);
    sub_140d507d0(v1, &local_38);
    local_28 = *(uint128_t *)((void *)a1 + 64);
    sub_141733c80(v1, &local_28);
    v2 = a1->f0x5c_f32;
    v1->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v2 < 0.0f) & as_u32(f32_min_x86(50.0f, v2));
    sub_144e90390(v1, 0x431375e1, a1->f0x50_32);
    sub_144e90390(v1, 0xf997622b, a1->f0x54_32);
    sub_144e90390(v1, 0xd30a036b, a1->f0x50_32);
    sub_140b6c9d0(v1); return;
}
