#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce07f0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"

void sub_145ce07f0(struct s_145ce07f0_0 *a1, uint32_t a2)
{
    uint16_t v1, v7;
    void *v2, *v3, *v8, *v9;
    uint64_t v4, v5;
    uint32_t v6;

    sub_1400fd6e0(&g_147bc8d00);
    if (a2 == 0) {
        sub_140522430(&g_147bc8d00); return;
    }
    v1 = a1->f0x40_16;
    if (v1 == 0) {
        sub_140522430(&g_147bc8d00); return;
    }
    v2 = (void *)a1->f0x38_64;
    v3 = v2;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    for (;;) {
        if (*(uint32_u *)(v3 + 16) == a2) break;
        v3 = v3 + 24;
        v5 = v4 - 24;
        if (v4 == 24) {
            sub_140522430(&g_147bc8d00); return;
        }
        v4 = v5;
    }
    v6 = ((int64_t)((uint64_t)v3 - (uint64_t)v2) >> 3) * -6148914691236517205;
    if (v6 != -1) {
        v7 = v1 - 1;
        a1->f0x40_16 = v7;
        v8 = v2 + (uint64_t)v7 * 24;
        v9 = v2 + (uint64_t)(uint16_t)v6 * 24;
        *(uint64_u *)v9 = *(uint64_u *)v8;
        *(uint64_u *)(v9 + 8) = *(uint64_u *)(v8 + 8);
        *(uint32_u *)(v9 + 16) = *(uint32_u *)(v8 + 16);
    }
    sub_140522430(&g_147bc8d00); return;
}
