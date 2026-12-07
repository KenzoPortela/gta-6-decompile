#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144553670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_141d03830.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

void sub_144553670(void *a1, uint64_t a2)
{
    struct s_144553670_32 *v1;
    struct s_1451e3ff0_1 *v2;
    int32_t v3;
    uint32_t v4, v7, v8, v12;
    uint64_t v5, v6, v10;
    struct s_144553670_33 *v9;
    struct s_144553670_34 *v11;
    struct s_144553670_35 *v13;
    uint128_t v14;
    uint32_t local_43c;
    uint8_t local_438[16];
    uint64_t local_428;
    uint8_t local_420[20];
    uint128_t local_408;
    uint8_t local_3f8[24];
    uint8_t local_3d8[752];
    uint8_t local_5e[38];

    v1 = (struct s_144553670_32 *)sub_140258b20(sub_144ddb100(0), a2, 2);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_420 = 0;
    *(uint64_u *)&local_420[8] = 0xffffffff00000000;
    *(uint32_u *)&local_420[16] = 0;
    if ((uint8_t)sub_145412a40(local_420, (uint64_t)v1->f0xc_32 | 0xffffffff00000000) == 0) {
        return;
    }
    v2 = *(ptr_u *)local_420;
    v3 = (uint32_t)sub_145352f90(v2);
    if (v3 < 1 || v2 == NULL) {
        v4 = 0xffffffff;
    } else {
        v5 = 0;
        v6 = (uint32_t)(v3 - 1);
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_145352f70(v2, v7);
            if (v8 < 0x3e34681f) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0x3e34681f) {
                    sub_1451e3fc0(&local_43c, v2, v7);
                    v4 = local_43c;
                    goto L_b12;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
        v4 = 0xffffffff;
    }
L_b12:
    if (v4 == *(uint32_u *)&g_149e2d230) {
        return;
    }
    v9 = (struct s_144553670_33 *)sub_144dd3550(sub_144ddb100(0), v4, 113);
    if (v9 == NULL) {
        return;
    }
    v10 = v9->f0xc_64;
    local_428 = 0xffffffffffffffff;
    *(uint64_u *)local_438 = v10;
    *(uint32_u *)&local_438[8] = 0x289de69c;
    *(uint32_u *)&local_438[12] = (uint32_t)(v10 >> 32);
    sub_1413280b0(local_438);
    sub_145213ee0(&local_428, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    v11 = (struct s_144553670_34 *)sub_1400bf810(a2, 0, 0);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        v12 = v11->f0x68_32;
    }
    *(uint32_u *)&g_14a9f49cc = v12;
    *(uint32_u *)&g_14a9f49d0 = v4;
    sub_1452b3070(local_3d8);
    *(uint128_t *)local_3d8 = *(uint128_t *)a1;
    v13 = (struct s_144553670_35 *)sub_140221da0();
    if (v13 != NULL) {
        sub_140222100(v13, 0, 20.0f, 0, 500);
        local_408 = *(uint128_t *)a1;
        sub_1451c5ee0(v13, &local_408);
        v13->f0xbd5_8 = 3;
        v13->f0xbd7_8 = v13->f0xbd7_8 | 0x1a;
        sub_140221f20(v13, 0, 0);
        *(ptr_u *)&local_3d8[744] = v13;
    }
    v14 = *(uint128_u *)local_438;
    *(uint64_u *)&local_3f8[16] = local_428;
    *(uint128_t *)local_3f8 = v14;
    sub_1412b2270(&g_14a9ecd60, local_3f8, 0, local_3d8);
    sub_144de1380(local_5e);
    return;
}
