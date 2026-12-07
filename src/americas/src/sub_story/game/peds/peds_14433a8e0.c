#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14433a8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140a31b90.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_14433a8e0(struct s_14433a8e0_0 *a1, struct s_14433a8e0_1 *a2)
{
    struct s_14433a8e0_0 *v1;
    struct s_14433a8e0_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint128_t v6, v7, v8, v9;
    void *v10;
    uint8_t local_69;
    uint128_t local_68;
    uint8_t local_58[8];

    if (a1 == NULL) {
        v1 = NULL;
        v2 = NULL;
    } else {
        v2 = (struct s_14433a8e0_33 *)sub_1451cada0(a1->f0x9c_32);
        v1 = a1;
    }
    v3 = sub_140a31b90(v1);
    if (a2 == NULL) {
        return v3;
    }
    v4 = a2->f0x9c_32;
    v5 = sub_144dd11e0(v4);
    if (v3 == 0 || v2 == NULL || v5 == 0) {
        v3 = v5;
    } else {
        v6 = *(uint128_t *)((void *)a1 + 64);
        v7 = *(uint128_t *)((void *)a1 + 80);
        sub_145404590(v4, local_58);
        v8 = *(uint32_u *)&local_58[4];
        v9 = *(uint32_u *)local_58;
        v2->f0x1454_8 = v2->f0x1454_8 | 0x20;
        v10 = (void *)v2 + 5136;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_69 = 24;
        local_68 = v_fmuladd32x4(v6, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7));
        v3 = sub_142562e90(v10, v3 + 8, &local_69, &local_68);
    }
    return v3;
}
