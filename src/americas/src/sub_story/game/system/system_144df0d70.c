#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df0d70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/task/ai_145233d40.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"

uint64_t sub_144df0d70(struct s_144df0d70_0 *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3, v4;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)(v1 + 240);
    if (v2 != (uint64_t)sub_144e05fe0) {
        v3 = ((fn_t)v2)(a1);
        v1 = (void *)a1->f0x0_64;
    } else {
        v3 = sub_144e05fe0(a1, a2);
    }
    v4 = *(uint64_u *)(v1 + 304);
    if (v4 != (uint64_t)class_146696f80__vf38) {
        return ((fn_t)v4)(a1, (uint32_t)v3, a3);
    }
    return sub_145233d50((void *)a1 + 16, (uint32_t)v3, a3);
}
