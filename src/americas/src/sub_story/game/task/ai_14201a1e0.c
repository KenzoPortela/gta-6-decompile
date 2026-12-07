#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201a1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int32_t sub_14201a1e0(void *a1, struct s_14201a1e0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_144fb8950_0 *v2;
    struct s_14201a1e0_32 *v4;
    struct s_14201a1e0_33 *v5;
    uint128_t v6;

    if ((*(uint8_t *)(a1 + 55) & 2) == 0 || (*(uint8_t *)(a1 + 47) & 0x20) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144fb8950_0 *)sub_144fab120(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144fb8930(v2) == 0) {
        return v3;
    }
    v4 = (struct s_14201a1e0_32 *)sub_144e63d10(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_14201a1e0_33 *)v4->f0x928_64;
    if (v5 == NULL || (uint8_t)(v5->f0xc_8 - 3) < 254) {
        v6 = VCALL(v5, 8)(v5);
    } else {
        v6 = v5->f0x70_32;
    }
    if (as_f32((uint32_t)v6) > 0.5f) {
        return v3;
    }
    return 0;
}
