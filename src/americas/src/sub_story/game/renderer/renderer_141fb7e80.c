#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140114120.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b9b0.h"
#include "americas/src/sub_story/game/peds/peds_143026930.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

uint64_t sub_141fb7e80(struct s_141fb7e80_0 *a1, float a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v7, v8, v10;
    struct s_141fb7e80_32 *v3;
    void *v6, *v9;
    uint32_t local_3c;

    v1 = sub_1409559f0(a1, 0, 0, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
    v3 = (struct s_141fb7e80_32 *)sub_144edb7b0(v2);
    if (v3 != NULL) {
        local_3c = 0;
        sub_14179bab0(v2, 67, &local_3c);
        v3->f0x1734_32 = local_3c;
    }
    sub_14099ea50(a1);
    v4 = *(uint32_u *)&g_14abbef40;
    a1->f0x40_32 = v4;
    a1->f0x50_8 = 0;
    a1->f0x44_32 = 0;
    v1 = sub_14099e5d0(a1->f0x20_32);
    if (v1 == 0) {
        return v1;
    }
    v5 = a1->f0x38_32;
    v6 = (void *)(v1 + 104);
    v7 = v5 & 0x3fffff;
    if (v7 > 7 || v5 == 0) {
        v8 = v4;
    } else {
        v9 = v6 + (uint64_t)v7 * 24;
        if (*(uint32_u *)(v9 + 8) != v5) {
            v8 = v4;
        } else {
            v10 = f32_to_i64_trunc(a2 * 1000.0f);
            sub_140004b40(&g_147f032b8);
            *(uint32_u *)(v9 + 12) = v10 + *(uint32_u *)&g_14abbef40;
            sub_144d9dab0(&g_147f032b8);
            v8 = *(uint32_u *)&g_14abbef40;
        }
    }
    return sub_143026990(v6, a1->f0x4c_32, v8);
}
