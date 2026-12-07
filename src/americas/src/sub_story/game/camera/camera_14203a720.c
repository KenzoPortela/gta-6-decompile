#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203a720.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_14203a720(struct s_14203a720_0 *a1, void *a2)
{
    struct s_14203a720_32 *v1;
    struct s_14203a720_33 *v2;
    uint64_t v3;

    if (a1 != NULL) {
        v1 = (struct s_14203a720_32 *)sub_144da10f0(a1->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_14203a720_33 *)sub_144f3ea40(v1->f0x650_64, 266);
            if (v2 != NULL) {
                v3 = sub_144de7c70(v2->f0x128_32);
                return v3 == (uint64_t)a2;
            }
        }
    }
    return 0;
}
