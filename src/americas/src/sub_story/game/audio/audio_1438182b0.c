#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1438182b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/camera/camera_143d20bd0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

void sub_1438182b0(void *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1438182b0_32 *v3;
    void *v6;
    struct s_143d20ed0_0 *v7;

    v1 = *(uint32_u *)a1;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = (struct s_143d20ed0_0 *)sub_144f1bf10(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
            if (v7 != NULL) {
                sub_143d20ed0(v7, 0.0, 0); return;
            }
        }
    }
    return;
}
