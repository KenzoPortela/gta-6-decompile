#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f56f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/PrecisionAimContext.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444f56f0(struct s_1402a6520_1 *a1, struct s_1444f56f0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v10;
    struct s_1444f56f0_32 *v3;
    uint32_t v4, v9, v12, v13;
    struct s_1444f56f0_33 *v5;
    struct s_1444f56f0_34 *v6;
    struct s_1444f56f0_36 *v7;
    struct s_144ef3fe0_0 *v8;
    struct s_1444f56f0_35 *v11;
    void *v14;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444f56f0_32 *)sub_14526e340(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1444f56f0_33 *)sub_144da10f0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1444f56f0_34 *)sub_144f3ea40(v5->f0x650_64, 266);
    if (v6 == NULL) {
        v7 = (struct s_1444f56f0_36 *)sub_144da6540(v4);
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_144ef3fe0_0 *)sub_143ccaa30(v7, local_38, local_28);
        if (v8 != NULL && (a3 != 0 || v7->f0x3164_8 == 1)) {
            sub_1402a6520(v8, a1, 2);
        }
    } else {
        v9 = v6->f0x128_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            return;
        }
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) {
            return;
        }
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) == v9 >> 22 && (v13 = v11->f0x30_32, (v12 & v13) == v13)) {
            v14 = (void *)v11->f0x0_64;
            if (v14 != NULL) {
                sub_1402a6520(v14 + (uint32_t)v10 * v11->f0x8_32, a1, 2); return;
            }
        }
    }
    return;
}
