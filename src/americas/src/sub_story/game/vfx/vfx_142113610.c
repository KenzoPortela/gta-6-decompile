#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142113610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/peds/peds_140dbb4f0.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/streaming/streaming_14389fb10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_14522d0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cb650.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"

void sub_142113610(struct s_142113610_0 *a1, struct s_142113610_1 *a2, struct s_142113610_2 *a3)
{
    struct s_142113610_32 *v1;
    float v2, v15, v26, v36;
    uint64_t v3, v4, v5, v22, v23, v24, v27, v28, v29, v32, v34, v35, v37;
    struct s_142113610_33 *v6, *v25;
    void *v7, *v8, *v20;
    uint32_t v9, v18, v19;
    struct s_142113610_34 *v10;
    struct s_144e40a00_0 *v11;
    uint128_t v12, v13, v14;
    struct s_142113610_35 *v16;
    uint8_t v17;
    struct s_142113610_36 *v21;
    struct s_142113610_37 *v30;
    int64_t v31;
    struct s_142113610_38 *v33;
    uint8_t local_78[48];

    v1 = (struct s_142113610_32 *)sub_145105480(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_f32;
    v3 = a1->f0x0_64;
    v4 = a1->f0x8_64;
    v5 = a1->f0x28_64;
    v6 = (struct s_142113610_33 *)a1->f0x20_64;
    *(uint128_t *)local_78 = 0;
    *(uint32_u *)&local_78[16] = 0;
    *(uint128_u *)&local_78[24] = 0;
    *(uint64_u *)&local_78[40] = 0;
    sub_1452f6e20(local_78, v3, v6, v5, v4);
    if (*(float_u *)sub_144fb42c0(&g_149e489c0, local_78) >= v2) {
        return;
    }
    if (a3->f0xfc_8 != 0) {
        return;
    }
    v7 = (void *)(*(uint64_u *)(a1->f0x20_64 + 8) & 0xfffffffffffffff0);
    v8 = v7 + 156;
    v9 = *(uint32_u *)v8;
    v10 = (struct s_142113610_34 *)sub_144eb3750(v9);
    if (v10 != NULL) {
        if ((uint8_t)sub_14522d0a0(v10->f0x9c_32) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14505a9f0(v9) == 0) {
        return;
    }
    v11 = (struct s_144e40a00_0 *)sub_1450bb780(v9);
    if (v11 == NULL) {
        return;
    }
    sub_144e40a00(v11, local_78);
    v12 = *(uint128_t *)local_78;
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    if (!(v15 > 16.0f)) {
        return;
    }
    v16 = (struct s_142113610_35 *)sub_144eb3780(*(uint32_u *)v8);
    if (v16 == NULL) {
        v17 = 0;
    } else {
        v17 = v16->f0x41_8 != 0;
    }
    v18 = a2->f0x1c_32;
    if (v18 == 0) {
        v19 = 1;
    } else {
        v20 = (void *)a2 + (uint64_t)(v18 - 1) * 120;
        v21 = *(ptr_u *)(v20 + 88);
        v19 = *(uint32_u *)((v21 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(v20 + 144) & 1) != 0 ? (uint64_t)v21 : (uint64_t)&g_14a9b1b90)) + 6156);
    }
    if (v17 != 0 || (uint8_t)(*(uint8_t *)(v7 + 250) - 7) <= 1) {
        v22 = a1->f0x0_64;
        v23 = a1->f0x8_64;
        v24 = a1->f0x28_64;
        v25 = (struct s_142113610_33 *)a1->f0x20_64;
        *(uint128_t *)local_78 = 0;
        *(uint32_u *)&local_78[16] = 0;
        *(uint128_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[40] = 0;
        sub_1452f6e20(local_78, v22, v25, v24, v23);
        v26 = *(float_u *)sub_144fb42c0(&g_149e489c8, local_78);
        v27 = *(uint64_u *)&g_146df5b88;
        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
        *(uint64_u *)&g_146df5b88 = v28;
        if ((uint8_t)sub_140dbc1b0(v19, 0) == 0) {
            return;
        }
        if (!(v26 >= (float)(int32_t)((uint32_t)v28 & 0x7fff) * 3.051851e-5f)) {
            return;
        }
        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
        *(uint64_u *)&g_146df5b88 = v29;
        *(uint64_u *)local_78 = 0x3f800000bf800000;
        *(uint64_u *)&local_78[8] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0xffffffff00000000;
        *(uint16_u *)&local_78[32] = 1;
        *(uint8_t *)&local_78[35] = 0.5f >= (float)(int32_t)((uint32_t)v29 & 0x7fff) * 3.051851e-5f;
        *(uint8_t *)&local_78[34] = 1;
        sub_1459ac480(v7, local_78);
        v30 = (struct s_142113610_37 *)sub_14515d910(*(uint32_u *)v8);
        if (v30 == NULL) {
            a3->f0xfc_8 = 1;
            return;
        }
        if ((int32_t)v30->f0x94_32 < 1) {
            a3->f0xfc_8 = 1;
            return;
        }
        v31 = 0;
        do {
            v32 = v31 << 3;
            v33 = *(ptr_u *)(v30->f0x98_64 + v32);
            if ((v33->f0x1198_8 & 0x10) == 0) goto continue_b24;
            if (*(float_u *)(sub_1454cb650(v33) + 8) > 0.0f) {
                v34 = *(uint64_u *)(v30->f0x98_64 + v32) + 4496;
                *(uint64_u *)v34 = *(uint64_u *)v34 | 0x20000000;
            }
        continue_b24:
            v31 = v31 + 1;
        } while (v31 < (int32_t)v30->f0x94_32);
    } else {
        v35 = *(uint64_u *)&g_146df5b88;
        v36 = f32_fma(f32_sqrt(v15), 0.033333335f, -0.33333334f);
        v37 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
        *(uint64_u *)&g_146df5b88 = v37;
        sub_14389fb10(v7, insert128(__clobbered_xmm5, as_u32(f32_min_x86(f32_fma((float)(int32_t)((uint32_t)v37 & 0x7fff), 2.7466658e-5f, as_f32((uint32_t)v_select32x4(insert128(0x3d088889, (uint32_t)-(int32_t)(v36 < 0.0f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(1.0f, v36), 0.3f, 0.3f)), 0, 32)))), 1.0f)), 0, 32), 0xffffffff, 0, 0x3f800000);
    }
    a3->f0xfc_8 = 1;
    return;
}
