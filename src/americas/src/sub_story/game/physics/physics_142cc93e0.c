#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142cc93e0.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t sub_142cc93e0(struct s_142cc93e0_0 *a1)
{
    uint32_t v1, v4;
    void *v2;
    struct s_140876f40_0 *v3;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (void *)sub_14526f780(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_140876f40_0 *)sub_145451dc0(v2);
    v4 = a1->f0x0_32;
    if (v4 != 0) {
        return sub_141023090(v3, v4);
    }
    v2 = (void *)sub_144f013e0(v1);
    if (v2 != NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140876f40)(v3, v2 + 896, 0, 0);
    }
    return (uint64_t)v2;
}
