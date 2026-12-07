#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066f180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/audio/audio_14066f280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14066f2f0.h"
#include "americas/src/sub_story/game/scene/scene_14066fab0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

void sub_14066f180(struct s_14066f180_0 *a1)
{
    void *v1;
    struct s_14066fab0_0 *v2;
    struct s_14066f180_32 *v3;
    uint32_t v4, v5;
    struct s_14066f2f0_0 *v6;

    if (a1->f0x30_8 != 4) {
        return;
    }
    if ((uint8_t)sub_144fbbe40(a1->f0xb4_32, a1->f0xcc_32) == 0) {
        return;
    }
    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_14066fab0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_14999ee54);
    if (v2 != NULL) {
        if (a1->f0xc2_16 != 10) {
            sub_14066fab0(v2, a1);
        } else {
            sub_14066f3a0(v2, 1);
        }
    }
    v3 = (struct s_14066f180_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14999b05c);
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v5 = v3->f0xc_32;
        if (a1->f0xc2_16 == 10) {
            sub_14066f270(v4, v5);
        } else {
            sub_14066f260(v4, v5, a1);
        }
    }
    v6 = (struct s_14066f2f0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_1492d79dc);
    if (v6 != NULL) {
        if (a1->f0xc2_16 == 10) {
            sub_14066f5a0(v6, 1); return;
        }
        sub_14066f2f0(v6, a1); return;
    }
    return;
}

void sub_14066f260(uint32_t a1, uint32_t a2, struct s_142f66950_1 *a3)
{
    sub_14066f280(a1, a2, a3); return;
}

void sub_14066f270(uint32_t a1, uint32_t a2)
{
    sub_14066f280(a1, a2, 0); return;
}
