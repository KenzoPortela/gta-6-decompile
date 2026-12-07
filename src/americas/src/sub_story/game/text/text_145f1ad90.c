#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1ad90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_145f1ad90(void *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v6, *v7;
    uint32_t v4, v8;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v9;
    struct s_14503e5c0_0 *v10;
    uint64_t v11;

    if (a2 == 0) {
        return;
    }
    v1 = a1 + (a2 << 6) - 40;
    for (;;) {
        v2 = (void *)(*(uint64_u *)v1 & 0xfffffffffffffffc);
        v3 = v2 + 8;
        v4 = atomic_add32((uint64_t)v3, 0xffffffff);
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14abcc310;
            v5->vt->vf12__purecall(v5, v2);
        }
        v6 = (void *)(*(uint64_u *)(v1 - 16) & 0xfffffffffffffffc);
        v7 = v6 + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = *(ptr_u *)&g_14abcc310;
            v9->vt->vf12__purecall(v9, v6);
        }
        v10 = *(ptr_u *)(v1 - 24);
        if (v10 != NULL) {
            sub_14503e5c0(v10);
        }
        v1 = v1 - 64;
        v11 = a2 - 1;
        if (a2 == 1) break;
        a2 = v11;
    }
    return;
}
