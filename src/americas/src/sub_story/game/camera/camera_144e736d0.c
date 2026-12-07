#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e736d0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/stats/stats_141cc5230.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445633f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

void sub_144e736d0(struct s_144e736d0_0 *a1, uint64_t a2)
{
    struct s_144e736d0_32 *v1, *v8;
    uint64_t v2, v3, v5;
    uint32_t v4;
    struct s_14503e5b0_0 *v6;
    struct s_14503e5c0_0 *v7;
    uint8_t local_40[24];

    a1->f0x38_64 = a2;
    v1 = (void *)a1 + 128;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)local_40 = (void *)&g_146632f50;
    *(uint64_u *)&local_40[16] = a2;
    v2 = a1->f0x88_64;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = v1->f0x0_64 + (v3 << 3);
        v6 = *(ptr_u *)v5;
        if (v6 == NULL) {
            sub_1445633f0(v1, v3);
        } else {
            sub_14503e5b0(v6);
            v7 = *(ptr_u *)v5;
            if (v7 == NULL) {
                v8 = *(ptr_u *)&local_40[8];
                sub_1445633f0(v8, v3);
            } else {
                VCALL(local_40, 1)(local_40, v7);
                v4 = v4 + 1 - (*(uint64_u *)(*(uint64_u *)&local_40[8] + 8) < v2);
                sub_14503e5c0(v7);
            }
        }
        v1 = *(ptr_u *)&local_40[8];
        v3 = v4;
        v2 = v1->f0x8_64;
        if (v2 <= v3) break;
    }
    return;
}
