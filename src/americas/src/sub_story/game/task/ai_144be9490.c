#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be9490.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

uint64_t sub_144be9490(uint32_t a1)
{
    struct s_144be9490_32 *v1;
    uint64_t v2;

    v1 = (struct s_144be9490_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xb8_64;
    }
    return v2;
}
