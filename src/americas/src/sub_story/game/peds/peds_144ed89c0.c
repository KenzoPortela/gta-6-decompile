#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed89c0.h"
#include "americas/src/sub_story/game/network/network_1402665b0.h"
#include "americas/src/sub_story/game/scene/scene_1406edae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

int32_t sub_144ed89c0(void)
{
    uint32_t v1, v2, v5;
    void *v3;
    struct s_144ed89c0_33 *v4;

    v1 = atomic_add32((uint64_t)&g_1493f3608, 1);
    if (v1 >= *(uint32_u *)&g_1499f704c) {
        return v1;
    }
    v2 = v1;
    v3 = *(ptr_u *)&g_1499f7050;
    do {
        v4 = (struct s_144ed89c0_33 *)sub_144e25990(*(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)v2 << 3)) + 156));
        if (v4 != NULL) {
            sub_144ed8a30(v4->f0x18_64);
            v3 = *(ptr_u *)&g_1499f7050;
        }
        v5 = atomic_add32((uint64_t)&g_1493f3608, 1);
        v2 = v5;
    } while (v2 < *(uint32_u *)&g_1499f704c);
    return v5;
}

void sub_144ed8a30(struct s_144ed8a30_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_144e34640(a1->f0x170_64, a1->f0x1b8_8); return;
}
