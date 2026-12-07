#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537b960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/network/network_1406ce390.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_14399f740.h"
#include "americas/src/sub_story/game/peds/peds_14399f7f0.h"
#include "americas/src/sub_story/game/task/ai_14402ada0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97b70.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"

void sub_14537b960(struct s_14537b960_0 *a1)
{
    uint32_t v1, v12, v13;
    uint64_t v2, v3, v6, v20, v21;
    uint8_t v4, v5, v7;
    float v8, v9, v10, v11, v14, v16;
    uint128_t v15, v17;
    uint16_t v18;
    void *v19;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = *(uint32_u *)&g_14abbef40;
    local_4c = 300;
    if ((uint8_t)sub_14537bbc0(a1->f0x8_64, v1 - a1->f0xa8_32, &local_4c) == 0) {
        return;
    }
    v2 = (a1->f0x8_64 & 0xfffffffffffffff0) + 156;
    v3 = sub_144e6ea40(*(uint32_u *)v2);
    local_50 = 0;
    v4 = a1->f0x9d_8;
    if (v3 == 0) {
        a1->f0x9d_8 = 0;
        v5 = 0;
    } else {
        v6 = sub_14027f120(sub_144e6e9f0(v3), 0x2f730c9c2, &local_50);
        v5 = v6;
        a1->f0x9d_8 = v6;
        if ((uint8_t)v6 != 0) {
            v7 = 0;
            goto L_b6;
        }
    }
    v7 = a1->f0x9c_8;
    if (v4 != 0) {
        v8 = a1->f0x98_f32;
        if (v8 > -2.0f) {
            v9 = as_f32(as_u32(v8) ^ 0x80000000);
            a1->f0x34_32 = !(v9 >= v8);
            v10 = 1.0f - f32_max_x86(v9, v8);
            v11 = as_f32((uint32_t)~(int32_t)-(int32_t)(v10 < 0.0f) & as_u32(f32_min_x86(1.0f, v10)));
            if (!(v9 >= v8)) {
                v11 = 1.0f - v11;
            }
            a1->f0x80_f32 = v11 * 30.0f / a1->f0xac_f32;
        }
    }
    a1->f0x98_32 = 0xc0000000;
L_b6:
    v12 = a1->f0xa8_32;
    v13 = a1->f0x34_32 & 0xffffffef;
    a1->f0x34_32 = v13;
    v14 = (float)(int64_t)(uint64_t)local_4c * 0.001f;
    v15 = sub_1452da5b0(v1, v12);
    a1->f0xa8_32 = v1;
    v16 = f32_min_x86(as_f32((uint32_t)v15), v14);
    v17 = insert128(v15, as_u32(v16), 0, 32);
    if ((uint8_t)sub_144e23920(*(uint32_u *)v2) != 0) {
        if (v13 == 0) {
            a1->f0x34_32 = 17;
        }
        a1->f0x80_f32 = v16 + a1->f0x80_f32;
    } else if (a1->f0xa0_8 == 0) {
        if (v5 != 0) {
            sub_14399f740(a1, v17, local_50);
        } else if (v7 != 0) {
            sub_14399f7f0(a1, v17);
        } else {
            sub_1406ce4d0(a1, v17);
        }
    }
    sub_1406ce390(a1);
    v18 = a1->f0x40_16;
    if (v18 == 0) {
        return;
    }
    v19 = (void *)a1->f0x38_64;
    v20 = (uint32_t)v18 << 4;
    v21 = 0;
    while (*(uint8_t *)(v19 + v21 + 12) != 1) {
        v21 = v21 + 16;
        if (v20 == v21) {
            return;
        }
    }
    sub_14402ada0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 760), a1);
    return;
}

int8_t sub_14537bbc0(uint64_t a1, uint32_t a2, void *a3)
{
    void *v1;
    uint32_t v2, v4;
    uint8_t v3;
    uint8_t local_19;

    v1 = (void *)sub_144d9fa40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 300;
        *(uint32_u *)a3 = v2;
        return v2 <= a2;
    }
    sub_144f97b70(v1, &local_19);
    v3 = local_19;
    v4 = (uint64_t)v3 - 1;
    if (v4 > 3) {
        v2 = v3 == 0 ? (uint32_t)50 : 300;
        *(uint32_u *)a3 = v2;
        return v2 <= a2;
    }
    switch ((uint64_t)v4) {
    case 0:
        v2 = 100;
        *(uint32_u *)a3 = v2;
        return v2 <= a2;
    case 1:
        v2 = 200;
        *(uint32_u *)a3 = v2;
        return v2 <= a2;
    case 2:
        break;
    case 3:
        *(uint32_u *)a3 = 300;
        return 0;
    default:
        __unreachable();
    }
    v2 = 300;
    *(uint32_u *)a3 = v2;
    return v2 <= a2;
}
