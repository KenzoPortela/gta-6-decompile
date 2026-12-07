#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bed30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1456bed30(struct s_1456bed30_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct class_14663bde0 *v3;
    struct s_14503e5c0_0 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = *(ptr_u *)&g_14abcc310;
        v3->vt->vf12__purecall(v3, v1); return;
    }
    do {
        v4 = *(ptr_u *)(v1 + (v2 << 3) - 8);
        if (v4 != NULL) {
            sub_14503e5c0(v4);
        }
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, v1); return;
}
