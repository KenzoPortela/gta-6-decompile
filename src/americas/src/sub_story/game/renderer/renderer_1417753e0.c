#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417753e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bfc90.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

uint64_t sub_1417753e0(struct s_1417753e0_0 *a1)
{
    uint64_t v1, v9;
    uint32_t v2, v4, v6, v7, v8, v10, v11, v12, v13;
    struct s_1417753e0_32 *v3;
    void *v5;
    uint8_t local_40[12];
    uint8_t local_30[32];

    sub_144dd57c0(local_30, 0, sub_140004380, 0, 0);
    v1 = sub_145227dc0(a1->f0x0_64, a1->f0x10_64, *(uint64_u *)local_30, *(uint64_u *)&local_30[16]);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    v2 = a1->f0x20_32;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_1499a9fe0;
    v4 = v2 & 0x1ffff;
    v5 = (void *)v3->f0x28_64;
    v6 = *(uint32_u *)(v5 + ((uint64_t)v4 << 2));
    if ((v2 ^ v6) > 0x1ffff) {
        return v4;
    }
    v7 = v3->f0x30_32;
    v8 = v6 & v7;
    if (v8 != v7) {
        return v4;
    }
    v9 = v3->f0x0_64;
    if (v9 == 0) {
        v1 = v4;
    } else {
        v10 = v3->f0x8_32;
        v11 = v4 * v10;
        if (a1->f0x30_8 != 1) {
            v12 = (v11 / v10) & 0x1ffff;
            v13 = (*(uint32_u *)(v5 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
            *(ptr_u *)local_40 = a1;
            *(uint32_u *)&local_40[8] = v13;
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_142f889a0;
            *(ptr_u *)&local_30[16] = (void *)sub_1423b0af0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            v1 = sub_1402e5b80(4, local_30);
        } else {
            v1 = ((fn_t)a1->f0x18_64)(a1, v9 + v11, a1->f0x28_64, v8);
        }
    }
    return v1;
}
