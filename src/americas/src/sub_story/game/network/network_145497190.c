#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145497190.h"
#include "americas/src/sub_story/game/scene/scene_140c17ef0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/audio/audio_144dab670.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_145097550.h"

void sub_145497190(void)
{
    float v1, v9, v15, v16, v17, v19, v20, v21, v22, v29, v31, v32, v34, v35, v36, v37, v39, v40, v41;
    uint32_t v2, v3, v5, v23, v24, v25, v26, v27, v28, v33;
    bool v4, v12;
    uint64_t v6, v7, v13, v30;
    int64_t v8, v10, v11, v14;
    uint128_t v18;
    int32_t v38;
    uint64_t local_58;
    uint64_t local_50;

    v1 = *(float_u *)&g_14712933c;
    *(float_u *)&g_147129340 = v1 * v1;
    v2 = (uint32_t)sub_144e4ba80();
    v3 = *(uint32_u *)&g_147129314;
    v4 = v2 - *(uint32_u *)&g_147129344 > *(uint32_u *)&g_147129310;
    v5 = v2 - *(uint32_u *)&g_147129348;
    sub_140c17ef0(&local_58, &local_50);
    v6 = local_50;
    v7 = local_58;
    v8 = v6 - v7;
    v9 = *(float_u *)&g_147129384;
    v10 = (uint64_t)*(uint32_u *)&g_1471293a0 << 20;
    *(uint64_u *)&g_147129398 = v8;
    v11 = v7 - v6;
    v12 = v10 < v11;
    if (v5 <= v3) {
        v13 = sub_145097550(0);
    } else {
        v14 = (uint64_t)*(uint32_u *)&g_1471293a4 << 20;
        v13 = sub_145097550(0);
        if (v8 > v14) {
            v15 = (float)v8;
            if ((int64_t)v13 < 0) {
                v16 = (float)(int64_t)(((uint32_t)v13 & 1) | (v13 >> 1));
                v17 = v16 + v16;
            } else {
                v17 = (float)(int64_t)v13;
            }
            v18 = (uint128_t)as_u32(v9 - f32_max_x86(v15 * *(float_u *)&g_147129318 / v17, *(float_u *)&g_147129324));
            goto L_b8;
        }
    }
    if ((v4 & v12) == 0) {
        v18 = (uint128_t)as_u32(v9);
    } else {
        v19 = (float)v11;
        if ((int64_t)v13 < 0) {
            v20 = (float)(int64_t)(((uint32_t)v13 & 1) | (v13 >> 1));
            v21 = v20 + v20;
        } else {
            v21 = (float)(int64_t)v13;
        }
        v18 = insert128(__clobbered_xmm1, as_u32(f32_max_x86(v19 * *(float_u *)&g_14712931c / v21, *(float_u *)&g_147129320) + v9), 0, 32);
    L_b8:
        *(uint32_u *)&g_147129348 = v2;
        *(uint32_u *)&g_147129344 = v2;
    }
    v22 = *(float_u *)&g_147129334;
    v23 = *(uint32_u *)&g_14712937c;
    *(uint32_u *)(g_147129350 + ((uint64_t)v23 << 2)) = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) < v22), 0, 32), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_147129338, as_f32((uint32_t)v18))));
    v24 = *(uint32_u *)&g_147129378;
    if (v24 < 10) {
        v25 = v24 + 1;
        *(uint32_u *)&g_147129378 = v25;
        v26 = v25;
    } else {
        v26 = v24;
    }
    v27 = v23 + 1;
    v28 = v27 < 10 ? v27 : 0;
    *(uint32_u *)&g_14712937c = v28;
    v29 = 1.0f - *(float_u *)&g_147129380;
    v30 = v28;
    v31 = 0.0f;
    v32 = 1.0f;
    v33 = v26;
    v34 = 0.0f;
    for (;;) {
        v35 = v31 + v32;
        v30 = ((uint32_t)v30 == 0 ? v26 : (uint32_t)v30) - 1;
        v36 = f32_fma(v32, *(float_u *)(g_147129350 + (v30 << 2)), v34);
        if (v33 != 1) {
            v31 = v35;
            v32 = v29 * v32;
            v33 = v33 - 1;
            v34 = v36;
        } else {
            break;
        }
    }
    v37 = v36 / v35;
    *(float_u *)&g_147129384 = v37;
    v38 = *(uint32_u *)&g_14712938c;
    if (v38 == 0) {
        v39 = v37;
    } else {
        v40 = f32_round_floor(v37);
        v41 = (float)v38;
        v39 = f32_round_trunc((v37 - v40) * v41) / v41 + v40;
    }
    *(float_u *)&g_147129328 = v39;
    *(float_u *)&g_14712932c = v39 * v39;
    *(uint32_u *)&g_14712934c = v2;
    if (*(uint8_t *)&g_147129388 == 0) {
        *(uint64_u *)&g_147129328 = 0x3f8000003f800000;
    }
    return;
}
