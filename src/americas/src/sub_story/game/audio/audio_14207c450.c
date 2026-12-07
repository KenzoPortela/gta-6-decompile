#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14207c450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_14207c450(struct s_14207c450_0 *a1, struct s_14207c450_1 *a2)
{
    struct s_14207c450_32 *v1;
    struct s_1401141c0_0 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    uint32_t local_3c;
    uint128_t local_38;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_14207c450_32 *)sub_144ef6110(a1->f0x9c_32);
    if (v1 != NULL) {
        if (sub_144f81f90(v1->f0x128_32) != 0) {
            v2 = (struct s_1401141c0_0 *)sub_144fc0590(a2->f0x9c_32);
            if (v2 != NULL) {
                v3 = sub_140113ea0(v1);
                sub_1400f1800(v1->f0x128_32, &local_3c);
                v4 = local_3c;
                local_38 = 0;
                v5 = sub_1401141c0(v2, v4, (uint32_t)v3, 0, &local_38);
                if ((uint32_t)v5 != 2) {
                    return 1;
                }
            }
        }
    }
    if ((uint8_t)sub_144ef6160(a1) != 0) {
        v6 = sub_140263e20(a1, a2);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    return 0;
}
