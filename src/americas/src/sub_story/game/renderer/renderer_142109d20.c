#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142109d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/camera/camera_140a56e00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145311de0.h"

float sub_142109d20(struct class_14665a4f0 *a1)
{
    struct s_142109d20_32 *v1;
    struct s_142109d20_33 *v2;
    struct s_142109d20_34 *v3;
    struct s_142109d20_35 *v4;
    uint64_t v5, v6;

    v1 = (struct s_142109d20_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return *(float_u *)&g_14a9508f4;
    }
    v2 = (struct s_142109d20_33 *)sub_144ef6110(v1->f0x9c_32);
    if (v2 == NULL) {
        return *(float_u *)&g_14a9508f4;
    }
    if (sub_144f81f90(v2->f0x128_32) == 0) {
        return *(float_u *)&g_14a9508f4;
    }
    v3 = (struct s_142109d20_34 *)sub_144edb7b0(v1->f0x9c_32);
    if (v3 != NULL && v3->f0x15f0_32 == 2) {
        v4 = (struct s_142109d20_35 *)sub_145311de0(a1);
        v5 = sub_140a570b0(v4->f0x10_32, v4->f0x48_32);
        v6 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0((uint32_t)v5, (uint32_t)v6) >= 0xafc9) {
            return 10.0f;
        }
    }
    return *(float_u *)&g_14a9508f4;
}
