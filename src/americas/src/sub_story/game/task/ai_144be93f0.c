#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be93f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

int32_t sub_144be93f0(uint32_t a1)
{
    struct s_144be93f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_144be93f0_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x1c_32;
    }
    return v2;
}
