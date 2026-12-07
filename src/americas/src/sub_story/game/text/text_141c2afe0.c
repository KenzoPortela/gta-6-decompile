#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141c2afe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_141733170.h"
#include "americas/src/sub_story/game/camera/camera_141bbe630.h"
#include "americas/src/sub_story/game/vfx/vfx_14251bb90.h"
#include "americas/src/sub_story/game/task/ai_142672f90.h"
#include "americas/src/sub_story/game/task/ai_142672fb0.h"
#include "americas/src/sub_story/game/task/ai_142673010.h"
#include "americas/src/sub_story/game/task/ai_1426730f0.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b4b020.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_141c2afe0(struct s_141c2afe0_0 *a1, uint8_t a2)
{
    uint32_t v1, v8, v9, v11;
    bool v2;
    struct s_143b4b020_0 *v3;
    struct s_1450caf90_0 *v4, *v32, *v40, *v47;
    uint128_t v5, v12, v13, v14, v15, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v37,
        v38, v44, v45, v50;
    struct s_1450cb0e0_0 *v6;
    struct s_141c2afe0_32 *v7;
    void *v10, *v29, *v30, *v33;
    float v16, v17;
    uint64_t v34, v41, v51, v52, v54, v57, v58, v59;
    v256_t v35, v42, v49;
    struct s_1450caf90_0 *v36;
    struct s_1450cb0e0_0 *v39;
    struct s_1450caf90_0 *v43;
    struct s_1450cb0e0_0 *v46;
    struct s_1450caf90_0 *v48;
    struct s_1450caf90_0 *v53;
    struct s_1450cb0e0_0 *v55;
    struct s_1450cb0e0_0 *v56;
    uint8_t local_4d8[40];
    uint8_t local_4b0[39];
    uint8_t local_488[40];
    uint8_t local_460[39];
    uint8_t local_438[40];
    uint8_t local_410[256];
    uint8_t local_301[281];
    uint8_t local_1e8[40];
    uint8_t local_1c0[312];
    uint8_t local_88[32];

    v1 = a1->f0x30_32;
    v2 = v1 == 1;
    if (!v2) {
        if (v1 == 3) {
            if (a1->f0x28_64 == 0) {
                return;
            }
        } else {
            if (v1 != 2) {
                return;
            }
            if (a1->f0x20_64 == 0) {
                return;
            }
        }
    }
    if (a1->f0x3a_8 == 0 && a1->f0x3b_8 == 0 && a1->f0x3c_8 == 0 && a1->f0x3d_8 != 1) {
        return;
    }
    if (a2 == 0) {
        v3 = *(ptr_u *)&g_14aad3cd0;
        if (v3 != NULL) {
            *(uint64_u *)&local_438[32] = a1->f0x20_64;
            *(v256_u *)local_438 = *(v256_u *)a1;
            v4 = (struct s_1450caf90_0 *)a1->f0x28_64;
            *(ptr_u *)local_410 = v4;
            if (v4 != NULL) {
                sub_1450caf90(v4, local_410);
            }
            *(uint128_u *)&local_410[23] = *(uint128_u *)((void *)a1 + 63);
            v5 = *(uint128_t *)&a1->f0x30_32;
            *(ptr_u *)local_88 = local_438;
            *(ptr_u *)&local_88[8] = (void *)sub_1426730f0;
            *(ptr_u *)&local_88[16] = (void *)sub_142672fb0;
            *(ptr_u *)&local_88[24] = (void *)sub_142522cc0;
            *(uint128_t *)&local_410[8] = v5;
            sub_143b4b020(v3, local_88);
            v6 = *(ptr_u *)local_410;
            if (v6 != NULL) {
                sub_1450cb0e0(v6, local_410);
            }
        }
        v7 = *(ptr_u *)&g_14abb6918;
        v8 = v7->f0xc_32;
        for (;;) {
            if (v8 == 0) break;
            v9 = v8 - 1;
            v10 = (void *)v7->f0x0_64;
            v11 = v9 & 0x1ffff;
            if (((v10 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2)) & v7->f0x30_32) != 0)) != 0) {
                v8 = v9;
            } else {
                sub_141733170(v10 + v11 * v7->f0x8_32, a1);
                v8 = v9;
            }
        }
        if (a1->f0x3d_8 != 1) {
            return;
        }
        sub_143108940();
        return;
    }
    *(uint128_t *)&local_410[232] = 0;
    *(uint64_u *)&local_410[248] = 0;
    *(uint128_u *)&local_301[257] = 0;
    *(uint64_u *)&local_301[273] = 0;
    *(uint128_t *)&local_1c0[232] = 0;
    *(uint64_u *)&local_1c0[248] = 0;
    *(uint64_u *)&local_1c0[264] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1c0[272] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1c0[280] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1c0[288] = 0xff7fffffff7fffff;
    *(uint32_u *)&local_1c0[296] = 0;
    *(uint64_u *)&local_1c0[304] = 0;
    *(uint8_t *)&local_1c0[300] = a1->f0x40_8;
    if (v2) {
        v12 = *(uint128_t *)a1;
        v13 = v_fsub32x4(v12, v12);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = (uint128_t)as_u32(a1->f0x34_f32 / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v16) & as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16)));
        v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 1, 0, 6, 7), v12);
        v20 = v_shuffle32x4(v12, v19, 0, 0, 4, 4);
        v21 = v_shuffle32x4(v12, v19, 1, 1, 5, 5);
        v22 = v_shuffle32x4(v12, v19, 2, 2, 6, 6);
        v23 = v_fmax_x86_32x4(v20, v20);
        v24 = v_fmax_x86_32x4(v22, v22);
        v25 = v_fmax_x86_32x4(v21, v21);
        v26 = v_fmin_x86_32x4(v21, v21);
        v27 = v_fmin_x86_32x4(v20, v20);
        v28 = v_fmin_x86_32x4(v22, v22);
        *(uint128_t *)&local_1c0[264] = v_fmin_x86_32x4(v_shuffle32x4(v_shuffle32x4(v27, v28, 0, 4, 1, 5), v26, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v27, v28, 2, 6, 3, 7), v_shuffle64x2(v26, v26, 1, 2), 0, 4, 1, 5));
        *(uint128_t *)&local_1c0[280] = v_fmax_x86_32x4(v_shuffle32x4(v_shuffle32x4(v23, v24, 0, 4, 1, 5), v25, 0, 4, 1, 5), v_shuffle32x4(v_shuffle32x4(v23, v24, 2, 6, 3, 7), v_shuffle64x2(v25, v25, 1, 2), 0, 4, 1, 5));
    } else if (v1 != 3) {
        v29 = (void *)a1->f0x20_64;
        v30 = (void *)VCALL(v29, 5)(v29, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
        a1->f0x20_64 = (uint64_t)v30;
        VCALL(v30, 12)(v30, local_4d8, local_488);
        v31 = *(uint128_t *)local_488;
        *(uint128_t *)&local_1c0[264] = *(uint128_t *)local_4d8;
        *(uint128_t *)&local_1c0[280] = v31;
    } else {
        *(v256_u *)&local_1c0[264] = *(v256_u *)(a1->f0x28_64 + 144);
    }
    *(uint64_u *)&local_4d8[32] = a1->f0x20_64;
    *(v256_u *)local_4d8 = *(v256_u *)a1;
    v32 = (struct s_1450caf90_0 *)a1->f0x28_64;
    *(ptr_u *)local_4b0 = v32;
    if (v32 != NULL) {
        sub_1450caf90(v32, local_4b0);
    }
    v33 = (void *)a1 + 63;
    v34 = *(uint64_u *)&local_410[248];
    *(uint128_u *)&local_4b0[23] = *(uint128_u *)v33;
    *(uint128_t *)&local_4b0[8] = *(uint128_t *)&a1->f0x30_32;
    if (v34 != 0) {
        ((fn_t)v34)(local_438);
    }
    v35 = *(v256_u *)local_4d8;
    v36 = *(ptr_u *)local_4b0;
    *(uint64_u *)&local_438[32] = *(uint64_u *)&local_4d8[32];
    *(v256_u *)local_438 = v35;
    *(ptr_u *)local_410 = v36;
    if (v36 == NULL) {
        v37 = *(uint128_t *)&local_4b0[8];
        *(uint128_u *)&local_410[23] = *(uint128_u *)&local_4b0[23];
        *(uint128_t *)&local_410[8] = v37;
        *(ptr_u *)&local_410[232] = (void *)sub_142672f90;
        *(ptr_u *)&local_410[240] = (void *)sub_142672fb0;
        *(ptr_u *)&local_410[248] = (void *)sub_142522cc0;
    } else {
        sub_1450caf90(v36, local_410);
        v38 = *(uint128_u *)&local_4b0[23];
        v39 = *(ptr_u *)local_4b0;
        *(uint128_t *)&local_410[8] = *(uint128_t *)&local_4b0[8];
        *(uint128_u *)&local_410[23] = v38;
        *(ptr_u *)&local_410[232] = (void *)sub_142672f90;
        *(ptr_u *)&local_410[240] = (void *)sub_142672fb0;
        *(ptr_u *)&local_410[248] = (void *)sub_142522cc0;
        if (v39 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v39, local_4b0, 176);
        }
    }
    *(uint64_u *)&local_4d8[32] = a1->f0x20_64;
    *(v256_u *)local_4d8 = *(v256_u *)a1;
    v40 = (struct s_1450caf90_0 *)a1->f0x28_64;
    *(ptr_u *)local_4b0 = v40;
    if (v40 != NULL) {
        sub_1450caf90(v40, local_4b0);
    }
    v41 = *(uint64_u *)&local_1c0[248];
    *(uint128_u *)&local_4b0[23] = *(uint128_u *)v33;
    *(uint128_t *)&local_4b0[8] = *(uint128_t *)&a1->f0x30_32;
    if (v41 != 0) {
        ((fn_t)v41)(local_1e8);
    }
    v42 = *(v256_u *)local_4d8;
    v43 = *(ptr_u *)local_4b0;
    *(uint64_u *)&local_1e8[32] = *(uint64_u *)&local_4d8[32];
    *(v256_u *)local_1e8 = v42;
    *(ptr_u *)local_1c0 = v43;
    if (v43 == NULL) {
        v44 = *(uint128_t *)&local_4b0[8];
        *(uint128_u *)&local_1c0[23] = *(uint128_u *)&local_4b0[23];
        *(uint128_t *)&local_1c0[8] = v44;
        *(ptr_u *)&local_1c0[232] = (void *)sub_142673010;
        *(ptr_u *)&local_1c0[240] = (void *)sub_142672fb0;
        *(ptr_u *)&local_1c0[248] = (void *)sub_142522cc0;
    } else {
        sub_1450caf90(v43, local_1c0);
        v45 = *(uint128_u *)&local_4b0[23];
        v46 = *(ptr_u *)local_4b0;
        *(uint128_t *)&local_1c0[8] = *(uint128_t *)&local_4b0[8];
        *(uint128_u *)&local_1c0[23] = v45;
        *(ptr_u *)&local_1c0[232] = (void *)sub_142673010;
        *(ptr_u *)&local_1c0[240] = (void *)sub_142672fb0;
        *(ptr_u *)&local_1c0[248] = (void *)sub_142522cc0;
        if (v46 != NULL) {
            ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v46, local_4b0, 176);
        }
    }
    *(uint64_u *)&local_4d8[32] = a1->f0x20_64;
    *(v256_u *)local_4d8 = *(v256_u *)a1;
    v47 = (struct s_1450caf90_0 *)a1->f0x28_64;
    *(ptr_u *)local_4b0 = v47;
    if (v47 == NULL) {
        v48 = NULL;
    } else {
        sub_1450caf90(v47, local_4b0);
        v48 = *(ptr_u *)local_4b0;
    }
    *(uint128_u *)&local_4b0[23] = *(uint128_u *)v33;
    *(uint128_t *)&local_4b0[8] = *(uint128_t *)&a1->f0x30_32;
    *(uint8_t *)&local_4b0[36] = 1;
    v49 = *(v256_u *)local_4d8;
    *(uint64_u *)&local_488[32] = *(uint64_u *)&local_4d8[32];
    *(v256_u *)local_488 = v49;
    *(ptr_u *)local_460 = v48;
    if (v48 != NULL) {
        sub_1450caf90(v48, local_460);
    }
    v50 = *(uint128_t *)&local_4b0[8];
    v51 = *(uint64_u *)&local_301[273];
    v52 = (uint64_t)local_301 & 0xfffffffffffffff0;
    *(uint128_u *)&local_460[23] = *(uint128_u *)&local_4b0[23];
    *(uint128_t *)&local_460[8] = v50;
    if (v51 != 0) {
        ((fn_t)v51)(v52, v50);
    }
    if (v52 != 0) {
        *(uint64_u *)(v52 + 32) = *(uint64_u *)&local_488[32];
        *(v256_u *)v52 = *(v256_u *)local_488;
        v53 = *(ptr_u *)local_460;
        v54 = v52 + 40;
        *(ptr_u *)v54 = v53;
        if (v53 != NULL) {
            sub_1450caf90(v53, v54);
        }
        *(uint128_u *)(v52 + 63) = *(uint128_u *)&local_460[23];
        *(uint128_t *)(v52 + 48) = *(uint128_t *)&local_460[8];
    }
    v55 = *(ptr_u *)local_460;
    *(ptr_u *)&local_301[257] = (void *)sub_142672f90;
    *(ptr_u *)&local_301[265] = (void *)sub_142672fb0;
    *(ptr_u *)&local_301[273] = (void *)sub_142522cc0;
    if (v55 != NULL) {
        sub_1450cb0e0(v55, local_460);
    }
    *(uint32_u *)&local_1c0[296] = 2;
    sub_141bbe630(local_438);
    v56 = *(ptr_u *)local_4b0;
    if (v56 != NULL) {
        sub_1450cb0e0(v56, local_4b0);
    }
    v57 = *(uint64_u *)&local_1c0[248];
    if (v57 != 0) {
        ((fn_t)v57)(local_1e8);
    }
    v58 = *(uint64_u *)&local_301[273];
    if (v58 != 0) {
        ((fn_t)v58)(v52);
    }
    v59 = *(uint64_u *)&local_410[248];
    if (v59 == 0) {
        return;
    }
    ((fn_t)v59)(local_438);
    return;
}
