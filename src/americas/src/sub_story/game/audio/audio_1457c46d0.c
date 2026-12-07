#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c46d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_1402e94b0.h"
#include "americas/src/sub_story/game/audio/audio_14093a530.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141451030.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"

void sub_1457c46d0(struct s_1457c46d0_0 *a1, void *a2, struct s_1457c46d0_2 *a3)
{
    bool v1;
    uint32_t v2, v4, v10;
    struct s_1457c46d0_32 *v3;
    void *v5, *v6, *v17;
    uint64_t v7, v11, v15, v16, v19, v20, v21, v22, v26, v28, v29, v33, v34, v35, v36, v38, v39, v40;
    uint8_t v8;
    struct s_1457c46d0_33 *v9;
    struct s_1457c46d0_35 *v12;
    struct s_1457c46d0_36 *v13;
    struct s_1457c46d0_37 *v14;
    float v18, v24, v25, v27, v30, v31, v32, v41, v42, v43;
    uint128_t v23, v37;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = a1 == NULL;
    if (v1) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    a3->f0x0_32 = v2;
    a3->f0x4_32 = 0;
    v5 = (void *)a3 + 16;
    *(uint128_t *)v5 = 0;
    v6 = (void *)a3 + 32;
    *(uint128_t *)v6 = *(uint128_t *)a2;
    a3->f0x54_8 = a1 != NULL;
    sub_141451a30(local_68, a3);
    *(uint128_t *)v6 = *(uint128_t *)local_68;
    *(uint32_u *)local_68 = 0;
    local_58 = *(uint128_t *)v6;
    v7 = sub_1402e94b0(a1, &local_58, local_68);
    v8 = (*(float_u *)local_68 > 0.0f) & (uint8_t)v7;
    if (!v1) {
        v9 = (struct s_1457c46d0_33 *)sub_14093a530(a1->f0x9c_32);
        if (v9 != NULL) {
            v10 = v9->f0x30_32;
            a3->f0x4_32 = v10;
            *(uint128_t *)v5 = *(uint128_t *)((void *)v9 + 32);
            if (v10 == 0x34c53e77) {
                a3->f0x58_32 = 0x3e99999a;
            }
        }
        v11 = sub_144f54fa0(*(uint32_u *)(a1->f0x20_64 + 648));
        if (v11 != 0) {
            v12 = (struct s_1457c46d0_35 *)sub_144f205d0(*(uint32_u *)v11);
            if (v12 != NULL) {
                v13 = (struct s_1457c46d0_36 *)sub_14108b410(v12->f0x88_32);
                if (v13 != NULL) {
                    v14 = (struct s_1457c46d0_37 *)sub_1414518e0(v13->f0x24_32);
                    if (v14 != NULL) {
                        v15 = *(uint64_u *)&g_14ab4e7c0;
                        v16 = (uint64_t)(uint32_t)v15 * 0x5cdcfaa7 + (v15 >> 32);
                        v17 = (void *)v14 + ((uint64_t)v8 << 3);
                        v18 = *(float_u *)(v17 + 8);
                        v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
                        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                        a3->f0x30_f32 = f32_fma((float)(int32_t)((uint32_t)v16 & 0x7fffff), (*(float_u *)(v17 + 12) - v18) * 1.1920929e-7f, v18);
                        v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
                        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
                        v23 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v14->f0x18_32, (uint128_t)v14->f0x20_32, 0, 4, 2, 3), (uint128_t)v14->f0x28_32, 0, 1, 4, 3), (uint128_t)v14->f0x30_32, 0, 1, 2, 4);
                        *(uint128_u *)((void *)a3 + 52) = v_fmuladd32x4(v_sitof32x4(insert128(insert128(insert128((uint128_t)(uint32_t)v19, (uint32_t)v20, 32, 32), (uint32_t)v21, 64, 32), (uint32_t)v22, 96, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)v14->f0x1c_32, (uint128_t)v14->f0x24_32, 0, 4, 2, 3), (uint128_t)v14->f0x2c_32, 0, 1, 4, 3), (uint128_t)v14->f0x34_32, 0, 1, 2, 4), v23), u128(0x3400000034000000, 0x3400000034000000)), v23);
                        v24 = v14->f0x38_f32;
                        v25 = v14->f0x3c_f32;
                        v26 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
                        *(uint64_u *)&g_14ab4e7c0 = v26;
                        v27 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fffff), (v25 - v24) * 1.1920929e-7f, v24);
                        a3->f0x4c_32 = as_u32(v27);
                        return;
                    }
                }
            }
        }
    }
    v28 = *(uint64_u *)&g_14ab4e7c0;
    v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
    v30 = (float)(int32_t)((uint32_t)v29 & 0x7fffff);
    if (v8 == 0) {
        v31 = *(float_u *)&g_14a9b053c;
        v32 = *(float_u *)&g_14a9b0538;
    } else {
        v31 = *(float_u *)&g_14a9b0544;
        v32 = *(float_u *)&g_14a9b0540;
    }
    v33 = (uint64_t)(uint32_t)v29 * 0x5cdcfaa7 + (v29 >> 32);
    v34 = (uint64_t)(uint32_t)v33 * 0x5cdcfaa7 + (v33 >> 32);
    a3->f0x30_f32 = f32_fma((v31 - v32) * 1.1920929e-7f, v30, v32);
    v35 = (uint64_t)(uint32_t)v34 * 0x5cdcfaa7 + (v34 >> 32);
    v36 = (uint64_t)(uint32_t)v35 * 0x5cdcfaa7 + (v35 >> 32);
    v37 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14a9b0548, (uint128_t)*(uint32_u *)&g_14a9b0550, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14a9b0558, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a9b0560, 0, 1, 2, 4);
    v38 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
    v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
    *(uint128_u *)((void *)a3 + 52) = v_fmuladd32x4(v_sitof32x4(insert128(insert128(insert128((uint128_t)(uint32_t)v33, (uint32_t)v34, 32, 32), (uint32_t)v35, 64, 32), (uint32_t)v36, 96, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff)), v_fmul32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_u *)&g_14a9b054c, (uint128_t)*(uint32_u *)&g_14a9b0554, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14a9b055c, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14a9b0564, 0, 1, 2, 4), v37), u128(0x3400000034000000, 0x3400000034000000)), v37);
    v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
    v41 = *(float_u *)&g_14a9b0568;
    v42 = *(float_u *)&g_14a9b0570;
    a3->f0x44_64 = v_fmuladd32x4(v_shuffle32x4(insert128(__clobbered_xmm5, as_u32((float)(int32_t)((uint32_t)v38 & 0x7fffff)), 0, 32), (uint128_t)as_u32(*(float_u *)&g_14a9b0574 - v42), 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(*(float_u *)&g_14a9b056c - v41), insert128(__clobbered_xmm5, as_u32((float)(int32_t)((uint32_t)v39 & 0x7fffff)), 0, 32), 0, 4, 2, 3), u128(0x3400000034000000, 0x3400000034000000)), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v42), 0, 4, 2, 3));
    *(uint64_u *)&g_14ab4e7c0 = v40;
    v43 = *(float_u *)&g_14a9b0578;
    v27 = f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fffff) * 1.1920929e-7f, *(float_u *)&g_14a9b057c - v43, v43);
    a3->f0x4c_32 = as_u32(v27);
    return;
}
