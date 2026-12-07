#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1458065b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/system/system_1416f4fc0.h"
#include "americas/src/sub_story/game/task/ai_143c61d20.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_1458065b0(struct class_146538838 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1458065b0_32 *v3;
    void *v6, *v7;
    struct s_1458065b0_33 *v8;

    sub_140813660(a1, (uint16_t)(a1->f0x48_64 == 0 ? (uint32_t)7 : 1));
    v1 = a1->f0x40_32;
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
        if (*(uint8_t *)(v7 + 48) == 3) {
            v8 = (struct s_1458065b0_33 *)sub_1450f21c0(*(uint32_u *)(v7 + 156));
            if (v8 != NULL) {
                v8->f0x4b0_32 = *(uint32_u *)&g_14a02df6c;
            }
        }
    }
    return;
}
