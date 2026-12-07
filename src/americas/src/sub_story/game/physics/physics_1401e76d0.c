#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e76d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/stats/stats_1450a1050.h"
#include "americas/src/sub_story/game/stats/stats_1450a1070.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"

int32_t sub_1401e76d0(uint32_t a1, struct s_1401e76d0_1 *a2)
{
    struct s_1401e77e0_0 *v1;

    v1 = (struct s_1401e77e0_0 *)sub_1401e7700(a1, a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1401e77e0(v1, a2);
}

void *sub_1401e7700(uint32_t a1, uint32_t a2)
{
    struct s_1450a1050_0 *v1;
    struct s_144fb8980_0 *v2;
    struct s_1450a1050_0 *v3;
    struct s_1401e7700_32 *v4;
    uint64_t v5;
    uint32_t v6;
    void *v7;

    v1 = (struct s_1450a1050_0 *)sub_144fab120(a1);
    v2 = (struct s_144fb8980_0 *)sub_144f94140(v1);
    if (v2 != NULL) {
        v3 = (struct s_1450a1050_0 *)sub_144fab120(a2);
        v4 = (struct s_1401e7700_32 *)sub_144f94140(v3);
        if (v4 != NULL) {
            v5 = sub_1450a1050(v1);
            v6 = (uint32_t)sub_1450a1050(v3);
            v7 = (void *)sub_1401e7780(v2, v4->f0x0_32, v4->f0x4_32, (uint32_t)v5, v6);
            return v7;
        }
    }
    return NULL;
}

uint64_t sub_1401e7780(struct s_144fb8980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1401e7780_33 *v1;

    v1 = *(ptr_u *)(sub_144fb8980(a1, a4, 0) + 48);
    return sub_1450a1070(v1->f0x8_64, v1->f0x10_16, a2, a3, a5);
}

int8_t sub_1401e77c0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    if (a1 != a3) {
        return 0;
    }
    return (a2 == a4) | (a2 == 2);
}

int32_t sub_1401e77e0(struct s_1401e77e0_0 *a1, struct s_1401e77e0_1 *a2)
{
    struct s_1401e77e0_32 *v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint128_t local_28;

    if (a1->f0xc_8 == 1) {
        if ((uint8_t)sub_144e23920(a2->f0x9c_32) != 0) {
            return 2;
        }
    }
    if (a1->f0x11_8 == 1) {
        if ((uint8_t)sub_14523a4d0(a2) != 0) {
            return 4;
        }
    }
    if (a1->f0x12_8 == 1) {
        v1 = (struct s_1401e77e0_32 *)sub_144dd7510(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_144e40a00(sub_1450bb780(v1->f0x9c_32), &local_28);
            v2 = local_28;
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) > 1.0f) {
                return 4;
            }
        }
    }
    return a1->f0x8_32;
}
