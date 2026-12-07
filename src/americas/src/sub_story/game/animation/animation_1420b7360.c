#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7360.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_1420b7360(struct s_1420b7360_0 *a1, void *a2)
{
    void *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4;

    v1 = (void *)a1 + 48;
    sub_1400fd6e0(v1);
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        sub_140522430(v1); return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = (uint64_t)v2 << 3;
    v5 = v3 + v4;
    for (;;) {
        v6 = v3 + 8;
        if (*(uint64_u *)v3 == (uint64_t)a2) break;
        if (v4 == 8) {
            sub_140522430(v1); return;
        }
        v3 = v6;
        v4 = v4 - 8;
    }
    memmove(v3, v6, v5 - (uint64_t)v6);
    a1->f0x4_32 = a1->f0x4_32 - 1;
    sub_140522430(v1); return;
}
