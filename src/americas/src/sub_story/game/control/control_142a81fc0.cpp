#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a81fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405912d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/renderer/renderer_145359c80.h"
#include "americas/src/sub_story/game/scene/scene_14583d920.h"

void sub_142a81fc0(void *a1, void *a2)
{
    struct s_142a81fc0_32 *v1;

    *(uint64_u *)a1 = 0;
    v1 = (struct s_142a81fc0_32 *)sub_14583d980(a2);
    if (v1 != NULL) {
        *(uint64_u *)a1 = v1->f0x18_64;
    }
    return;
}

int32_t sub_142a81ff0(struct class_14631a9a0 *a1, struct s_142a81ff0_1 *a2, uint64_t a3)
{
    struct s_1405934a0_0 *v1;
    struct s_142a81ff0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[48];

    v1 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    v2 = (struct s_142a81ff0_32 *)sub_141a3f1e0(((void *)(a2->f0x0_64)), a2->f0x8_64, v1);
    local_88 = (uint64_t)v2;
    if (v2 == NULL) {
        local_90 = 0;
        v3 = 0xffffffff;
    } else {
        v3 = (uint32_t)sub_1405912d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v2);
        sub_142a81fc0(&local_90, ((void *)(v2->f0xf8_64)));
    }
    *(ptr_u *)local_50 = &local_88;
    *(ptr_u *)&local_50[8] = a1;
    *(ptr_u *)&local_50[16] = &local_90;
    *(uint64_u *)&local_50[24] = a3;
    *(ptr_u *)&local_50[32] = &local_7c;
    *(ptr_u *)&local_50[40] = &local_78;
    local_78 = 0;
    local_7c = 0x7f7fffff;
    *(ptr_u *)local_70 = local_50;
    *(ptr_u *)&local_70[8] = (void *)sub_142a82100;
    *(ptr_u *)&local_70[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    sub_145359c80(a1, ((uint64_t)(local_70)));
    v4 = local_78;
    if (v4 != 0) {
        v3 = (uint32_t)sub_1405912d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), ((void *)(v4)));
    }
    return v3;
}

uint64_t sub_142a82100(struct s_142a82100_0 *a1, struct s_142a82100_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4, v7, v9;
    float v5, v6, v10;
    bool v8;
    uint64_t local_20;

    v1 = (void *)a1->f0x0_64;
    if (*(uint64_u *)v1 != (uint64_t)a2) {
        sub_142a81fc0(&local_20, ((void *)(a2->f0xf8_64)));
        v2 = a1->f0x10_64;
        v3 = v_fsub32x4((uint128_t)local_20, (uint128_t)*(uint64_u *)v2);
        v4 = v_fmul32x4(v3, v3);
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = (uint128_t)as_u32(v6 * -0.5f * f32_fma(v6, v5 * v6, -3.0f));
        v8 = v5 > 0.0f;
        v9 = v_fmul32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v3), (uint128_t)*(uint64_u *)a1->f0x18_64);
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) > 0.707106f)) {
            v1 = (void *)((v2 & 0xffffffffffffff00) | (uint8_t)v8);
        } else {
            v10 = f32_sqrt(v5);
            v1 = (void *)a1->f0x20_64;
            if (*(float_u *)v1 > v10) {
                *(ptr_u *)a1->f0x28_64 = a2;
                v1 = (void *)a1->f0x20_64;
                *(float_u *)v1 = v10;
            }
        }
    }
    return (uint64_t)v1;
}

struct s_140001830_35 *class_14631a9a0::vf98(struct s_140001830_35 *a2, struct s_142a821d0_2 *a3)
{
    struct s_142a81ff0_1 *v1;
    uint128_t local_18;

    v1 = (struct s_142a81ff0_1 *)a3->f0x0_64;
    local_18 = a3->f0xc_64;
    sub_142a82200(this, a2, v1, &local_18);
    return a2;
}

void sub_142a82200(struct class_14631a9a0 *a1, struct s_142a82200_1 *a2, struct s_142a81ff0_1 *a3, void *a4)
{
    uint128_t v1, v2, v5, v6, v8;
    float v3, v4;
    uint64_t v7;
    uint64_t local_38;
    uint8_t local_30[24];

    v1 = *(uint128_t *)a4;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    v5 = (uint128_t)as_u32(v4 * -0.5f * f32_fma(v4, v3 * v4, -3.0f));
    v6 = v3 > 0.0f;
    local_38 = v_ashr32x4(v_shl32x4(v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v1);
    v7 = sub_142a81ff0(a1, a3, ((uint64_t)(&local_38)));
    sub_14230ba70(a2);
    if ((uint32_t)v7 != -1) {
        sub_14230ba90(((struct s_14230ba90_0 *)(local_30)), sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)(int32_t)v7), (uint32_t)v7, 0xffffffff, (uint32_t)v7, 0xffffffff);
        v8 = *(uint128_u *)local_30;
        a2->f0x10_64 = *(uint64_u *)&local_30[16];
        *(uint128_u *)a2 = v8;
    }
    return;
}

struct s_140001830_35 *class_14631a9a0::vf97(struct s_140001830_35 *a2, struct s_142a821d0_2 *a3)
{
    sub_142a82300(this, a2, a3);
    return a2;
}

void sub_142a82300(struct class_14631a9a0 *a1, struct s_142a82300_1 *a2, struct s_142a82300_2 *a3)
{
    uint64_t v1, v4;
    struct s_142a82300_32 *v2;
    struct s_1405934a0_0 *v3;
    uint32_t v5;
    uint128_t v6;
    uint64_t local_48;
    uint8_t local_40[24];

    local_48 = v_sitof32x4((uint128_t)a3->f0xc_64);
    v1 = sub_142a81ff0(a1, ((struct s_140045f20_0 *)(a3->f0x0_64)), ((uint64_t)(&local_48)));
    v2 = (struct s_142a82300_32 *)a3->f0x0_64;
    v3 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(a1)));
    v4 = ((uint64_t)(sub_141a3f1e0(((void *)(v2->f0x0_64)), v2->f0x8_64, v3)));
    if (v4 == 0) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)sub_1405912d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), ((void *)(v4)));
    }
    sub_14230ba70(a2);
    if ((uint32_t)v1 != -1 && (uint32_t)v1 != v5) {
        sub_14230ba90(((struct s_14230ba90_0 *)(local_40)), sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)(int32_t)v1), (uint32_t)v1, (uint32_t)v1, (uint32_t)v1, (uint32_t)v1);
        v6 = *(uint128_u *)local_40;
        a2->f0x10_64 = *(uint64_u *)&local_40[16];
        *(uint128_u *)a2 = v6;
    }
    return;
}
