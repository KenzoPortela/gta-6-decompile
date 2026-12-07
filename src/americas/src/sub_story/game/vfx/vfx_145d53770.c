#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d53770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/animation/animation_140670e00.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/audio/audio_1412d1940.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acdd30.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/camera/camera_1452b9690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ffd90.h"

void sub_145d53770(struct s_1458ffd90_0 *a1, void *a2, uint32_t a3)
{
    void *v1, *v8;
    struct s_145d53770_35 *v2;
    struct s_145d53770_37 *v3, *v5;
    uint32_t v4, v9, v15;
    uint64_t v6, v7, v10, v12;
    struct s_145d53770_36 *v11;
    struct s_1412d1d40_16 *v13;
    bool v14;
    uint8_t local_58[12];
    uint8_t local_48[32];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    v2 = (struct s_145d53770_35 *)VCALL(v1, 4)(v1);
    if ((int32_t)a3 > -1) {
        v3 = (struct s_145d53770_37 *)v2->f0x148_64;
        v4 = v2->f0x144_32;
        if (v4 == 0) {
            v5 = v3;
        } else {
            v6 = v4;
            v5 = v3;
            do {
                v7 = v6 >> 1;
                v8 = (void *)v5 + ((v7 + (v6 & 0xfffffffffffffffe)) << 3);
                v9 = *(uint32_u *)(v8 + 20);
                v6 = v9 > a3 ? v7 : ~v7 + v6;
                v5 = (struct s_145d53770_37 *)(v9 <= a3 ? (uint64_t)v8 + 24 : (uint64_t)v5);
            } while ((int64_t)v6 > 0);
        }
        if ((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v4 * 24) {
            v10 = a3 - v5->f0x10_32;
            v11 = (struct s_145d53770_36 *)(*(uint64_u *)(v5->f0x0_64 + 48) + ((v10 << 7) + (v10 << 3)));
            if ((int32_t)v11->f0x6c_32 <= -1) {
                v11 = *(ptr_u *)(sub_143345820(v11) + 8);
            }
        } else {
            v11 = NULL;
        }
    } else if ((a3 >> 30) & 1) {
        v11 = (struct s_145d53770_36 *)sub_1414a2270(a3);
    } else {
        v12 = a3 & 0x3fffffff;
        v11 = (void *)&g_14abc3cb0 + ((v12 << 7) + (v12 << 3));
    }
    v13 = (struct s_1412d1d40_16 *)sub_1412d1d40(v11, 0);
    v14 = v13 == NULL;
    if (v14) {
        v13 = NULL;
        v15 = 0xffffffff;
    } else {
        v15 = (uint32_t)sub_145171ec0(v13);
    }
    sub_141acdd30(local_48, v13, a2);
    *(ptr_u *)local_58 = v13;
    *(uint32_u *)&local_58[8] = 0xffffffff;
    if (v13 != NULL) {
        *(uint32_u *)&local_58[8] = (uint32_t)sub_145171ec0(v13);
    }
    sub_1458ffd90(a1, local_58, local_48);
    if (!v14) {
        sub_145171ef0(v15);
    }
    return;
}
