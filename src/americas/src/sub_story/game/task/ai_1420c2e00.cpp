#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420c2e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_1412b5c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8aed0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

uint64_t class_1465c8750::vf4()
{
    struct s_144db7a60_0 *v1;
    struct s_1420c2e00_32 *v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = (struct s_1420c2e00_32 *)sub_144db7a60(v1);
    if (v2 != NULL) {
        v2 = (struct s_1420c2e00_32 *)sub_144dd7540(v2->f0x9c_32);
        if (v2 != NULL) {
            local_20 = 0;
            local_28 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1412b5c90)), 0, &local_20)));
            v2 = (struct s_1420c2e00_32 *)sub_140bdcb10(v1, &local_28);
        }
    }
    return (uint64_t)v2;
}
