#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f996b0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040d870.h"
#include "americas/src/sub_story/game/script/script_140c281e0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void sub_140f996b0(struct s_140f99700_1 *a1)
{
    uint64_t v1, v2;

    if (*(uint32_u *)&g_14a020ec4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140f99700(*(uint64_u *)&g_14a020ec8 + v1, a1);
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < *(uint32_u *)&g_14a020ec4);
    }
    return;
}

void sub_140f99700(struct s_140f99700_0 *a1, struct s_140f99700_1 *a2)
{
    struct s_140f99700_32 *v1;
    uint16_t v2;
    void *v3, *v8, *v13;
    uint32_t v4, v10, v11;
    uint64_t v5, v7, v12;
    struct s_140f99700_33 *v6;
    struct s_14040da20_0 *v9;

    if (a1->f0x28_32 == 2) {
        return;
    }
    v1 = (struct s_140f99700_32 *)a1->f0x10_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = a2->f0x14_32;
    v5 = 0;
    while (*(uint32_u *)(v3 + (v5 << 2)) != v4) {
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
    }
    v6 = (struct s_140f99700_33 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 204);
    if (v6 == NULL) {
        return;
    }
    if (v6->f0x10_16 == 0) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6->f0x8_64 + (v7 << 3));
        v9 = (struct s_14040da20_0 *)VCALL(v8, 1)(v8, a1, a2, (uint32_t)v5, (uint16_t)v7);
        if (v9 != NULL) {
            v10 = a1->f0x1c_32;
            if (v10 == a1->f0x18_32) {
                v11 = v10 >> 1;
                ((void (*)(FD_ANYARGS))sub_145761eb0)((void *)a1 + 24, (v10 > 1 ? v11 : 1) + v10, (uint8_t)v11);
                v12 = a1->f0x1c_32;
            } else {
                v12 = v10;
            }
            v13 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v12 + 1;
            *(ptr_u *)(v13 + ((uint64_t)(uint32_t)v12 << 3)) = v9;
            sub_14040da20(v9);
        }
        v7 = v7 + 1;
        if (v7 >= v6->f0x10_16) break;
    }
    return;
}
