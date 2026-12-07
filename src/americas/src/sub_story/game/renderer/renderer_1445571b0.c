#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445571b0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_1445571b0(struct s_1445571b0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7;
    void *v2, *v6;
    struct s_14503e5c0_0 *v8;
    struct class_14663bde0 *v9;
    struct s_14503e5c0_0 *v10;

    v1 = a1->f0x18_64;
    v2 = (void *)a1->f0x10_64;
    v3 = 0;
    while (v1 != v3) {
        v4 = sub_1406febe0(*(uint64_u *)(*(uint64_u *)(v2 + (v3 << 3)) + 56));
        if (v4 != 0) {
            *(uint128_t *)(v4 + 144) = 0;
        }
        v3 = v3 + 1;
    }
    v5 = a1->f0x40_64;
    if (v5 != 0) {
        if (v5 < 3) {
            v6 = (void *)a1 + 72;
        } else {
            v6 = (void *)a1->f0x48_64;
        }
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v6 + (v7 << 3));
            if (v8 != NULL) {
                sub_14503e5c0(v8);
            }
            v7 = v7 + 1;
        } while (v5 != v7);
        if (a1->f0x40_64 >= 3) {
            v9 = *(ptr_u *)&g_14abcc310;
            v9->vt->vf12__purecall(v9, a1->f0x48_64);
        }
    }
    a1->f0x40_64 = 0;
    v10 = (struct s_14503e5c0_0 *)a1->f0x58_64;
    if (v10 != NULL) {
        sub_14503e5c0(v10);
    }
    a1->f0x58_64 = 0;
    return;
}
