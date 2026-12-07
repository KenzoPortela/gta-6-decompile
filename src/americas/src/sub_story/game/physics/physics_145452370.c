#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145452370.h"
#include "americas/src/sub_story/game/task/ai_14014a8e0.h"
#include "americas/src/sub_story/game/audio/audio_140348a00.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/scene/scene_145200eb0.h"

void sub_145452370(struct s_145452370_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_145452370_32 *v2, *v3;
    uint64_t v4, v5;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145452370_32 *)a1->f0x18_64;
    v3 = v2;
    v4 = 0;
    while ((v3->f0x27_8 & 0x10) != 0 || v3->f0x14_32 != a2) {
        v4 = v4 + 1;
        if (v1 == v4) {
            return;
        }
        v3 = (void *)v3 + 40;
    }
    v5 = v1 - 1;
    if (v4 != v5) {
        sub_140348d60(v3, (void *)v2 + v5 * 40);
        v4 = a1->f0x14_32 - 1;
        v5 = v4;
        v2 = (struct s_145452370_32 *)a1->f0x18_64;
    }
    a1->f0x14_32 = v5;
    sub_145200eb0((void *)v2 + v4 * 40); return;
}
