#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1451c62e0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/scene/scene_1407625d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144feae90.h"

void sub_1451c62e0(struct s_144da24a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1451c62e0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1451c62e0_32 *)sub_144da24a0(a1, a3);
    v2 = sub_144feb2b0(v1->f0x10_64, (uint8_t)v1->f0x20_32);
    if (v2 != 0) {
        sub_144feb2d0(a1, a2, v2); return;
    }
    *(uint32_u *)a2 = 0x3fffff;
    return;
}
