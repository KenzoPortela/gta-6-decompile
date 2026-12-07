#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140d11730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd9740.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

int8_t sub_140d11730(struct s_140d11730_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    struct s_140d11730_32 *v2;
    uint64_t v3;
    uint32_t local_1c;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e725b0(v1) != 0) {
        return 0;
    }
    v2 = (struct s_140d11730_32 *)sub_144efb210(v1);
    if (v2 != NULL) {
        v3 = sub_1406e5e60(v2->f0xf0_64, v2->f0xf8_16, a1, 0, a2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    sub_140cd9960(&local_1c, v4);
    v5 = local_1c;
    v3 = sub_1402eb220(v5, 2, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    v3 = sub_1402eb220(v5, 1, 0);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    return 0;
}
