#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141773e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_140526680.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140ba9370.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3ba0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_1417741c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774260.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/audio/audio_1457bda20.h"

int8_t sub_141773e80(struct s_141773e80_0 *a1, struct s_141773e80_1 *a2, uint8_t a3)
{
    uint32_t v1, v3, v7, v9, v16;
    struct s_1406e4300_0 *v2;
    uint64_t v4, v8, v18;
    void *v5;
    struct s_141773e80_32 *v6;
    uint128_t v10, v11, v13;
    float v12;
    uint8_t v14, v17;
    struct s_141773e80_33 *v15;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    if (a3 == 0) {
        if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_147c32008) == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_1400825f0(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1417741c0(a1) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47530(v1) != 0) {
        return 0;
    }
    v2 = (struct s_1406e4300_0 *)sub_144dd7510(a2->f0x9c_32);
    if (v2 != NULL) {
        if (sub_144dd7510(v1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1406e4300(v2) != 0) {
            return 0;
        }
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = sub_144edb7b0(v3);
    if (v4 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1454387b0(a2->f0x9c_32) == 0) {
        v5 = (void *)(v4 + 7248);
        if ((uint32_t)sub_1457bda20(v5, a1) != 3) {
            return 0;
        }
    } else if ((int32_t)sub_140baa060(a2) < 3) {
        return 0;
    }
    v6 = (struct s_141773e80_32 *)sub_144f3a1d0(a2->f0x9c_32);
    if (v6 == NULL) {
        v7 = 0xbec9b77d;
    } else if ((uint8_t)sub_141774260(a2, 0) != 0) {
        v8 = sub_144dc06c0(v6->f0x155c_32);
        v9 = *(uint32_u *)&g_14a94b464;
        if (v2 == NULL || (uint32_t)v8 <= v9) {
            if ((uint32_t)v8 <= v9) {
                return 0;
            }
            v7 = 0x6ac049dd;
        } else {
            v7 = (uint8_t)sub_140da3ba0(a2, 0) != 0 ? (uint32_t)0x6ac049dd : 0xbec9b77d;
        }
    } else {
        v7 = 0xbec9b77d;
    }
    local_228 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_228, &local_208);
    local_238 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_238, &local_218);
    v10 = v_fsub32x4(local_218, local_208);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = *(float_u *)&g_14a94b560;
    v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(v12 * v12 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
        return 0;
    }
    sub_1407d1e30(local_1f8);
    v14 = a2->f0x30_8;
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v14 << 3));
    v16 = (uint32_t)(((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v14 & 0x1f) << 17) | v16 | ((*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_d8[16] = v7;
    sub_140fbd4e0(local_1f8, a1->f0x9c_32, a2);
    v17 = (uint8_t)sub_141774370(a1, local_1f8, 0);
    if (v17 == 0) {
        *(uint32_u *)&g_147c31948 = *(uint32_u *)&g_14abbef40;
    } else {
        sub_141774140(&g_147c32008, *(uint32_u *)&g_14a94b2d8, *(uint32_u *)&g_14a94afd8);
    }
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v18 = *(uint64_u *)&local_1f8[216];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
    }
    if (v17 != 0) {
        return 1;
    }
    return 0;
}
