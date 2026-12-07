#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451d8380.h"
#include "americas/src/sub_story/game/task/ai_14058f250.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8780.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d29c0.h"

void sub_1451d8380(void)
{
    uint128_t v1, v2, v3, v4, v5, v17, v24, v25, v26, v27, v41;
    uint64_t v6, v7, v8, v9, v14, v16, v18, v19, v28, v29, v30, v31, v32, v38, v40;
    uint32_t v10, v11, v20, v22, v33, v34;
    bool v12, v15, v35, v39;
    float v13, v36;
    void *v21, *v23, *v37;
    uint64_t local_f8;
    uint64_t local_f0;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144ec37c0(&local_b8);
    v1 = local_b8;
    *(v256_u *)&g_149e70e40 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149e70e49 = v256(0, 0, 0, 0);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(4, 47,   &v2);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(4, 0,   &v3);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(4, 1,   &v4);
    ((void (*)(FD_ANYARGS))sub_1451d8780)(3, 0,   &v5);
    v6 = *(uint64_u *)&g_149ed9cf8;
    v7 = *(uint64_u *)&g_149ed9138;
    v8 = *(uint64_u *)&g_149ed9178;
    v9 = *(uint64_u *)&g_149eda938;
    if (v6 == 0) {
        v10 = 0;
    } else {
        v10 = (v9 == v6) + (uint64_t)((v8 == v6) + (uint32_t)(v7 == v6)) + 1;
    }
    if (v7 != 0) {
        v11 = (v8 == v7) + (uint64_t)(v9 == v7) + 1;
        v12 = v11 > v10;
        v6 = v12 ? v7 : v6;
        v10 = v12 ? v11 : v10;
    }
    v13 = (as_f32((uint32_t)v3) + as_f32((uint32_t)v2) + (as_f32((uint32_t)v4) + as_f32((uint32_t)v5))) * 0.25f;
    if (v13 > 0.0f) {
        v14 = (uint32_t)(v9 == v8) + 1 > v10 ? v8 : v6;
        v15 = v8 != 0;
        v16 = v9 == 0 ? (v15 ? v14 : v6) : (v15 ? v14 : (v10 == 0 ? v9 : v6));
        v17 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)sub_1453d2dc0(0), v1);
        *(uint128_t *)&g_149e70e40 = v17;
        *(float_u *)&g_149e70e50 = v13;
        *(uint8_t *)&g_149e70e68 = 1;
        *(uint64_u *)&g_149e70e60 = v16;
        local_c8 = v17;
        sub_14520bf20(&local_c8, &g_149e70e54, &g_149e70e58);
        local_e8 = *(uint128_t *)&g_149e70e40;
        *(uint32_u *)&g_149e70e5c = (uint32_t)sub_14520bc90(&local_e8);
    }
    v18 = 4;
    v19 = 0;
    v20 = 1;
    v21 = (void *)&g_149eda978;
    do {
        v22 = v18 - 1;
        *(v256_u *)(g_149e70e79 + v19) = v256(0, 0, 0, 0);
        v23 = (void *)g_149e70e70 + v19;
        *(v256_u *)v23 = v256(0, 0, 0, 0);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)(v18 - 2),   &v24);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, v22,   &v25);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(4, (uint32_t)v18,   &v26);
        ((void (*)(FD_ANYARGS))sub_1451d8780)(3, v20,   &v27);
        v28 = *(uint64_u *)v21;
        v29 = v19 << 2;
        v30 = *(uint64_u *)(g_149ed91b8 + v29);
        v31 = *(uint64_u *)(g_149ed91f8 + v29);
        v32 = *(uint64_u *)(g_149ed9238 + v29);
        if (v30 == 0) {
            v33 = 0;
        } else {
            v33 = (v28 == v30) + (uint64_t)((v32 == v30) + (uint32_t)(v31 == v30)) + 1;
        }
        if (v31 != 0) {
            v34 = (v32 == v31) + (uint64_t)(v28 == v31) + 1;
            v35 = v34 > v33;
            v30 = v35 ? v31 : v30;
            v33 = v35 ? v34 : v33;
        }
        v36 = 0.25f * (as_f32((uint32_t)v25) + as_f32((uint32_t)v24) + (as_f32((uint32_t)v26) + as_f32((uint32_t)v27)));
        if (v36 > 0.0f) {
            v37 = (void *)&g_149e70e88 + v19;
            local_f0 = (uint64_t)v23;
            local_f8 = v19 + (uint64_t)&g_149e70e84;
            v38 = (uint32_t)(v28 == v32) + 1 > v33 ? v32 : v30;
            v39 = v32 != 0;
            v40 = v28 == 0 ? (v39 ? v38 : v30) : (v39 ? v38 : (v33 == 0 ? v28 : v30));
            v41 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v36), (uint128_t)as_u32(v36), 0, 0, 0, 0), *(uint128_u *)sub_1453d2dc0(v22), v1);
            *(uint128_t *)v23 = v41;
            *(float_u *)(g_149e70e80 + v19) = v36;
            *(uint8_t *)(g_149e70e98 + v19) = 1;
            *(uint64_u *)(g_149e70e90 + v19) = v40;
            local_d8 = v41;
            sub_14520bf20(&local_d8, local_f8, v37);
            local_e8 = *(uint128_t *)local_f0;
            *(uint32_u *)(g_149e70e8c + v19) = (uint32_t)sub_14520bc90(&local_e8);
        }
        v18 = (uint32_t)v18 + 3;
        v19 = v19 + 48;
        v20 = v20 + 1;
        v21 = v21 + 64;
    } while (v19 != 720);
    return;
}
