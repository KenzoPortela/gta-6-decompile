#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411e24b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"

void sub_1411e24b0(struct s_1411e24b0_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9;
    struct s_1411e24b0_32 *v2;
    void *v4;
    bool v7;
    uint64_t v8;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        a1->f0x268_32 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = (void *)v2->f0x28_64;
    v5 = *(uint32_u *)(v4 + ((uint64_t)v3 << 2));
    if ((~v5 & v2->f0x30_32) != 0) {
        a1->f0x268_32 = 0;
        return;
    }
    if ((v5 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v6 = v2->f0x8_32;
        v7 = a1->f0x170_32 == 7;
        v8 = v2->f0x0_64;
        a1->f0x268_32 = 0;
        if (v8 == 0 || (v7 | a2) == 0) {
            return;
        }
        a1->f0x170_32 = 3;
        v9 = (v3 * v6 / v6) & 0x1ffff;
        local_34 = (*(uint32_u *)(v4 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
        *(ptr_u *)local_30 = &local_34;
        *(ptr_u *)&local_30[8] = (void *)sub_143059ba0;
        *(ptr_u *)&local_30[16] = (void *)sub_1413b41f0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_30, 0);
        return;
    }
    a1->f0x268_32 = 0;
    return;
}
