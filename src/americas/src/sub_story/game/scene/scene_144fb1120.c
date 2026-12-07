#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144fb1120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a440.h"
#include "americas/src/sub_story/game/audio/audio_14205cf50.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e681d0.h"

void sub_144fb1120(struct s_144fb1120_0 *a1, struct s_144fb1120_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_144fb1120_32 *v5;
    struct s_14010a440_0 *v6;

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = (void *)(sub_144db6340(a1->f0x9c_32) + 1664);
        v4 = 0;
        do {
            v5 = *(ptr_u *)((void *)a2 + v4 + 8);
            sub_14010a3c0(v3, v5->f0x50_64, v5->f0x71_8);
            v4 = v4 + 8;
        } while (v2 != v4);
    }
    v6 = (struct s_14010a440_0 *)sub_144e681d0(a1->f0x9c_32);
    if (v6 != NULL) {
        sub_14010a440(v6); return;
    }
    return;
}
