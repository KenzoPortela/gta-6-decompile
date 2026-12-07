#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cd8c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14031c0a0.h"
#include "americas/src/sub_story/game/peds/peds_141549fc0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

__regs_t sub_142cd8c80(struct s_142cd8c80_0 *a1)
{
    uint128_t xmm0;
    struct s_142cd8c80_32 *v1;
    uint32_t v2;
    uint64_t v3;
    float v4;

    v1 = (struct s_142cd8c80_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v1 = (struct s_142cd8c80_32 *)sub_144f1bf10(v1->f0x9c_32);
        if (v1 != NULL) {
            v2 = a1->f0x8_32;
            v3 = sub_144ec04e0(v1, v2);
            if ((uint8_t)v3 == 0) {
                v4 = *(float_u *)&g_14abbe100;
                sub_141549fc0(v1, v2, v4 + v4, 1);
                return __tailcall(sub_143d20e60(v1, 0x7530));
            }
            v1 = (struct s_142cd8c80_32 *)v3;
        }
    }
    return __regs(  (uint64_t)v1,   xmm0);
}
