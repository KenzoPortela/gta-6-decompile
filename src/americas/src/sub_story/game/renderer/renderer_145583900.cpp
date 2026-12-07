#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145583900.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140320100.h"
#include "americas/src/sub_story/game/control/control_1410358c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_145ef48b0.h"

void class_146514d80::sub_145583900(struct s_140320100_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145583900_38 *v1;
    void *v2, *v8, *v9, *v27, *v73;
    uint64_t v3, v4, v5, v6, v11, v26;
    float v7, v28, v31, v32, v33, v35, v38, v41, v44, v49, v75, v76, v77;
    struct s_145583900_32 *v10;
    struct s_145583900_33 *v12;
    struct s_145583900_34 *v13;
    uint32_t v14, v16;
    struct s_145583900_35 *v15;
    uint128_t v17, v18, v19, v20, v21, v22, v24, v25, v29, v30, v37, v39, v42, v43, v45, v46, v47, v48,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72;
    struct s_145583900_37 *v23;
    uint32_t v34, v36, v40, v74;

    v1 = (struct s_145583900_38 *)a5;
    v2 = (void *)a6;
    if (this->f0x194_32 <= a3) {
        return;
    }
    v3 = a3;
    v4 = (uint64_t)this->vt->vf31;
    if (__builtin_expect(!!(v4 != (uint64_t)class_146514d80__vf31), 0)) {
        v5 = ((fn_t)v4)(this);
        a4 = (uint32_t)a4;
        if ((uint8_t)v5 == 0) goto L_b13;
    } else if (this->f0x5c_8 != 1 || (int8_t)this->f0x40_8 < 0) goto L_b13;
    v6 = this->f0x1a0_64 + v3 * 80;
    v7 = *(float_u *)(v6 + 52);
    if (0.5f > v7) {
        v8 = ((char *)(v2)) + (int64_t)(int32_t)a4 * 112;
        v9 = ((char *)(v8)) + 16;
        if (v7 != 0.0f) {
            if (*(uint8_t *)(v6 + 7) == 0) {
                *(uint64_u *)v9 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v9)) + 8) = 0;
                *(uint32_u *)(((char *)(v8)) + 80) = 0;
                return;
            }
        }
        *(uint128_u *)v9 = 0;
        *(uint32_u *)(((char *)(v8)) + 80) = 0;
        return;
    }
L_b13:
    v10 = (struct s_145583900_32 *)a2->f0x848_64;
    v11 = *(uint64_u *)(v10->f0x0_64 + 168);
    if (__builtin_expect(!!(v11 != (uint64_t)class_1462e6510__vf21), 0)) {
        v12 = (struct s_145583900_33 *)((fn_t)v11)(v10);
    } else {
        v12 = (struct s_145583900_33 *)class_1462e6510__vf21((struct class_1462e6510 *)v10);
    }
    if (v12 == NULL) {
        return;
    }
    v13 = ((struct s_145583900_34 *)(*(ptr_u *)(this->f0x70_64 + (v3 << 3) + 8)));
    v14 = v13->f0x38_32;
    if (v14 < 0) {
        return;
    }
    v15 = (struct s_145583900_35 *)v13->f0x48_64;
    v16 = v12->f0x1d0_32;
    v18 = v15->f0xc_32;
    v17 = *(uint128_t *)v15;
    v19 = v_fadd32x4(v17, v17);
    v20 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v21 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
    v22 = v15->f0x24_32;
    if (v14 >= v16) {
        v23 = (struct s_145583900_37 *)(((int64_t)(v14 - v16) << 6) + v12->f0x1a0_64);
    } else {
        v23 = (struct s_145583900_37 *)(((uint64_t)(uint32_t)v14 << 6) + *(uint64_u *)(v12->f0x18_64 + 48));
    }
    v24 = v_fmul32x4(v_fmuladd32x4(v20, v19, v_fmul32x4(v21, v_shuffle32x4(v18, v18, 0, 0, 0, 0))), v_shuffle32x4(v22, v22, 0, 0, 0, 0));
    v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v20), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fneg32x4(v_fmuladd32x4(v21, v_shuffle32x4(v17, v17, 1, 2, 4, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)))), *(uint128_u *)(((char *)((void *)v15)) + 32));
    v26 = this->f0x1a0_64 + v3 * 80;
    v27 = (void *)(v26 + 56);
    v28 = 1.0f / *(float_u *)v27;
    if (*(uint8_t *)(v26 + 7) != 0) {
        v29 = 0;
    } else {
        v29 = *(uint32_u *)(v26 + 52);
    }
    v30 = (uint128_t)as_u32(v28 * v28);
    v31 = *(float_u *)(v26 + 68);
    v32 = (float)(int32_t)(uint32_t)*(uint8_t *)(v26 + 4) * 0.003921569f * *(float_u *)(v26 + 72);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v33 = 0.0f;
        v34 = 0;
        v35 = 0.0f;
        v36 = 0;
        v37 = 0;
        v38 = 0.0f;
        v39 = 0;
        v40 = 0;
    } else {
        v41 = *(float_u *)(v26 + 52);
        v42 = *(uint128_t *)(((char *)((void *)v1)) + 176);
        v43 = *(uint128_t *)(((char *)((void *)v1)) + 240);
        v44 = *(float_u *)(v26 + 76);
        v45 = *(uint128_t *)(((char *)((void *)v15)) + 16);
        v35 = v41 * *(float_u *)(v26 + 64);
        v46 = v_shuffle32x4(v_fmul32x4(v43, v42), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_shuffle32x4(v_fmul32x4(v43, v_fmuladd32x4(v43, v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v42)), 0, 0, 1, 2, 7);
        v49 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v44), (uint128_t)this->f0x308_32, (uint128_t)as_u32(v44)));
        v50 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        if (v49 > 0.0f) {
            v51 = *(uint128_t *)v23;
            v52 = *(uint128_t *)(((char *)((void *)v23)) + 16);
            v53 = *(uint128_t *)(((char *)((void *)v23)) + 32);
            v54 = v_shuffle32x4(v51, v53, 0, 4, 1, 5);
            v55 = v_shuffle32x4(v52, 0, 0, 4, 1, 5);
            v56 = *(uint128_t *)(((char *)((void *)v10)) + 112);
            v57 = v23->f0x30_32;
            v58 = v23->f0x34_32;
            v59 = v23->f0x38_32;
            v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v51, v53, 2, 6, 3, 7), v_shuffle32x4(v52, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v54, v55, 2, 6, 3, 7), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v54, v55, 0, 4, 1, 5), v_shuffle32x4(v57, v57, 0, 0, 0, 0)))));
            v61 = *(uint128_t *)(((char *)((void *)v10)) + 64);
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v56, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = v23->f0x8_32;
            v64 = (uint32_t)v60;
            v65 = *(uint128_t *)(((char *)((void *)v10)) + 80);
            v66 = v23->f0x18_32;
            v67 = *(uint128_t *)(((char *)((void *)v10)) + 96);
            v68 = v23->f0x28_32;
            v39 = v_fmuladd32x4(v67, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v61)));
            v69 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v39, v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), v_fmuladd32x4(v67, v_shuffle32x4(v60, v60, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v61, v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v56))))), v39), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        } else {
            v39 = 0;
            v40 = 0;
        }
        v38 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
        v71 = v_shuffle32x4(v_fmul32x4(v43, v45), 0, 0, 1, 2, 7);
        v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
        v33 = f32_max_x86(0.2f / (v41 - *(float_u *)(v26 + 48)), 1.0f) * (v41 + v38 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))));
        v34 = v1->f0x12c8_32;
        v36 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v37 = v_shuffle32x4(v43, v43, 0, 1, 6, 4);
    }
    v73 = ((char *)(v2)) + (int64_t)(int32_t)a4 * 112;
    *(float_u *)v73 = v33;
    *(uint64_u *)(((char *)(v73)) + 4) = v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v_shuffle64x2(v24, v24, 1, 2), v25, 0, 6, -1, -1));
    *(float_u *)(((char *)(v73)) + 12) = v32;
    v74 = *(uint32_u *)v27;
    *(uint32_u *)(((char *)(v73)) + 16) = *(uint32_u *)(v26 + 48);
    *(uint32_u *)(((char *)(v73)) + 20) = v29;
    *(uint32_u *)(((char *)(v73)) + 24) = v34;
    *(uint32_u *)(((char *)(v73)) + 28) = v74;
    v75 = *(float_u *)(v26 + 52);
    *(uint32_u *)(((char *)(v73)) + 32) = v36;
    *(float_u *)(((char *)(v73)) + 36) = v35;
    v76 = v75 * 0.1f;
    v77 = as_f32((uint32_t)~(int32_t)-(int32_t)(v35 < 0.0f) & as_u32(f32_min_x86(v76, v35))) / v76;
    *(float_u *)(((char *)(v73)) + 40) = f32_fma(v77 * v77, f32_fma(v77, 2.0f, -3.0f), 1.0f);
    *(float_u *)(((char *)(v73)) + 44) = v75 * v31;
    *(uint64_u *)(((char *)(v73)) + 48) = v37;
    *(uint32_u *)(((char *)(v73)) + 56) = (uint32_t)(v37 >> 64);
    *(float_u *)(((char *)(v73)) + 60) = v38;
    *(uint64_u *)(((char *)(v73)) + 64) = v39;
    *(uint32_u *)(((char *)(v73)) + 72) = (uint32_t)(v39 >> 64);
    *(uint32_u *)(((char *)(v73)) + 76) = v40;
    *(uint32_u *)(((char *)(v73)) + 80) = 0x3efd70a4;
    return;
}
