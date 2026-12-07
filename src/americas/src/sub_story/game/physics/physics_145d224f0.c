#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145d224f0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14131b190.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141da49c0.h"
#include "americas/src/sub_story/game/network/network_14593f940.h"
#include "americas/src/sub_story/game/peds/peds_145d19e50.h"

void sub_145d224f0(struct class_146399310 *a1)
{
    int32_t v1;
    void *v2, *v4;
    int64_t v3, v6;
    uint64_t v5, v7, v8;
    struct s_14593f940_0 *v9;

    v1 = *(uint32_u *)&g_14a1e8868;
    if (v1 == 8) {
        v2 = (void *)g_14a1e8728;
        v3 = 0;
        do {
            v3 = v3 + 1;
            *(uint64_u *)(v2 + 32) = *(uint64_u *)(v2 + 72);
            v4 = v2 + 40;
            *(v256_u *)v2 = *(v256_u *)v4;
            v5 = *(int32_u *)&g_14a1e8868;
            v6 = v5 - 1;
            v2 = v4;
        } while (v3 < v6);
    } else {
        v6 = v1;
        v5 = (uint32_t)(v1 + 1);
    }
    *(uint32_u *)&g_14a1e8868 = v5;
    v7 = v6 * 40;
    sub_140e4fdb0((void *)&g_14a1e872c + v7);
    *(uint32_u *)(g_14a1e8728 + v7) = (uint32_t)sub_14131b190(0, 1);
    v8 = v7 + (uint64_t)g_14a1e874e;
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfe) | ((a1->f0xb26e_8 >> 2) & 1);
    v9 = (struct s_14593f940_0 *)a1->vt->vf39(a1);
    if (v9 != NULL) {
        *(uint8_t *)(g_14a1e874c + v7) = (uint8_t)sub_14593f940(v9, 1, 0);
        *(uint8_t *)(g_14a1e874d + v7) = (uint8_t)sub_14593f940(v9, 0, 1);
    }
    return;
}
