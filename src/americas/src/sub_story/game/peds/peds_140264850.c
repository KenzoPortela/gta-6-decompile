#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

void *sub_140264850(struct s_140264850_0 *a1)
{
    void *v1;
    struct s_140264850_34 *v2;

    v1 = (void *)((fn_t)a1->f0x30_64)();
    if (v1 != NULL && (v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696), (*(uint8_t *)((v2 != NULL ? (uint64_t)v2 : *(uint64_u *)&g_14abcd240 + 104) + 17) & 0x20) != 0)) {
        sub_1411b37f0(a1, v1);
    }
    return v1;
}
