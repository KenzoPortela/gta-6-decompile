#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e7dc0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/control/control_1410373a0.h"
#include "americas/src/sub_story/game/task/ai_144ed46f0.h"

void sub_1454e7dc0(void)
{
    uint32_t v1, v7, v9, v12, v13, v19, v21, v24, v25, v31, v32, v38, v46, v48, v51;
    struct s_1454e7dc0_32 *v2;
    uint64_t v3, v4, v5, v11, v35;
    float v6, v10, v16, v22, v23, v26, v27, v28, v29, v33, v34, v36, v37, v39, v40, v41, v42, v43, v44,
        v45, v47, v49, v50, v52, v53, v55, v57, v58, v60, v61, v62;
    uint8_t v8;
    int64_t v14;
    bool v15;
    uint128_t v17, v18, v20, v30, v54, v56, v59, v63, v64;

    v1 = *(uint32_u *)&g_149a9d4c8;
    v2 = *(ptr_u *)&g_149fe6540;
    v3 = v1 & 0x1f;
    *(uint32_u *)&g_149a9d4c8 = v1 + 1;
    v4 = v2->f0x40_64;
    v5 = v2->f0x48_64;
    if (v4 != 0) {
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4));
    } else {
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4));
    }
    v7 = atomic_xchg32((uint64_t)&g_149a9d5cc, 0);
    v8 = 1;
    v9 = atomic_xchg32((uint64_t)&g_149a9d5d0, 0);
    v10 = f32_fma((float)(int64_t)(uint64_t)v7 - (float)(int64_t)(uint64_t)v9, 0.001f, v6);
    v11 = v3 << 2;
    *(float_u *)(g_149a9d4cc + v11) = v10;
    v12 = *(uint32_u *)&g_149a9d4c8;
    v13 = *(uint32_u *)&g_149a9d4c4;
    v14 = v12 - v13;
    v15 = v12 == v13;
    if (v15) {
        v16 = 0.0f;
        v17 = 0x7fc00000;
        v18 = 0;
        v14 = 0;
    } else {
        v19 = v13;
        v20 = 0;
        for (;;) {
            v21 = v19 + 1;
            v22 = as_f32((uint32_t)v20) + *(float_u *)(g_149a9d4cc + ((uint64_t)(v19 & 0x1f) << 2));
            if (v12 != v21) {
                v19 = v21;
                v20 = insert128(v20, as_u32(v22), 0, 32);
            } else {
                break;
            }
        }
        v16 = (float)v14;
        v23 = v22 / v16;
        v17 = insert128(v20, as_u32(v23), 0, 32);
        if (v15) {
            v18 = 0;
            v14 = 0;
        } else {
            v24 = v13;
            v18 = 0;
            do {
                v25 = v24 + 1;
                v26 = *(float_u *)(g_149a9d4cc + ((uint64_t)(v24 & 0x1f) << 2)) - v23;
                v18 = insert128(v18, as_u32(f32_fma(v26, v26, as_f32((uint32_t)v18))), 0, 32);
                v24 = v25;
            } while (v12 != v24);
            v8 = 0;
        }
    }
    v27 = f32_sqrt(as_f32((uint32_t)v18));
    v28 = (v27 + v27) / v16;
    v29 = as_f32((uint32_t)v17) - v28;
    *(uint32_u *)(g_149a9d54c + v11) = v_select32x4(insert128(__clobbered_xmm1, (uint32_t)-(int32_t)(v10 < v29), 0, 32), insert128(v17, as_u32(v29), 0, 32), insert128(v18, as_u32(f32_min_x86(v28 + as_f32((uint32_t)v17), v10)), 0, 32));
    if (v15) {
        v30 = 0;
    } else {
        v31 = v13;
        v30 = 0;
        do {
            v32 = v31 + 1;
            v30 = insert128(v30, as_u32(as_f32((uint32_t)v30) + *(float_u *)(g_149a9d54c + ((uint64_t)(v31 & 0x1f) << 2))), 0, 32);
            v31 = v32;
        } while (v12 != v31);
    }
    if (v8 != 0) {
        v33 = 0.0f;
        v34 = 0.0f;
    } else {
        v35 = 0;
        v36 = 0.0f;
        v34 = 0.0f;
        do {
            v37 = *(float_u *)(g_149a9d54c + ((uint64_t)((uint32_t)(v13 + v35) & 0x1f) << 2));
            v38 = (uint32_t)v35 + 1;
            v33 = f32_fma(v37, (float)(int64_t)(uint64_t)(uint32_t)v35, v36);
            v34 = v37 + v34;
            v35 = v38;
            v36 = v33;
        } while ((uint32_t)v14 != v38);
    }
    v39 = as_f32((uint32_t)v30) / v16;
    v40 = v16 * (float)(int64_t)(uint64_t)(uint32_t)(v14 - 1);
    v41 = v40 * 0.5f;
    v42 = -v34;
    v43 = f32_fma(v42, v41, v33 * v16) / f32_fma(v40, v16 * 0.16666667f * f32_fma(v16, 2.0f, -1.0f), -(v41 * v41));
    if (v15) {
        v44 = 0.0f;
    } else {
        v45 = f32_fma(v43, v41, v42) / v16;
        v46 = v13;
        v47 = 0.0f;
        do {
            v48 = v46 + 1;
            v49 = f32_fma(-v43, (float)(int64_t)(uint64_t)v46, v45) + *(float_u *)(g_149a9d54c + ((uint64_t)(v46 & 0x1f) << 2));
            v44 = f32_fma(v49, v49, v47);
            v46 = v48;
            v47 = v44;
        } while (v12 != v46);
    }
    *(float_u *)&g_149a9d5ec = v39;
    *(float_u *)&g_149a9d5f0 = f32_sqrt(v44) / v16;
    *(float_u *)&g_149a9d5f8 = v43;
    v50 = v43 - *(float_u *)&g_149a9d5e0;
    *(float_u *)&g_149a9d5fc = v50;
    v51 = *(uint32_u *)&g_149a9d494;
    if ((uint32_t)v14 >= v51) {
        *(uint32_u *)&g_149a9d4c4 = v13 + (uint32_t)v14 - v51 + 1;
    }
    *(uint8_t *)&g_149a9d601 = 0;
    v52 = *(float_u *)&g_149a9d49c;
    if (v39 > v52) {
        v53 = v39 - v52;
        if (*(uint8_t *)&g_149a9d600 != 1) {
            *(uint16_u *)&g_149a9d600 = 513;
            *(uint32_u *)&g_149a9d5f4 = 0;
            v54 = insert128(v30, as_u32(v53 * *(float_u *)&g_149a9d4a4), 0, 32);
            sub_1410373a0(v54);
        } else if (v50 > as_f32(*(uint32_u *)&g_149a9d4b0 ^ 0x80000000)) {
            v55 = *(float_u *)&g_149a9d4ac;
            if (v43 > v55) {
                v56 = insert128(v30, as_u32(v53 * *(float_u *)&g_149a9d4a4), 0, 32);
                sub_1410373a0(v56);
            } else {
                v57 = v53 * 0.05f;
                v58 = v57 * v55;
                if (v43 > as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v58 < 0.1f), 0, 32), u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), v_select32x4(insert128(0x40a00000, (uint32_t)-(int32_t)(5.0f < v58), 0, 32), u128(0xc0a00000c0a00000, 0xc0a00000c0a00000), (uint128_t)as_u32(f32_fma(-v57, v55, -0.0f)))))) {
                    v59 = insert128(v30, as_u32(v53 * *(float_u *)&g_149a9d4a8 * *(float_u *)&g_149a9d4a4), 0, 32);
                    sub_1410373a0(v59);
                }
            }
        }
    } else if (*(uint8_t *)&g_149a9d600 == 1) {
        v60 = *(float_u *)&g_149a9d4a0;
        if (v60 > v39 && *(float_u *)&g_149a9d4b0 > v50) {
            v61 = v39 - v60;
            v62 = *(float_u *)&g_149a9d4ac;
            if (as_f32(as_u32(v62) ^ 0x80000000) > v43) {
                v63 = insert128(v30, as_u32(v61), 0, 32);
                sub_1410373a0(insert128(v63, as_u32(as_f32((uint32_t)v63) * *(float_u *)&g_149a9d4a4), 0, 32));
            } else if (v62 > v43) {
                v64 = insert128(v30, as_u32(v61 * *(float_u *)&g_149a9d4a8), 0, 32);
                sub_1410373a0(insert128(v64, as_u32(as_f32((uint32_t)v64) * *(float_u *)&g_149a9d4a4), 0, 32));
            }
            if (0.0f >= *(float_u *)&g_149a9d5f4) {
                *(uint8_t *)&g_149a9d600 = 0;
                *(uint8_t *)&g_149a9d601 = *(uint8_t *)&g_149a9d601 | 1;
                *(uint32_u *)&g_149a9d5f4 = 0;
            }
        }
    }
    *(uint64_u *)&g_149a9d5e4 = *(uint64_u *)&g_149a9d5fc;
    *(uint128_u *)&g_149a9d5d4 = *(uint128_u *)&g_149a9d5ec;
    return;
}
