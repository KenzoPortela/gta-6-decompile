#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed58d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/script/script_140194250.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_144f58d40.h"
#include "americas/src/sub_story/game/weapons/weapons_144f820f0.h"

int32_t sub_140ed58d0(struct s_140ed58d0_0 *a1, struct s_140ed5900_1 *a2)
{
    void *v1;
    struct s_140ed5900_2 *v2;

    v1 = (void *)a1->f0x20_64;
    v2 = (struct s_140ed5900_2 *)VCALL(v1, 4)(v1);
    return sub_140ed5900((void *)a1 + 48, a2, v2);
}

int32_t sub_140ed5900(struct s_140ed5900_0 *a1, struct s_140ed5900_1 *a2, struct s_140ed5900_2 *a3)
{
    uint64_t rbx;
    uint64_t v1, v9, v13, v16;
    int8_t v2, v12;
    uint8_t v3, v4, v5, v11, v14, v33, v34, v35, v40, v41, v42, v58, v59, v62, v65;
    uint32_t v6, v19, v36, v63, v64;
    float v7, v17, v18, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v37, v38, v39, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v54, v55, v60;
    struct s_140ed5900_32 *v8;
    struct s_140ed5900_33 *v10, *v21;
    bool v15;
    void *v20;
    uint128_t v32, v53, v57, v61;
    int64_t v56;

    *(uint128_t *)((void *)a1 + 464) = *(uint128_t *)a2;
    v1 = sub_140350e10(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = a1->f0x270_8;
    if ((v2 & 1) == 0) {
        return (v1 & 0xffffffffffffff00) | (uint8_t)v2;
    }
    v3 = a1->f0x271_8;
    v4 = a1->f0x245_8;
    v5 = v3 & 0xfb;
    v6 = v4 == 1 ? 4 : (v2 > -1 ? 0 : (v4 != 0 ? 0 : (uint32_t)(v3 & 4)));
    a1->f0x271_8 = v6 + ((rbx & 0xffffffffffffff00) | v5);
    v7 = a2->f0x8_f32 - a1->f0x260_f32;
    v8 = (struct s_140ed5900_32 *)((uint64_t (*)(FD_ANYARGS))sub_144f820f0)(v4, __noarg);
    if (*(uint8_t *)(a1->f0x0_64 + 1) != 0 || (v8->f0x33b_8 & 0x40) != 0) {
        a1->f0x271_8 = (uint8_t)(v7 >= 0.0f ? 4 : v6) | v5;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)((uint64_t)(uint8_t)sub_140885d90() * 3,   &v9);
    v10 = (struct s_140ed5900_33 *)a1->f0x0_64;
    v11 = a3->f0x30_8;
    v1 = (v9 & 0xffffffffffffff00) | v11;
    v12 = a1->f0x271_8;
    v13 = v11 == 2 ? (uint64_t)v10 + 28 : (uint64_t)v10 + 16;
    v14 = a1->f0x245_8;
    v15 = v14 == 2;
    v16 = v14 != 2 ? (uint64_t)((uint32_t)((~v12 & 0x18) == 0) << 3) : 4;
    if ((v12 & 1) != 0) {
        v17 = *(float_u *)(v13 + v16);
        v18 = *(float_u *)(g_14615eac0 + ((uint64_t)v15 << 2));
        if (0.999999f > v7 * v18 / v17) {
            if ((a1->f0x270_8 & 8) == 0) {
                v19 = a2->f0x8_32;
                a1->f0x250_32 = v19;
                a1->f0x248_32 = v19;
                a1->f0x24c_32 = a1->f0x254_32;
                v1 = (v9 & 0xffffffffffffff00) | a3->f0x30_8;
            }
            if ((v12 & 0x48) != 8) {
                v20 = (void *)v10 + 8;
            } else if ((uint8_t)v1 != 3) {
                v20 = (void *)v10 + 8;
            } else {
                v1 = sub_144ead8e0(a3, 0);
                v21 = (struct s_140ed5900_33 *)a1->f0x0_64;
                if ((uint8_t)v1 == 0) {
                    v20 = (void *)v21 + 8;
                } else {
                    v20 = (void *)v21 + 12;
                }
            }
            if ((int8_t)a1->f0x271_8 > -1) {
                v22 = *(float_u *)v20;
            } else {
                v22 = 0.0f;
            }
            v23 = f32_fma(v18, v17, a1->f0x260_f32);
            v24 = *(float_u *)&g_14a958364;
            a1->f0x250_f32 = v23;
            a1->f0x258_f32 = v22;
            a1->f0x25c_32 = 0x3f800000;
            if (1e-6f >= f32_max_x86(as_f32(as_u32(v22) ^ 0x80000000), v22)) {
                a1->f0x248_f32 = v23;
                v25 = a1->f0x254_f32;
            } else {
                v26 = a1->f0x248_f32;
                v27 = a1->f0x24c_f32;
                v28 = f32_fma(v22 * v24, 2.0f, 1.0f);
                v29 = v22 * v22 * v24;
                v30 = v29 * v24;
                v31 = 1.0f / (v30 + v28);
                a1->f0x248_f32 = f32_fma(v27, v24, f32_fma(v26, v28, v30 * v23)) * v31;
                v25 = f32_fma(v29, v23 - v26, v27) * v31;
            }
            a1->f0x24c_f32 = v25;
            v32 = a1->f0x248_32;
            *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, v_shuffle32x4(v32, v32, 0, 0, 0, 0), 0, 1, 6, 3);
            v33 = a1->f0x270_8 | 0xc;
            a1->f0x270_8 = v33;
            a1->f0x238_32 = v9;
            a1->f0x268_32 = a1->f0x248_32;
            v34 = v33;
            goto L_b37;
        }
    }
    v35 = a1->f0x270_8;
    v34 = v35;
    if ((v35 & 8) != 0) {
        v36 = v10->f0x3c_32;
        if (v36 == 0) {
            v37 = a1->f0x248_f32;
            v38 = a2->f0x8_f32 - v37;
            v39 = f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38);
            v40 = (v39 > 0.001f) << 2;
            v1 = ((uint64_t)v36 & 0xffffffffffffff00) | v40;
            v41 = (v35 & 0xfb) | v40;
            v42 = v41;
            a1->f0x270_8 = v41;
            if (v39 > 0.001f) {
                if (v12 < 0) {
                    v43 = 0.0f;
                } else {
                    v43 = v10->f0x8_f32;
                }
                v44 = *(float_u *)&g_14a958364;
                v45 = a2->f0x8_f32;
                a1->f0x250_f32 = v45;
                a1->f0x258_f32 = v43;
                a1->f0x25c_32 = 0x3f800000;
                if (1e-6f >= f32_max_x86(as_f32(as_u32(v43) ^ 0x80000000), v43)) {
                    a1->f0x248_f32 = v45;
                    v46 = a1->f0x254_f32;
                    a1->f0x24c_f32 = v46;
                } else {
                    v47 = a1->f0x24c_f32;
                    v48 = f32_fma(v43, v44 + v44, 1.0f);
                    v49 = v43 * v43 * v44;
                    v50 = v49 * v44;
                    v51 = 1.0f / (v50 + v48);
                    a1->f0x248_f32 = f32_fma(v47, v44, f32_fma(v45, v50, v48 * v37)) * v51;
                    v52 = f32_fma(v49, v45 - v37, v47) * v51;
                    a1->f0x24c_f32 = v52;
                }
            }
        } else {
            v53 = a2->f0x8_32;
            v54 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)((uint32_t)v9 - a1->f0x238_32) / (float)(int64_t)(uint64_t)v36);
            if (!(v54 > 0.0f)) {
                v55 = 0.5f;
                v56 = v36;
            } else if (!(1.0f > v54)) {
                v55 = -0.5f;
                v56 = v36;
            } else {
                v55 = as_f32((uint32_t)as_u128(cosf(v54 * 3.1415927f))) * 0.5f;
                v56 = __clobbered_rax;
            }
            v57 = sub_144f59040(0.5f - v55, a1->f0x268_32, v53);
            v58 = (0.999999f > v54) << 2;
            v59 = (v35 & 0xfb) | v58;
            a1->f0x270_8 = v59;
            a1->f0x250_32 = v57;
            a1->f0x248_32 = v57;
            v42 = v59;
            v1 = ((uint64_t)v56 & 0xffffffffffffff00) | v58;
            v60 = a1->f0x254_f32;
            a1->f0x24c_f32 = v60;
        }
        if ((v42 & 4) != 0) {
            v61 = a1->f0x248_32;
            *(uint128_t *)a2 = v_shuffle32x4(*(uint128_t *)a2, v_shuffle32x4(v61, v61, 0, 0, 0, 0), 0, 1, 6, 3);
            v34 = a1->f0x270_8;
        } else {
            v62 = v42 & 0xf3;
            a1->f0x260_32 = 0;
            a1->f0x271_8 = v12 & 0xfe;
            a1->f0x270_8 = v62;
            v63 = a2->f0x8_32;
            a1->f0x250_32 = v63;
            a1->f0x248_32 = v63;
            a1->f0x24c_32 = a1->f0x254_32;
            v34 = v62;
        }
    } else {
        a1->f0x260_32 = 0;
        a1->f0x271_8 = v12 & 0xfe;
    }
L_b37:
    if ((v34 & 0x40) != 0 && a2->f0x8_f32 > a1->f0x260_f32) {
        v64 = *(uint32_u *)(a1->f0x0_64 + 64) + a1->f0x23c_32;
        v65 = ((uint32_t)v9 <= v64) << 6;
        a1->f0x270_8 = (v34 & 0xbf) | v65;
        v1 = ((uint64_t)v64 & 0xffffffffffffff00) | v65;
    }
    *(uint128_t *)((void *)a1 + 480) = *(uint128_t *)a2;
    return v1;
}
