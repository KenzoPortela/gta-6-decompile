#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/network/network_1404cfc50.h"
#include "americas/src/sub_story/game/physics/physics_140831b90.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e660.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/system/system_144decea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"

int32_t sub_1401e6ba0(struct s_1401e6ba0_0 *a1)
{
    uint64_t rbx;
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v34, v57, v58, v59, v60;
    uint32_t v9, v10, v14, v15, v20, v21, v23, v24, v25, v33, v37, v38, v40, v42, v43, v44, v46, v47,
        v49, v50;
    uint64_t v11, v12, v16, v18, v19, v27, v29, v32, v51, v55, v56;
    struct s_1401e6ba0_32 *v13;
    uint8_t v17, v22, v26;
    bool v28, v41;
    void *v30, *v53;
    int64_t v31;
    struct s_1401e6ba0_35 *v35;
    struct s_1401e6ba0_36 *v36;
    struct s_1401e6ba0_33 *v39;
    struct s_1401e6ba0_34 *v45;
    struct s_1401e6ba0_37 *v48;
    int32_t v52;
    float v54, v61;
    uint8_t local_dc[4];
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[12];

    v1 = *(uint128_t *)((void *)a1 + 48);
    v2 = *(uint128_t *)((void *)a1 + 32);
    sub_140831b90(a1->f0x304_32, local_98);
    v3 = *(uint32_u *)local_98;
    v4 = *(uint32_u *)&local_98[4];
    v5 = *(uint32_u *)&local_98[8];
    v6 = v_fmuladd32x4(v2, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)))), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v1)))));
    v7 = v_fadd32x4(v6, *(uint128_u *)a1);
    sub_144f2b0e0(&local_a8);
    v8 = v_fsub32x4(v7, local_a8);
    if ((uint8_t)sub_143565e20() != 0 || *(uint8_t *)&g_146b4ded8 != 0) {
        v9 = 0;
    } else if ((uint8_t)sub_14202e660() != 0) {
        v9 = 0;
    } else {
        v9 = (uint32_t)sub_1435739f0(a1);
    }
    v10 = a1->f0x284_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        v12 = 0;
    } else {
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v13 == NULL) {
            v12 = 0;
        } else {
            v14 = v13->f0x30_32;
            v15 = *(uint32_u *)(v13->f0x28_64 + (v11 << 2));
            v12 = (((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v11 + v13->f0x0_64 : 0;
        }
    }
    v16 = sub_1404cff30();
    v17 = (uint8_t)((a1->f0x7c_32 >> 27) & 1) & (a1->f0x3c3_8 >> 1);
    v18 = (uint64_t)*(uint32_u *)&g_14876aa30 * 3588;
    v19 = v18 + (uint64_t)g_14876b880;
    v20 = *(uint32_u *)v19;
    if (v20 == 0) {
        *(uint32_u *)(g_14876aa98 + v18) = 1;
        *(uint32_u *)(g_14876aab4 + v18) = 1;
        *(uint32_u *)v19 = 2;
        if (((v12 == v16) | v17) == 0) {
            *(uint32_u *)v19 = 3;
            v21 = (rbx & 0xffffffffffffff00) | 2;
            v22 = 0;
            v23 = 2;
        } else {
            v21 = v12 != v16;
            v22 = 1;
            v23 = v21;
        }
    } else if (((v12 == v16) | v17) != 0) {
        v21 = v12 != v16;
        v22 = 1;
        v23 = v21;
    } else {
        v24 = (rbx & 0xffffffffffffff00) | 255;
        if (v20 == 128) {
            return v24;
        }
        v25 = v20 + 1;
        *(uint32_u *)v19 = v25;
        v26 = (uint8_t)v25 - 1;
        v21 = ((uint64_t)v25 & 0xffffffffffffff00) | v26;
        if ((uint8_t)v25 == 0) {
            return v24;
        }
        v22 = 0;
        v23 = v26;
    }
    v27 = (uint8_t)v21;
    v28 = v12 == v16;
    v29 = v18 + (uint64_t)g_14876aa80 + (v27 * 9 + v27 * 18 + v27);
    *(uint64_u *)v29 = v8;
    *(uint32_u *)(v29 + 8) = (uint32_t)(v8 >> 64);
    v30 = (void *)(v29 + 12);
    *(uint32_u *)v30 = 0;
    *(uint32_u *)(v29 + 24) = ((uint32_t)v28 << 1) + ((uint64_t)v17 << 2);
    if (v28) {
        local_b8 = v7;
        sub_144decea0(local_dc, &local_b8, 1);
        v31 = *(uint16_u *)local_dc;
        v32 = *(uint16_u *)&local_dc[2];
    } else {
        v33 = a1->f0x348_32;
        *(uint32_u *)local_dc = v33;
        v31 = v33;
        v32 = v33 >> 16;
    }
    if ((uint8_t)sub_144d9d7a0(v31, v32) == 0) {
        local_c0 = 0;
        *(uint128_t *)local_d8 = v_fadd32x4(v6, *(uint128_u *)a1);
        v34 = sub_1400c69e0(local_d8, 1, 0.0f, &local_c0);
        v35 = (struct s_1401e6ba0_35 *)local_c0;
        if (((v35 != NULL) & (as_f32((uint32_t)v34) > 0.0f)) == 1) {
            v36 = (struct s_1401e6ba0_36 *)v35->f0x28_64;
            if (v36 != NULL && (v36->f0xb60_8 & 0x10) != 0) {
                *(uint32_u *)v30 = 8189;
            }
        }
        v37 = *(uint32_u *)v30;
    } else {
        v38 = *(uint32_u *)local_dc;
        v39 = (struct s_1401e6ba0_33 *)sub_144f57850(v38);
        v40 = v38 >> 16;
        v41 = v39 == NULL;
        if (v41 || ((v40 == 0xfffc) | (((uint8_t)(v38 >> 16) & 3) != 0)) != 0) {
            v42 = 8191 - (uint32_t)((uint16_t)(v40 & 2) == 0);
            v43 = v38 > 0xfffbffff ? v42 : (((uint8_t)(v38 >> 16) & 1) == 0 ? v42 : 8191);
            *(uint32_u *)v30 = v43;
            if (v41) {
                v44 = 8189;
                *(uint32_u *)v30 = v44;
                goto L_b34;
            }
            v37 = v43;
        } else {
            v45 = *(ptr_u *)&g_149e58198;
            v46 = ((uint64_t)v39 - v45->f0x0_64) / v45->f0x8_32;
            sub_144d9d8a0((uint16_t)v40, local_d8);
            v47 = (((v46 << 5) + 32) & 0xfe0) | (*(uint32_u *)local_d8 & 0x1f);
            *(uint32_u *)v30 = v47;
            v37 = v47;
        }
        v48 = (struct s_1401e6ba0_37 *)v39->f0x188_64;
        if (v48 != NULL) {
            if ((v48->f0xc4_8 & 2) != 0) {
                v49 = 8189;
                *(uint32_u *)v30 = v49;
                goto L_b34;
            }
        }
    }
    if (v37 == 0) {
        v50 = 8190;
        *(uint32_u *)v30 = v50;
    }
L_b34:
    *(uint32_u *)(v29 + 20) = v9;
    if (v22 == 0) {
        v51 = (1 - (uint64_t)*(uint32_u *)&g_14876aa30) * 3588;
        v52 = *(uint32_u *)(g_14876b880 + v51);
        if (v52 < 3) {
            v23 = 0xffffffff;
        } else {
            v53 = (void *)&g_14876aabc + v51;
            v54 = 0.010000001f;
            v23 = 0xffffffff;
            v55 = 2;
            do {
                v56 = *(uint64_u *)v53;
                v57 = *(uint32_u *)(v53 - 4);
                v58 = v_fsub32x4(v8, v_shuffle32x4(v_shuffle32x4(insert128(v57, v56, 64, 64), (uint128_t)v56, 0, 2, 5, 7), v57, 0, 1, 2, 4));
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                v23 = v54 > v61 ? (uint32_t)v55 : v23;
                v55 = v55 + 1;
                v53 = v53 + 28;
                v54 = f32_min_x86(v61, v54);
            } while ((uint64_t)v52 != v55);
        }
    }
    *(uint32_u *)(v29 + 16) = v23;
    return v21;
}
