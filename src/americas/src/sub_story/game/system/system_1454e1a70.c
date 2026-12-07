#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e1a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"

void *sub_1454e1a70(struct s_1454e1a70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5;
    struct s_1454e1a70_32 *v2;
    void *v3;
    struct s_1454e1a70_34 *v4;
    uint64_t v6, v7;
    struct s_1454e1a70_35 *v8;
    struct s_1454e1a70_36 *v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1454e1a70_32 *)sub_14526f770(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1888_64;
        if (v3 != NULL) {
            return v3;
        }
    }
    if ((uint8_t)sub_144e238f0(v1) == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)(*(uint64_u *)&g_14a9ec5b0 + 24);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = v4->f0x8_32;
    if (v5 == 0) {
        return NULL;
    }
    v6 = (v5 < 64 ? v5 : 64) << 4;
    v7 = 0;
    do {
        v8 = *(ptr_u *)((void *)v4 + v7 + 24);
        if (v8 == NULL || (void *)v8 == a1) goto continue_b9;
        if ((uint8_t)sub_144fe0120(v8, a1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            a4 = __clobbered_r9;
            goto continue_b9;
        }
        v9 = (struct s_1454e1a70_36 *)sub_14526f770(v8->f0x9c_32);
        if (v9 == NULL) {
            a4 = __clobbered_r9;
            goto continue_b9;
        }
        v3 = (void *)v9->f0x1888_64;
        if (v3 != NULL) {
            return v3;
        }
        a4 = __clobbered_r9;
    continue_b9:
        v7 = v7 + 16;
    } while (v6 != v7);
    return NULL;
}
