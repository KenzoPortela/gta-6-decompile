#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae380.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_1417ae310(struct s_1417ae310_0 *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct s_1411b3c40_0 *v3;

    v1 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1411b3c40_0 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1411b3c40(v3, 1);
        v4 = *(uint32_u *)v1;
    }
    v5 = sub_144f3aef0(v4);
    if (v5 != 0) {
        sub_145478af0(v5 + 16, 84, *(uint32_u *)&g_14abbef40);
    }
    sub_1417ae380(a1); return;
}
