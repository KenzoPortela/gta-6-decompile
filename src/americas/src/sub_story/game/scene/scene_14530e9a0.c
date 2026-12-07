#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530e9a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/script/script_141b463f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/scene/scene_14530ee10.h"

struct s_144f21c60_0 *sub_14530e9a0(struct s_14530e9a0_0 *a1, struct s_144f21c60_0 *a2, void *a3)
{
    uint128_t v1, v2, v4;
    struct s_14530e9a0_0 *v3, *v5;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    local_a0 = v1;
    v2 = a1->f0xb0_64;
    local_b0 = v_fmul32x4((uint128_t)a1->f0xa8_64, v1);
    sub_14530eaf0(a1, &local_a0, &local_b0);
    v3 = (struct s_14530e9a0_0 *)a1->f0x70_64;
    v4 = v1;
    while (v3 != NULL) {
        v4 = v_fdiv32x4(v4, (uint128_t)a1->f0x108_64);
        local_a0 = v4;
        local_98 = v3->f0xa8_64;
        sub_1451b8f80(&local_98, &local_a8);
        local_b0 = v_fmuladd32x4(v4, (uint128_t)local_a8, (uint128_t)local_b0);
        sub_14530eaf0(v3, &local_a0, &local_b0);
        v5 = (struct s_14530e9a0_0 *)v3->f0x70_64;
        a1 = v3;
        v3 = v5;
    }
    local_78 = v_fmul32x4(v2, v1);
    sub_1405c6460(&local_a8, &local_78);
    local_88 = local_b0;
    return (struct s_144f21c60_0 *)sub_144f21c60(a2, &local_88, &local_a8);
}

void sub_14530eaf0(struct s_14530eaf0_0 *a1, struct s_14530eaf0_1 *a2, struct s_14530eaf0_2 *a3)
{
    uint64_t v1, v2;
    int32_t v3, v6;
    uint128_t v4, v5, v7, v8;
    struct s_14530eaf0_32 *v9;
    float v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = sub_14530ed40(a1);
    v2 = sub_14530ecb0(a1);
    v3 = a2->f0x0_32;
    v4 = sub_14530ec80(a1->f0x30_32, v3);
    v5 = sub_14530ec80(a1->f0x38_32, v3);
    v6 = a2->f0x4_32;
    v7 = sub_14530ec80(a1->f0x34_32, v6);
    v8 = sub_14530ec80(a1->f0x3c_32, v6);
    v9 = (struct s_14530eaf0_32 *)sub_14530ec90(a1);
    v10 = v9->f0x4_f32;
    v11 = a1->f0xa4_f32;
    if ((uint32_t)v1 <= 3) {
        v12 = v9->f0x0_f32;
        v13 = a1->f0xa0_f32;
        switch ((uint64_t)(uint32_t)v1) {
        case 0:
            v14 = as_f32((uint32_t)v4) + a3->f0x0_f32;
            goto L_b4;
        case 1: case 3:
            v15 = f32_fma(0.5f, as_f32((uint32_t)v4) - as_f32((uint32_t)v5), a3->f0x0_f32);
            v16 = (v13 - v12) * 0.5f;
            break;
        case 2:
            v15 = a3->f0x0_f32 - as_f32((uint32_t)v5);
            v16 = v13 - v12;
            break;
        default:
            __unreachable();
        }
        a3->f0x0_f32 = v15;
        v14 = f32_fma(v16, a2->f0x0_f32, v15);
    L_b4:
        a3->f0x0_f32 = v14;
    }
    if ((uint32_t)v2 > 3) {
        return;
    }
    switch ((uint64_t)(uint32_t)v2) {
    case 0:
        v17 = as_f32((uint32_t)v7) + a3->f0x4_f32;
        a3->f0x4_f32 = v17;
        return;
    case 1: case 3:
        v18 = f32_fma(0.5f, as_f32((uint32_t)v7) - as_f32((uint32_t)v8), a3->f0x4_f32);
        v19 = (v11 - v10) * 0.5f;
        break;
    case 2:
        v18 = a3->f0x4_f32 - as_f32((uint32_t)v8);
        v19 = v11 - v10;
        break;
    default:
        __unreachable();
    }
    a3->f0x4_f32 = v18;
    v17 = f32_fma(v19, a2->f0x4_f32, v18);
    a3->f0x4_f32 = v17;
    return;
}

float sub_14530ec80(float a1, float a2)
{
    return a1 * a2;
}

void *sub_14530ec90(struct s_14530ec90_0 *a1)
{
    return (void *)(a1->f0x155_8 != 0 ? (uint64_t)a1 + 176 : (uint64_t)&g_147bc7380);
}

int32_t sub_14530ecb0(struct s_14530ecb0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct class_146312440 *v3;
    uint32_t local_14;

    v1 = a1->f0x64_32;
    local_14 = v1;
    v2 = sub_144df8950(a1->f0x5c_32);
    if (v1 == 3 && (uint8_t)v2 != 0) {
        local_14 = 1;
    }
    v3 = (struct class_146312440 *)a1->f0x70_64;
    if (v3 == NULL) {
        return local_14;
    }
    v4 = (uint64_t)v3->vt->vf35;
    if (__builtin_expect(!!(v4 == (uint64_t)sub_140004380), 1)) {
        return local_14;
    }
    if (__builtin_expect(!!(v4 != (uint64_t)sub_140591790), 0)) {
        if (__builtin_expect(!!(v4 != (uint64_t)class_146312440__vf35), 0)) {
            ((fn_t)v4)(v3, &local_14);
        } else {
            class_146312440__vf35(v3, &local_14);
        }
    } else {
        sub_140591790(v3, &local_14);
    }
    return local_14;
}

int32_t sub_14530ed40(struct s_14530ed40_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct class_146312440 *v4;
    uint32_t local_14;

    v1 = a1->f0x60_32;
    local_14 = v1;
    v2 = sub_144df8950(a1->f0x58_32);
    if (__builtin_expect(!!(v1 != 3 || (uint8_t)v2 == 0), 1)) {
        v3 = v1;
    } else {
        local_14 = 1;
        v3 = 1;
    }
    if (__builtin_expect(!!((uint32_t)sub_14530ee10(a1) == 2), 0)) {
        if (__builtin_expect(!!(v3 == 2), 1)) {
            local_14 = 0;
        } else if (v3 == 0) {
            local_14 = 2;
        }
    }
    v4 = (struct class_146312440 *)a1->f0x70_64;
    if (v4 == NULL) {
        return local_14;
    }
    v5 = (uint64_t)v4->vt->vf34;
    if (__builtin_expect(!!(v5 == (uint64_t)sub_140004380), 1)) {
        return local_14;
    }
    if (v5 != (uint64_t)sub_140591740) {
        if (v5 != (uint64_t)class_146312440__vf34) {
            ((fn_t)v5)(v4, &local_14);
        } else {
            class_146312440__vf34(v4, &local_14);
        }
    } else {
        sub_140591740(v4, &local_14);
    }
    return local_14;
}
