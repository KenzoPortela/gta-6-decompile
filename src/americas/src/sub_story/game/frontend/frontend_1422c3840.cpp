#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c3840.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140fde840.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c37c0.h"

void sub_1422c3840(uint64_t a1, struct class_1461a87a0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461a2120 *)((struct class_1461a2120 *)a2))->deleting_dtor();
        a2->vt = ((struct class_1461a87a0_vtbl *)((void *)&g_1461a87a0));
        a2->f0x8_64 = (uint64_t)&g_1461a89a0;
        a2->f0x10_64 = (uint64_t)&g_1461a89b0;
        a2->f0x18_64 = (uint64_t)&g_1461a89c0;
        a2->f0x20_64 = (uint64_t)&g_1461a89d0;
        a2->f0x28_64 = (uint64_t)&g_1461a89e0;
        *(uint128_u *)(((char *)((void *)a2)) + 376) = 0;
    }
    return;
}
