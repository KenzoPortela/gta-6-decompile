#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/task/ai_1406294e0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/script/script_140c97860.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2ef0.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_1456fa910(struct class_146369b70 *a1, struct s_1456fa910_1 *a2, struct s_1456fa910_2 *a3)
{
    uint64_t r15;
    uint32_t v1, v3, v4, v7, v10;
    struct s_1456fa910_32 *v2;
    uint64_t v5, v6, v8, v9, v11, v12, v14, v15, v16;
    uint8_t v13;
    void *v17;
    uint128_t v18, v19, v20;
    float v21, v22;
    struct s_140c988d0_0 *v23;
    uint64_t local_4c0;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[148];
    uint8_t local_310[24];
    uint8_t local_2f8[44];
    uint32_t local_2b8;
    uint8_t local_130[216];

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144db7770(v1) == 0) {
            return;
        }
    }
    v2 = (struct s_1456fa910_32 *)sub_144f200a0(a3->f0x28_32);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x40_32;
    v4 = *(uint32_u *)&g_14abbef40 + v3;
    a1->f0x18_32 = v4;
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x1c_32 = (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), 0.09155553f, 3000.0f)) + v4;
    a1->f0x24_8 = 1;
    v7 = a2->f0x9c_32;
    v8 = sub_144f99170(v7);
    if (v8 == 0) {
        a1->f0x26_8 = 0;
        return;
    }
    local_4c0 = v8;
    v9 = sub_145009180(v7);
    if (v9 != 0) {
        v10 = (r15 & 0xffffffffffffff00) | 1;
        v11 = sub_145009150(v9, 2, 1);
        v12 = sub_145009150(v9, 1, 1);
        if ((uint8_t)v11 != 0 || (uint8_t)v12 != 0) {
            ((struct s_1452a2590_0 * (*)(FD_ANYARGS))sub_1452a2590)(local_498, 1);
            v13 = v11;
            goto L_b14;
        }
    }
    v14 = sub_145009180(v2->f0x9c_32);
    if (v14 == 0) {
        sub_1452a2590(local_498);
    } else {
        v15 = sub_145009150(v14, 2, 1);
        v13 = v15;
        v16 = sub_145009150(v14, 1, 1);
        sub_1452a2590(local_498);
        if ((uint8_t)v15 != 0) {
            v10 = 0;
            goto L_b14;
        }
        if ((uint8_t)v16 != 0) {
            v10 = 0;
            goto L_b14;
        }
    }
    *(uint32_u *)&local_498[144] = 0xbc85236c;
    goto L_b15;
L_b14:
    sub_140ba5be0(&local_2b8, a2, v2, v10, v13, 0);
    *(uint32_u *)&local_498[144] = local_2b8;
L_b15:
    v17 = (void *)a1 + 288;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v17)) & 7) == 0) {
        sub_140fc3930(local_498, a3);
    } else {
        sub_144fa06a0(a3, &local_4a8);
        v18 = v_fsub32x4(*(uint128_t *)v17, local_4a8);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        v22 = as_f32(rsqrtss(as_u32(v21)));
        if (!(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21)) > 2.0f)) {
            sub_140fc3930(local_498, a3);
        } else {
            local_4b8 = *(uint128_t *)v17;
            sub_145338810(local_498, &local_4b8);
        }
    }
    sub_1452a2ef0(local_2f8);
    *(uint32_u *)&local_2f8[8] = v3;
    *(uint32_u *)&local_2f8[40] = 0x42610000;
    *(uint32_u *)&local_2f8[24] = 0x4016cbe4;
    sub_140ba5e90(&local_2b8, 0, 20, local_2f8, local_498, 0, 0);
    v23 = (struct s_140c988d0_0 *)local_4c0;
    sub_1452a2f40(v23, (void *)a1 + 52, &local_2b8);
    sub_140c988d0(v23);
    sub_1452a2430(local_130);
    sub_1452a2430(local_310);
    a1->f0x26_8 = 0;
    return;
}
