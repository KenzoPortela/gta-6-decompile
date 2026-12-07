#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1450994d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/physics/physics_1401db700.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/scene/scene_140762810.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"
#include "americas/src/sub_story/game/task/ai_1453b9580.h"

void sub_1450994d0(struct s_1450994d0_0 *a1)
{
    uint16_t v1;
    struct s_1450994d0_32 *v2;
    uint32_t v3, v4, v5, v10;
    void *v6, *v11;
    uint64_t v7, v8;
    struct s_1450994d0_33 *v9;
    struct s_145099620_0 *v12;

    if (a1->f0x18_16 == 0) {
        return;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450994d0_32 *)a1->f0x10_64;
    v3 = v2->f0x0_32;
    v4 = v2->f0x4_32;
    v5 = v4 + v3;
    if (v5 == a1->f0x0_32) {
        return;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = (uint32_t)v1 << 3;
    v8 = 0;
    do {
        v9 = *(ptr_u *)(v6 + v8);
        if (v9 == NULL) goto continue_145099524;
        if (v9->f0x10_32 != v5) goto continue_145099524;
        sub_1453b9720(a1, 0);
        v10 = v9->f0x14_32;
        v11 = (void *)a1->f0x8_64;
        memmove(v11 + (uint64_t)v3 * 80, v11 + (uint64_t)v9->f0x10_32 * 80, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 6));
        v9->f0x10_32 = v9->f0x10_32 - v4;
        v9->f0x8_64 = v9->f0x8_64 + (((-(uint64_t)v4 << 2) - v4) << 4);
        v12 = (struct s_145099620_0 *)v9->f0x0_64;
        if (v12 != NULL) {
            sub_145099620(v12);
        }
        sub_1453b9760(a1, v3 + v10, v4); return;
    continue_145099524:
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}
