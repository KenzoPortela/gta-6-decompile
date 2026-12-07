#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/streaming/streaming_140947d60.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/system/system_140ca2fb0.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void sub_14246e100(struct s_14246e100_0 *a1, struct s_14246e100_0 *a2, uint8_t a3)
{
    uint32_t v1, v5, v6, v10, v13;
    bool v2, v4;
    struct s_14246e100_32 *v3;
    float v7;
    uint64_t v8, v9, v11, v14, v15;
    uint128_t v12;
    uint64_t local_408;
    uint32_t local_3fc;
    uint8_t local_3f8[16];
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint128_t local_3d8;
    uint8_t local_3c8[72];
    uint8_t local_380[680];
    uint8_t local_4e[38];

    v1 = (uint32_t)sub_1409a0240(a1);
    if (v1 == -1) {
        return;
    }
    v2 = a2 == NULL;
    local_3d8 = *(uint128_t *)((v2 ? (uint64_t)a1 : (uint64_t)a2) + 112);
    sub_144dc3790(&local_3d8, local_3f8);
    v3 = (struct s_14246e100_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v3 == NULL) {
        local_408 = 0xffffffffffffffff;
        v4 = a3 == 0;
        v5 = 0x8988c3df;
        v6 = 0x628cb55f;
    } else if ((v3->f0x10_8 & 1) == 0) {
        local_408 = 0xffffffffffffffff;
        v4 = a3 == 0;
        v5 = 0x8988c3df;
        v6 = 0x628cb55f;
    } else {
        if ((uint8_t)sub_144e6bf20() == 0) {
            if (v3->f0x14_32 == 0) {
                v7 = -100000000.0f;
            } else {
                v7 = as_f32(v3->f0x1c_32);
            }
            if (f32_max_x86(v7 - *(float_u *)&local_3f8[8], 0.0f) > *(float_u *)(g_149d271c0 + ((uint64_t)*(uint8_t *)&g_149d271cc << 2))) {
                return;
            }
        }
        local_408 = 0xffffffffffffffff;
        v4 = a3 == 0;
        v5 = 0x2202b74;
        v6 = 0xcc4d2840;
    }
    v8 = (uint64_t)v1 * 88;
    sub_1456b43e0(&local_408, *(uint64_u *)(g_149251d00 + v8), v4 ? v5 : v6);
    v9 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_408, local_3c8);
    if (*(uint32_u *)local_3c8 - 1 > 0xfffffffc) {
        *(uint8_t *)(g_149251d52 + v8) = 1;
        return;
    }
    *(uint64_u *)local_3c8 = v9 | 0xffffffff00000000;
    sub_145213ee0(local_3c8, &local_3e0);
    v10 = local_3e0;
    sub_145213ee0(&local_408, &local_3e8);
    if (v10 == local_3e8) {
        *(uint8_t *)(g_149251d52 + v8) = 1;
        return;
    }
    sub_1452b3070(local_3c8);
    v11 = *(uint64_u *)(g_149251d38 + v8);
    *(uint128_t *)local_3c8 = *(uint128_t *)local_3f8;
    *(uint64_u *)&local_380[672] = v11;
    sub_140947e70(&local_3fc, a2);
    sub_140ca3230(local_3c8, 0x3fb02331, local_3fc);
    if (v2 || a2->f0x30_8 != 3) {
        v12 = 0;
    } else {
        v12 = 0x3f800000;
    }
    v13 = *(uint32_u *)&local_3c8[68];
    if (v13 == 0) {
        sub_14544b920(local_3c8, 0x50b5d8f8, v12, 1);
    } else {
        v14 = (uint64_t)local_380;
        v15 = (uint64_t)v13 << 3;
        while (*(uint32_u *)v14 != 0x50b5d8f8) {
            if (v15 == 8) {
                sub_14544b920(local_3c8, 0x50b5d8f8, v12, 1);
                goto L_14246e300;
            }
            v14 = v14 + 8;
            v15 = v15 - 8;
        }
        *(uint32_u *)(v14 + 4) = v12;
    }
L_14246e300:
    sub_1404a75b0(*(uint64_u *)&g_1475a1d18, local_408, 0, local_3c8);
    sub_144de1380(local_4e);
    *(uint8_t *)(g_149251d52 + v8) = 1;
    return;
}
