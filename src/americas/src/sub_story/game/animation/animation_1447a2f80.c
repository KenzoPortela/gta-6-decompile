#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1447a2f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_1424e8620.h"

int8_t sub_1447a2f80(struct s_1447a2f80_0 *a1, struct s_1447a2f80_1 *a2)
{
    bool v1;
    uint64_t v2;

    v1 = a2->f0x4_32 != *(uint32_u *)a1->f0x0_64;
    if (!v1) {
        v2 = sub_1424e8620(a2->f0x8_64);
        *(uint32_u *)a1->f0x8_64 = v2;
    }
    return v1;
}
