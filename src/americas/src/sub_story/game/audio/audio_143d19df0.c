#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d19df0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_1418405e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f9a0f0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b6450.h"
#include "americas/src/sub_story/game/physics/physics_14559ca00.h"
#include "americas/src/sub_story/game/network/network_1455c5f30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/text/text_145ddffb0.h"

void sub_143d19df0(struct s_143d19df0_0 *a1)
{
    uint64_t v1, v3;
    uint128_t v2;
    struct s_143d19df0_33 *v4;
    uint32_t v5, v6;
    uint8_t v7;
    struct s_143d19df0_32 *v8;
    uint128_t local_1078;
    uint8_t local_1068[16];
    uint8_t local_1058[48];
    uint8_t local_1028[4096];

    __chkstk();
    sub_144e52aa0(local_1058, 0xf0a244ef, local_1028, 4096);
    v1 = sub_144f9a0f0(a1->f0x8_64, a1->f0x28_64);
    local_1078 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_1078, local_1068);
    ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_1068,   &v2);
    v3 = a1->f0x28_64;
    if ((*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 180) & 0x3e) != 20) {
        if (v3 == 0) {
            sub_1404cea20(a1);
        }
    } else if (v3 == 0) {
        if ((uint8_t)v1 == 0 && (!(2500.0f > as_f32((uint32_t)v2)) || *(uint32_u *)&g_14abbef44 == *(uint32_u *)&g_1492e0eb8)) goto L_143d19f56;
        v4 = *(ptr_u *)&g_149e2ffa0;
        v5 = v4->f0xc_32;
        if ((float)(int64_t)(uint64_t)(v5 - v4->f0x10_32) / (float)(int64_t)(uint64_t)v5 > 0.25f) {
            sub_1404cea20(a1);
            *(uint32_u *)&g_1492e0eb8 = *(uint32_u *)&g_14abbef44;
        }
    } else if ((!(as_f32((uint32_t)v2) > 3025.0f) | (uint8_t)v1) == 0) {
        sub_14098ec90(a1);
    }
    if ((uint8_t)v1 != 0) {
        v6 = a1->f0x20_32;
        if (((uint8_t)v6 & 2) != 0) {
            sub_145ddffb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2024), a1);
            v7 = a1->f0x20_32;
        } else {
            v7 = v6;
        }
        if ((v7 & 4) != 0) {
            sub_1418405e0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2032), a1);
        }
        v8 = (struct s_143d19df0_32 *)a1->f0x28_64;
        if (v8 != NULL) {
            sub_145122cc0(v8);
            if ((uint8_t)sub_144ddb170(v8->f0xa0_16) == 0) {
                sub_1453b6590(a1);
            }
        }
        sub_1455c5f30(a1);
    }
L_143d19f56:
    sub_14559ca00(a1, v2);
    sub_144e529a0(local_1058);
    return;
}
