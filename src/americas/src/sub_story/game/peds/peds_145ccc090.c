#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ccc090.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_141fa9e20.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"

void sub_145ccc090(struct s_145ccc090_0 *a1, void *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (v2 << 2);
    if ((uint64_t)a2 + 4 != (uint64_t)v3) {
        for (;;) {
            v4 = a2 + 4;
            sub_1450c0820(a2, v4);
            if ((uint64_t)a2 + 8 != (uint64_t)v3) {
                a2 = v4;
            } else {
                break;
            }
        }
        v2 = a1->f0x4_32;
        v1 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v2 - 1;
    a1->f0x4_32 = v5;
    sub_144e3af50(v1 + ((uint64_t)v5 << 2));
    return;
}
