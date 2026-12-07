#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/scene/scene_140070c80.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_144ed2180(struct s_144ed2180_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144ed2180_32 *v3;
    void *v6;
    struct s_144e912a0_0 *v7;
    uint8_t v8, v9;

    if (a1->f0xa68_64 == 0) {
        return;
    }
    v1 = a1->f0xa70_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v2 = (uint32_t)v2 * v3->f0x8_32;
                        v7 = *(ptr_u *)(v6 + v2 + 32);
                        if (v7 != NULL) {
                            v2 = sub_144e91330(v7);
                            if (v2 != 0) {
                                sub_144e912a0(v7); return;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0xa68_64 = 0;
    a1->f0xa70_32 = 0x1ffff;
    v8 = a1->f0x2c3_8;
    if (v8 == 0) {
        sub_140397460(a1);
        v9 = a1->f0x2c3_8;
    } else {
        v9 = v8;
    }
    if (v9 == 1) {
        sub_140070c80(a1); return;
    }
    return;
}
