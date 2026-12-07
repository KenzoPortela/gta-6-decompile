#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c45bd0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"

void sub_145c45bd0(struct s_145c45bd0_0 *a1)
{
    uint32_t v1;
    struct s_144da31b0_0 *v2;
    uint64_t v3, v5;
    struct s_1409519a0_0 *v4;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_144da31b0_0 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        for (;;) {
            v4 = (struct s_1409519a0_0 *)sub_144da31b0(v2);
            if (v4 != NULL) {
                sub_1409519a0(v4, 1, 0x7585d45d);
            }
            v2 = (void *)v2 + 24;
            v5 = v3 - 24;
            if (v3 == 24) break;
            v3 = v5;
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x40_32 = 0;
    return;
}
