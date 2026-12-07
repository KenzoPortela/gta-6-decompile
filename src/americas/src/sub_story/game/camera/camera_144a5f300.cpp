#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a5f300.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/audio/audio_140d858d0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168bc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145724760.h"

int32_t sub_144a5f300(void *a1, float a2, struct s_144a5f300_2 *a3)
{
    struct class_1463245e0 *v1;
    struct class_1466cdac0 *v2;
    uint32_t v3, v5, v7;
    uint64_t v4;
    struct class_146323470 *v6;

    v1 = (struct class_1463245e0 *)sub_144f97130(224);
    if (v1 == NULL) {
        return 0;
    }
    ((struct class_1463245e0 *)(v1))->ctor();
    v2 = (struct class_1466cdac0 *)sub_144f97130(48);
    if (v2 == NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        v3 = 0;
    } else {
        v2->vt = ((struct class_1466cdac0_vtbl *)((void *)&g_1466cdac0));
        v4 = *(uint64_u *)&g_146df5b88;
        *(uint128_t *)(((char *)((void *)v2)) + 16) = *(uint128_t *)a1;
        v2->f0x20_32 = as_u32(a2);
        for (;;) {
            v4 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = (uint32_t)v4 & 0x7fff;
            if (v5 == 0) continue;
            if (sub_144f1f810(v5) != 0) continue;
            v1->f0x14_32 = v5;
            v6 = (struct class_146323470 *)sub_144f97130(80);
            if (v6 != NULL) {
                ((struct class_146323470 *)(v6))->ctor();
                *(uint128_u *)(((char *)((void *)v6)) + 8) = *(uint128_t *)a3;
                v6->f0x18_32 = a3->f0x10_32;
                v6->f0x20_64 = a3->f0x18_64;
                v7 = a3->f0x20_32;
                v1->f0x18_64 = (uint64_t)v2;
                v6->f0x28_32 = v7;
                sub_1417aabd0(v1, v6);
                sub_1417aaa90(v1);
                v3 = v1->f0x14_32;
                break;
            }
            v1->vt->vf0_deleting_dtor(v1, 1);
            v2->vt->vf3(v2, 1);
            v3 = 0;
            break;
        }
    }
    return v3;
}
