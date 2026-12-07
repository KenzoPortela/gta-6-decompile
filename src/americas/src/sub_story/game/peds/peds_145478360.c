#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/camera/camera_140b2b210.h"
#include "americas/src/sub_story/game/camera/camera_140b2b510.h"
#include "americas/src/sub_story/game/camera/camera_140b2c820.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

void sub_145478360(struct s_145478360_0 *a1, uint128_t a2)
{
    float v1, v2, v3, v4, v17, v19, v20, v34, v35, v38, v41, v53, v54, v56, v69, v70;
    uint32_t v5, v9, v10, v11, v15, v16, v58;
    uint64_t v6, v8, v12, v14;
    struct s_145478360_32 *v7;
    struct s_145478360_33 *v13;
    bool v18, v21, v22, v37, v39, v57;
    uint128_t v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v36, v40, v42, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v55, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v71;
    void *v24, *v43;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a1->f0x8_f32;
    v2 = a1->f0xc_f32;
    v3 = *(float_u *)&g_14abbef4c / as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v1), u128(0x3e8000003e800000, 0x3e8000003e800000), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    if (v1 > v2) {
        v4 = f32_max_x86(v1 - v3, v2);
    } else {
        v4 = f32_min_x86(v3 + v1, v2);
    }
    a1->f0x8_f32 = v4;
    v5 = a1->f0x80_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    v11 = a1->f0x84_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 != 0x1ffff) {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v14 = 0;
        } else {
            v15 = v13->f0x30_32;
            v16 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
            v14 = (((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
        }
    } else {
        v14 = 0;
    }
    v17 = a1->f0x10_f32;
    v18 = v8 == 0;
    if (v18 || v8 != v14) {
        if (!v18 && v14 == 0) {
            a1->f0x0_32 = 3;
        }
        v19 = v17 - as_f32((uint32_t)sub_145478a10());
        v20 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32)));
        v21 = f32_unordered(v20, 0.0f);
        a1->f0x10_f32 = v20;
        if (!f32_lessgreater(v20, 0.0f) && !v21) {
            a1->f0x80_32 = v11;
            v22 = v14 != 0;
            if (v22) {
                v23 = *(uint128_t *)(v14 + 112);
                v24 = (void *)a1 + 64;
                if (a1->f0x88_8 != 0) {
                    v25 = 0x40f00000;
                } else {
                    v25 = 0;
                }
                local_118 = v23;
                sub_144dc3790(&local_118, &local_d8);
                sub_144f2b0e0(&local_138);
                v26 = local_d8;
                v27 = v_fsub32x4(v26, local_138);
                v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
                v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = rsqrtps(v30);
                sub_1451fccf0(&local_148);
                v32 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v_fmul32x4(v27, local_148)), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
                v35 = v34 + v34;
                v36 = insert128(v25, as_u32(as_f32((uint32_t)v25) + as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(1.0f, v35) * 2.5f))), 0, 32);
                *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v26, v_shuffle32x4(v36, v36, -1, -1, 4, -1));
                sub_140b2c7d0(v24);
            }
            v37 = f32_unordered(v17, 0.0f);
            if ((f32_lessgreater(v17, 0.0f) || v37) && !v22) {
                v38 = a1->f0x10_f32;
                v39 = f32_unordered(v38, 0.0f);
                if (!f32_lessgreater(v38, 0.0f) && !v39) {
                    sub_140b2c820(a1->f0x4_32, 0);
                }
            }
            if ((uint8_t)sub_145478a00(a1->f0x4_32) == 0) {
                a1->f0x0_32 = 0;
                return;
            }
        }
    } else {
        v40 = sub_145478a10();
        v41 = as_f32((uint32_t)v40) + v17;
        a1->f0x10_32 = ~insert128(v40, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32);
        if ((uint8_t)sub_145478a00(a1->f0x4_32) == 0) {
            v42 = *(uint128_t *)(v8 + 112);
            v43 = (void *)a1 + 64;
            if (a1->f0x88_8 != 0) {
                v44 = 0x40f00000;
            } else {
                v44 = 0;
            }
            local_108 = v42;
            sub_144dc3790(&local_108, &local_e8);
            sub_144f2b0e0(&local_138);
            v45 = local_e8;
            v46 = v_fsub32x4(v45, local_138);
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            sub_1451fccf0(&local_148);
            v51 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v_fmul32x4(v46, local_148)), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
            v54 = v53 + v53;
            v55 = insert128(v44, as_u32(as_f32((uint32_t)v44) + as_f32((uint32_t)~(int32_t)-(int32_t)(v54 < 0.0f) & as_u32(f32_min_x86(1.0f, v54) * 2.5f))), 0, 32);
            *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v45, v_shuffle32x4(v55, v55, -1, -1, 4, -1));
            sub_140b2c7d0(v43);
            sub_140b2cb00(a1->f0x4_32, 0, 0, 1.0f, 0);
            a1->f0x0_32 = 1;
        }
        v56 = a1->f0x10_f32;
        v57 = f32_unordered(v56, 1.0f);
        if (!f32_lessgreater(v56, 1.0f) && !v57) {
            a1->f0x0_32 = 2;
            goto L_b26;
        }
    }
    v58 = a1->f0x0_32;
    if (v58 == 3) {
        sub_140b2b210(a1->f0x4_32, insert128(a2, as_u32(as_f32((uint32_t)a2) * a1->f0x8_f32 * a1->f0x10_f32), 0, 32), 0); return;
    }
    if (v58 == 0) {
        return;
    }
    if (v8 == 0) {
        sub_140b2b510((void *)a1 + 64);
        sub_140b2b210(a1->f0x4_32, insert128(a2, as_u32(as_f32((uint32_t)a2) * a1->f0x8_f32 * a1->f0x10_f32), 0, 32), 0); return;
    }
L_b26:
    v59 = *(uint128_t *)(v8 + 112);
    if (a1->f0x88_8 != 0) {
        v60 = 0x40f00000;
    } else {
        v60 = 0;
    }
    local_128 = v59;
    sub_144dc3790(&local_128, &local_f8);
    sub_144f2b0e0(&local_138);
    v61 = local_f8;
    v62 = v_fsub32x4(v61, local_138);
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = rsqrtps(v65);
    sub_1451fccf0(&local_148);
    v67 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v_fmul32x4(v62, local_148)), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)));
    v70 = v69 + v69;
    v71 = insert128(v60, as_u32(as_f32((uint32_t)v60) + as_f32((uint32_t)~(int32_t)-(int32_t)(v70 < 0.0f) & as_u32(f32_min_x86(1.0f, v70) * 2.5f))), 0, 32);
    *(uint128_t *)((void *)a1 + 96) = v_fadd32x4(v61, v_shuffle32x4(v71, v71, -1, -1, 4, -1));
    sub_140b2b510((void *)a1 + 64);
    sub_140b2b210(a1->f0x4_32, insert128(a2, as_u32(as_f32((uint32_t)a2) * a1->f0x8_f32 * a1->f0x10_f32), 0, 32), 0); return;
}

int8_t sub_145478a00(uint32_t a1)
{
    return sub_140313300(a1);
}

float sub_145478a10(void)
{
    float v1;

    v1 = *(float_u *)&g_14abbef4c;
    return v1 + v1;
}
