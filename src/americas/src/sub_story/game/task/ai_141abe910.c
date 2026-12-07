#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abe910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_14573f060.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"

void sub_141abe910(struct s_141abe910_0 *a1, uint64_t a2)
{
    uint16_t v1;
    void *v2, *v5, *v9, *v10;
    struct s_141abe910_34 *v3;
    uint32_t v4, v7, v8;
    struct s_141abe910_35 *v6;
    uint32_t local_1c;

    if (*(int32_u *)&g_147c349dc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147c349dc);
        if (*(uint32_u *)&g_147c349dc == -1) {
            *(uint8_t *)&g_147c349d8 = (uint8_t)sub_1409d3e70(0xbf90c374, 0);
            sub_1455db934(&g_147c349dc);
        }
    }
    v1 = a1->f0xf8_16;
    v2 = (void *)a1->f0xf0_64;
    if (*(uint8_t *)&g_147c349d8 != 1) {
        if ((uint8_t)sub_1406e5e60(v2, v1, a2, 1, 0) != 0) {
            a1->f0x48e_8 = a1->f0x48e_8 | 2;
            sub_142dd6c80(a1); return;
        }
    } else {
        v3 = (struct s_141abe910_34 *)sub_1406e5ea0(v2, v1, a2, 0);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x10_32;
        if (v4 == 0x1ffff) {
            v5 = (void *)a1->f0x438_64;
            if (v5 == NULL) {
                return;
            }
            sub_14573f060(v5 + 48, a2); return;
        }
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v4 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v5 = (void *)a1->f0x438_64;
            if (v5 == NULL) {
                return;
            }
            sub_14573f060(v5 + 48, a2); return;
        }
        if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v5 = (void *)a1->f0x438_64;
            if (v5 == NULL) {
                return;
            }
            sub_14573f060(v5 + 48, a2); return;
        }
        v9 = (void *)v6->f0x0_64;
        if (v9 != NULL) {
            v10 = v9 + v7 * v6->f0x8_32;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1c = 0x11f803de;
            sub_145d10860(a1, v10, &local_1c);
        }
        v5 = (void *)a1->f0x438_64;
        if (v5 != NULL) {
            sub_14573f060(v5 + 48, a2); return;
        }
    }
    return;
}
