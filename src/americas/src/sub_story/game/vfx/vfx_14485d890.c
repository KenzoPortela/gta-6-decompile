#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14485d890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"

struct s_14485d890_16 *sub_14485d890(struct s_145110cd0_2 *a1, void *a2, uint8_t a3)
{
    struct s_140221f20_1 *v1, *v4;
    uint8_t v2;
    struct s_14485d890_16 *v3;
    uint64_t v5, v6;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    local_4c = 0;
    if (((a1 != NULL) | (a3 ^ 1)) != 0) {
        v1 = NULL;
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)a2;
        v1 = (struct s_140221f20_1 *)sub_140221a40(&local_38, &local_4c, 1);
        v2 = v1 != NULL;
    }
    v3 = (struct s_14485d890_16 *)sub_140221da0();
    if (v3 == NULL) {
        return v3;
    }
    sub_140222100(v3, 0, 20.0f, 0, 500);
    if (a1 == NULL) {
        if (v2 == 0) {
            v4 = NULL;
            v5 = 0;
            sub_140221f20(v3, v4, v5);
        } else if (v1 != NULL) {
            v6 = local_4c;
            sub_140221f20(v3, v1, v6);
        }
    } else {
        sub_140319800(v3, a1);
    }
    local_48 = *(uint128_t *)a2;
    sub_1451c5ee0(v3, &local_48);
    v3->f0xbd7_8 = v3->f0xbd7_8 | 8;
    v3->f0xbd5_8 = 5;
    sub_1404a7ee0(v3);
    return v3;
}
