#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a0460.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_14094f4f0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"

int8_t sub_1414a0460(uint32_t a1)
{
    struct s_1414a0460_32 *v1;
    struct s_144f3add0_0 *v2;
    struct s_14094f4f0_0 *v3;

    v1 = (struct s_1414a0460_32 *)sub_144f013e0(a1);
    if (v1 != NULL) {
        if ((v1->f0x5a1_8 & 1) != 0) {
            v2 = (struct s_144f3add0_0 *)sub_144f01450(v1);
            if (v2 != NULL) {
                if ((uint8_t)sub_1414a04c0(v2) != 0) {
                    return 0;
                }
            }
        }
    }
    v3 = (struct s_14094f4f0_0 *)sub_144f20ff0(a1);
    if (v3 != NULL) {
        v3 = (struct s_14094f4f0_0 *)sub_14094f4f0(v3);
        if ((uint8_t)(uint64_t)v3 != 0) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_1414a04c0(struct s_144f3add0_0 *a1)
{
    return sub_144f3add0(a1, 32);
}
