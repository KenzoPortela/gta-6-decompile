#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f80db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/camera/camera_1438ebab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145a4ef00.h"

void sub_142f80db0(struct s_142f80db0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_142f80db0_32 *v3;
    void *v6, *v7;
    struct s_142f80db0_33 *v8;
    struct s_142f80db0_34 *v9;

    v1 = a1->f0x0_32;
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
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
        v8 = (struct s_142f80db0_33 *)sub_145a4ef00(v7);
        if (v8 != NULL) {
            if (v8->f0x4_32 != 0) {
                v9 = (struct s_142f80db0_34 *)v8->f0x8_64;
                sub_1438efdd0(v7, v9->f0xa4_f32 / v9->f0xa8_f32 - a1->f0x4_f32); return;
            }
        }
    }
    return;
}
