#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/system/system_1416f6a70.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_142d98410(struct s_142d98410_0 *a1, struct s_142d98410_1 *a2)
{
    struct s_1416f6a70_0 *v1;
    struct s_1401141c0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    struct s_142d98410_32 *v6;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1416f6a70_0 *)sub_144f81f90(a1->f0x128_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1401141c0_0 *)sub_144fc0590(a2->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_1400f1800(a1->f0x128_32, &local_6c);
    v3 = local_6c;
    local_58 = 0;
    if ((uint8_t)sub_140bf3f80(v2, v3, &g_14a9d6070, &g_14a9d6070, 0, &local_58) != 0) {
        local_68 = 0;
        v4 = sub_140113ea0(a1);
        v5 = sub_1401141c0(v2, v3, (uint32_t)v4, 0, &local_68);
        if ((uint32_t)v5 != 2) {
            return 1;
        }
        v6 = (struct s_142d98410_32 *)sub_1416f6a70(v1, a2);
        if (v6 != NULL) {
            return (v6->f0x3e_8 & 4) >> 2;
        }
    }
    return 0;
}
