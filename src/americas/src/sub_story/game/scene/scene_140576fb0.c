#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140576fb0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/vfx/vfx_145024890.h"

void sub_140576fb0(struct s_140576fb0_0 *a1)
{
    uint32_t v1, v4, v7;
    void *v2, *v5;
    uint64_t v3, v6;

    v1 = *(uint32_u *)&g_14a1ee92c;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a1ee930;
    v3 = 0;
    v4 = a1->f0x4_32;
    for (;;) {
        v5 = (void *)a1->f0x8_64;
        v6 = sub_145024890(v4, v5, *(uint32_u *)(v2 + (v3 << 3)));
        if ((uint32_t)v6 != -1) {
            v7 = v4 - 1;
            if (v7 != (uint32_t)v6) {
                *(uint64_u *)(v5 + ((uint64_t)(uint32_t)v6 << 3)) = *(uint64_u *)(v5 + ((uint64_t)v7 << 3));
                v6 = a1->f0x4_32 - 1;
                v2 = *(ptr_u *)&g_14a1ee930;
            }
            a1->f0x4_32 = v6;
            v4 = v6;
        }
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    return;
}
