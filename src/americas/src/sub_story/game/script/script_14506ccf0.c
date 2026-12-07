#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_141f703c0.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

float sub_14506ccf0(struct s_14506ccf0_0 *a1, struct s_14506ccf0_1 *a2)
{
    uint32_t v1, v9;
    void *v2;
    float v3;
    uint64_t v4, v5, v6, v8;
    uint128_t v7;

    v1 = a1->f0xec_32;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = (void *)a1->f0xf0_64;
    v3 = 0.0f;
    v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
    for (;;) {
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            v7 = ((fn_t)v6)(v2);
        } else if (v6 == (uint64_t)sub_141f703c0) {
            v7 = sub_14519bf00(*(uint32_u *)(v2 + 52), *(uint32_u *)(v2 + 112));
        } else if (v6 == (uint64_t)sub_143cfd7a0) {
            v7 = *(uint32_u *)(v2 + 104);
        } else {
            v7 = ((fn_t)v6)(v5, v2);
        }
        v3 = as_f32((uint32_t)v7) + v3;
        v2 = v2 + 288;
        v8 = v4 - 288;
        if (v4 != 288) goto continue_14506cd79;
        v9 = a1->f0xec_32;
        if (v9 == 0) break;
        return v3 / (float)(int64_t)(uint64_t)v9;
    continue_14506cd79:
        v4 = v8;
    }
    return 0.0f;
}
