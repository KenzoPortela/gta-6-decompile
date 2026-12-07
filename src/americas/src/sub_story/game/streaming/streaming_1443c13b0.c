#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443c13b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1425236f0.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145a0c880.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2730.h"

void sub_1443c13b0(struct s_1443c13b0_0 *a1, uint32_t a2, void *a3, uint128_t a4)
{
    uint128_t xmm5;
    uint32_t v1, v27, v29;
    uint64_t v2, v3, v4, v5, v11, v15, v17, v18, v19, v20;
    void *v6, *v14;
    struct s_1443c13b0_33 *v7, *v25, *v30, *v31;
    struct s_1443c13b0_34 *v8;
    struct s_1443c13b0_35 *v9;
    uint8_t v10, v12;
    struct s_1443c13b0_36 *v13;
    uint128_t v16, v21, v22, v23, v24;
    struct s_1443c13b0_39 *v26;
    struct s_1443c13b0_40 *v28;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x9c_32;
    v2 = a2;
    v3 = sub_1451cada0(v1);
    v4 = sub_1450e1520(v1);
    if (((v4 == 0) | (v3 == 0)) != 0) {
        return;
    }
    if (((uint64_t)1551 >> (v2 & 0x3f)) & 1) {
        v5 = *(int32_u *)(g_14670ec90 + (v2 << 2));
        v6 = (void *)(v4 + v5 * 40 + 136);
    } else {
        v6 = (void *)&g_14ab6c948;
    }
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_1443c13b0_34 *)v7->f0x20_64;
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1443c13b0_35 *)v8->f0x28_64;
    v10 = *(uint8_t *)a3;
    if ((v10 & 1) != 0) {
        v11 = sub_145a0c880(0, a1, v8, 0);
        v12 = *(uint8_t *)a3;
    } else {
        v12 = v10;
        v11 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
    }
    if ((v12 & 2) != 0) {
        if ((uint8_t)v11 != 0) {
            v11 = (v11 & 0xffffffffffffff00) | 1;
        } else {
            v11 = sub_1425236f0(0, a1, v8);
        }
    }
    if (v9 == NULL || (uint8_t)v11 == 0) {
        return;
    }
    v13 = (struct s_1443c13b0_36 *)v9->f0x10_64;
    v14 = (void *)(v3 + 5136);
    if (v13->f0x2f0_32 != 0) {
        v15 = sub_144ef6280(a1->f0x9c_32);
        if (v15 == 0) {
            v16 = 0;
        } else if ((*(uint8_t *)(v15 + 72) & 0x40) != 0 || (*(uint8_t *)(v15 + 212) & 0x40) != 0) {
            v17 = *(uint64_u *)&g_146df5b88;
            v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
            v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
            v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
            *(uint64_u *)&g_146df5b88 = v20;
            v21 = v_shuffle32x4(v_shuffle32x4(insert128(a4, as_u32(f32_fma(0.00027466659f, (float)(int32_t)((uint32_t)v18 & 0x7fff), 1.0f)), 0, 32), insert128(a4, as_u32(f32_fma(0.00027466659f, (float)(int32_t)((uint32_t)v19 & 0x7fff), 1.0f)), 0, 32), 0, 4, -1, -1), insert128(xmm5, as_u32((float)(int32_t)((uint32_t)v20 & 0x7fff) * 3.051851e-5f), 0, 32), 0, 1, 4, -1);
            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v16 = v_fcmp_olt32x4(0, v24) & v_fmul32x4(rsqrtps(v24), v_fmul32x4(u128(0x4040000040400000, 0x4040000040400000), v21));
        } else {
            v16 = 0;
        }
        v25 = *(ptr_u *)v6;
        local_48 = v16;
        v26 = (struct s_1443c13b0_39 *)sub_145bb2730(v14, v25 == NULL ? (uint64_t)&g_14abb6900 : (uint64_t)v25, a3, &local_48, 0, 1, 0);
        if (v26 != NULL) {
            v27 = a1->f0x9c_32;
            v28 = (struct s_1443c13b0_40 *)sub_144dd7540(v27);
            if (v28 == NULL || v28->f0x898_64 == 0) {
                sub_142d92800(sub_1450f21c0(v27));
            }
            v29 = a1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v29) == 0 || v26->f0xe0_64 == 0) {
                if (*(int8_t *)(v9->f0x10_64 + 849) < 0) {
                    return;
                }
                *(uint8_t *)(sub_144e371c0(v29) + 98) = 1;
                return;
            }
            if (*(int8_t *)(v9->f0x10_64 + 849) < 0) {
                return;
            }
            local_69 = 0;
            local_58 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_69 = 0;
            }
            v30 = *(ptr_u *)v6;
            sub_145bb2730(v14, v30 != NULL ? (uint64_t)v30 : (uint64_t)&g_14abb6900, &local_69, &local_58, 0, 1, v26);
            return;
        }
        v13 = (struct s_1443c13b0_36 *)v9->f0x10_64;
    }
    if ((int8_t)v13->f0x351_8 < 0 || (v13->f0x34d_8 & 2) != 0) {
        return;
    }
    local_69 = 0;
    local_68 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_69 = 0;
    }
    v31 = *(ptr_u *)v6;
    sub_1425258d0(v14, v31 != NULL ? (uint64_t)v31 : (uint64_t)&g_14abb6900, &local_69, &local_68, 1);
    return;
}
