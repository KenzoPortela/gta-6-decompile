#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14235b570.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/3rdparty/scaleform/setTextFormat.h"
#include "americas/src/sub_story/game/frontend/maxScrollH.h"
#include "americas/src/sub_story/game/streaming/antiAliasType.h"

void sub_14235b570(struct s_14235b570_0 *a1, struct s_1405949f0_0 *a2)
{
    float v1, v3;
    int32_t v2;
    uint32_t local_2c;

    v1 = a1->f0x6c_f32;
    local_2c = 0;
    sub_142318920(a2, &local_2c);
    v2 = local_2c;
    a1->f0x6c_f32 = (float)v2;
    if (v2 < 1) {
        sub_1411cf300(a1);
    } else {
        sub_141601be0(a1);
    }
    v3 = a1->f0x6c_f32 - v1;
    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3))) {
        sub_14233e300(a1);
        sub_14233e290(a1);
        sub_14233e470(a1, a2); return;
    }
    return;
}
