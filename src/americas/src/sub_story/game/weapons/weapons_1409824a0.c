#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1409824a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_1409825e0.h"
#include "americas/src/sub_story/game/weapons/weapons_141509f20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/physics/physics_144f4f860.h"
#include "americas/src/sub_story/game/camera/camera_144fd5150.h"
#include "americas/src/sub_story/game/network/network_1450879c0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

void sub_1409824a0(struct s_1409824a0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    struct class_1462e6510 *v3;
    struct s_1409824a0_32 *v4;
    struct s_1409824a0_33 *v5;
    uint16_t v6;
    uint32_t v7, v8;
    struct s_144ec0a70_0 *v9;
    uint32_t local_90;
    uint8_t local_8c[4];
    uint8_t local_88[64];

    v1 = *(uint128_t *)((void *)a1 + 16);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = a1->f0x8_64;
    v3 = (struct class_1462e6510 *)sub_145310cd0(v2);
    if (v3 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    v4 = (struct s_1409824a0_32 *)class_1462e6510__vf82(v3);
    if (v4 == NULL) {
        *(uint128_t *)a2 = 0;
        return;
    }
    local_90 = 0xffffffff;
    v5 = (struct s_1409824a0_33 *)a1->f0x40_64;
    v6 = v5->f0x20_16;
    if (v6 == 10 || v6 == 6) {
        if ((uint8_t)sub_1450879c0(a1->f0x7e_8) != 0) {
            v7 = (uint32_t)sub_14150a0a0(v2, v5);
            if (v7 != -1) {
                v8 = v7;
                goto L_b7;
            }
            *(uint128_t *)a2 = v1;
            return;
        }
    }
    if ((uint8_t)sub_1409825e0(v4, &local_90, local_8c) == 0) {
        *(uint128_t *)a2 = v1;
        return;
    }
    v8 = local_90;
L_b7:
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    v9 = (struct s_144ec0a70_0 *)class_1462e6510__vf21(v3);
    if (v9 == NULL) {
        sub_144f4f860(v4->f0x28_64, v4->f0x38_64, v8, local_88);
    } else {
        sub_144ec0a70(v9, v8, local_88);
    }
    *(uint128_t *)a2 = *(uint128_t *)&local_88[48];
    return;
}
