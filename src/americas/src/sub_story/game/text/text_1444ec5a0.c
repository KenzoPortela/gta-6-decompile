#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ec5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/camera/camera_144a503f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c30a10.h"

void sub_1444ec5a0(struct s_1444ec5a0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_1444ec5a0_32 *v3;
    struct s_1444ec5a0_33 *v4, *v5;
    struct s_1444ec5a0_34 *v6;
    struct s_1444ec5a0_35 *v7;
    struct s_1444ec5a0_36 *v8;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444ec5a0_32 *)sub_1407ba630(local_68);
    if (v3 == NULL) {
        return;
    }
    local_48 = *(uint128_u *)a1;
    v4 = (struct s_1444ec5a0_33 *)sub_145c30a10(&local_48, 1, 1);
    if (v4 != NULL) {
        if ((uint8_t)sub_144a503f0(v4, a2, a3) != 0) goto L_b5;
    }
    local_58 = *(uint128_u *)a1;
    v5 = (struct s_1444ec5a0_33 *)sub_145c30a10(&local_58, 1, 0);
    if (v5 == NULL) {
        v4 = NULL;
    } else {
        v4 = (uint8_t)sub_144a503f0(v5, a2, a3) != 0 ? v5 : NULL;
    }
L_b5:
    if (v3->f0x30_8 == 3) {
        v6 = (struct s_1444ec5a0_34 *)sub_144da10f0(v3->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1444ec5a0_35 *)sub_1400febc0(v6->f0x650_64, v6->f0x660_64, 216, 1);
            if (v7 != NULL) {
                v8 = (struct s_1444ec5a0_36 *)v7->f0x190_64;
                if (v8 != NULL) {
                    if ((v8->f0xd0_32 & 0x7ff) == 1 && v8->f0xab8_32 == a2 && v8->f0xabc_32 == a3) {
                        if (v4 == NULL) {
                            sub_141098200(v7); return;
                        }
                        v7->f0x180_8 = 1;
                        goto L_b15;
                    }
                }
            }
        }
    }
    if (v4 == NULL) {
        return;
    }
L_b15:
    sub_140e28390(v4, a4, 15);
    v4->f0x520_32 = *(uint32_u *)&g_14abbef40;
    v4->f0x524_32 = 0;
    v4->f0x528_8 = 1;
    return;
}
