#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14173b730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cf50.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/physics/physics_14211a620.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"

void sub_14173b730(struct s_14173b730_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_14173b770(a1, a1->f0x414_16, a1->f0x41c_32, (a4 & 0xffffffffffffff00) | (uint8_t)((int16_t)a1->f0x376_16 > 0));
    a1->f0x414_16 = 0xffff;
    return;
}

void sub_14173b770(struct s_14173b770_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v4;
    uint64_t v2, v5, v6, v9, v16, v21, v53;
    int64_t v3;
    void *v7, *v11, *v12, *v14, *v18, *v34, *v37, *v39, *v41, *v43;
    struct s_14173b770_32 *v8;
    uint32_t v10, v24, v28, v35, v90;
    uint16_t v13, v15, v27, v29;
    struct s_14173b770_34 *v17;
    uint128_t v19, v22, v26, v32, v33, v38, v40, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89;
    uint8_t v20, v30, v36;
    struct s_14173b770_35 *v23;
    struct s_14173b770_36 *v25;
    float v31, v66;
    uint8_t local_145;
    uint32_t local_144;
    uint64_t local_140;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a1->f0x34_32;
    v2 = a2;
    local_145 = a4;
    if (v1 >= 1) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = a1->f0x38_64 + (v3 << 2);
            if ((~*(uint8_t *)(v5 + 1) & 3) == 0) {
                v6 = *(uint8_t *)v5;
                v7 = (void *)a1->f0x48_64;
                v8 = (struct s_14173b770_32 *)sub_140db71e0(a1, (uint32_t)v3);
                sub_1447e0000(sub_144f70230(v8->f0x108_64, *(uint64_u *)(v8->f0x2f8_64 + 8), *(uint32_u *)(v7 + v6 * 608 + 12)), 1, __noarg, a4);
                v4 = a1->f0x34_32;
                a4 = __clobbered_r9;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (a2 >= a3) {
        return;
    }
    local_144 = a3;
    local_140 = (uint64_t)a1;
    v9 = v2 * 144 + 80;
    v10 = a3;
    do {
        v11 = (void *)(a1->f0x420_64 + v9);
        v12 = v11 - 68;
        if ((uint16_t)((uint32_t)*(uint16_u *)v12 & 0x15) != 5) goto continue_b17;
        v13 = *(uint16_u *)(v11 - 66);
        v14 = (void *)a1->f0x48_64;
        v15 = *(uint16_u *)v11;
        v16 = (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)v13 << 2)) * 608;
        v17 = (struct s_14173b770_34 *)sub_140db71e0(a1, v13);
        v18 = v11 - 80;
        v19 = *(uint128_t *)v18;
        v20 = local_145;
        *(ptr_u *)local_138 = v11;
        local_f8 = v19;
        v21 = (uint64_t)v14 + v16 + 12;
        ((void (*)(FD_ANYARGS))sub_1447fbb30)(v17, *(uint32_u *)v21, &local_f8, v11, v15, v20,   &v22);
        v23 = (struct s_14173b770_35 *)v17->f0x2f8_64;
        *(uint64_u *)local_128 = v16;
        v24 = *(uint32_u *)v21;
        v25 = (struct s_14173b770_36 *)sub_144f70230(v17->f0x108_64, v23->f0x8_64, v24);
        if ((*(uint8_t *)(v11 + 2) & 0xf) == 0) {
            v26 = *(uint128_t *)v18;
            v27 = 0;
            v28 = ((uint32_t)(uint16_t)(v26 >> 96) & 0xf3fb) | 0x400;
            v29 = (uint16_t)(v26 >> 112);
        } else {
            if (*(uint8_t *)(v11 + 3) == 255) {
                v30 = 0;
            } else {
                v31 = *(float_u *)(v11 + 32);
                ((__regs_t (*)(FD_ANYARGS))sub_14072cf50)(v25->f0x18_64,   &v32);
                v30 = 2.857143f / as_f32((uint32_t)v32) > v31;
            }
            if (!(as_f32((uint32_t)v22) > 0.25f) && ((v25->f0x30_32 != 1) & v30) != 1) {
                v33 = *(uint128_t *)v18;
                sub_14211a620(v17, &local_108, v24, *(uint64_u *)local_138);
                v10 = local_144;
                a1 = (struct s_14173b770_0 *)local_140;
                v34 = v11 - 16;
                *(uint128_t *)v34 = v_shuffle32x4(v_fsub32x4(v33, local_108), *(uint128_u *)v34, 0, 1, 2, 7);
                goto continue_b17;
            }
            v26 = *(uint128_t *)v18;
            v35 = (uint32_t)(uint16_t)(v26 >> 96) & 0xf3fb;
            v27 = ((uint32_t)v30 & 1) << 11;
            v28 = (v30 & 1) != 0 ? v35 : v35 + 1024;
            v29 = (uint16_t)(v26 >> 112);
        }
        v36 = *(uint8_t *)(v11 - 4);
        v37 = v11 - 64;
        v38 = *(uint128_t *)v37;
        v39 = v11 - 48;
        v40 = *(uint128_t *)v39;
        v41 = v11 - 32;
        v42 = *(uint128_t *)v41;
        a1 = (struct s_14173b770_0 *)local_140;
        v43 = v14 + *(uint64_u *)local_128;
        *(uint16_u *)v12 = v27 | v28;
        v44 = *(uint32_u *)v41;
        v45 = *(uint32_u *)(v11 - 28);
        v46 = *(uint32_u *)(v11 - 24);
        v47 = *(uint32_u *)v37;
        v48 = *(uint32_u *)(v11 - 60);
        v49 = *(uint32_u *)(v11 - 56);
        v50 = *(uint32_u *)v39;
        v51 = *(uint32_u *)(v11 - 44);
        v52 = *(uint32_u *)(v11 - 40);
        local_118 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        *(uint128_t *)local_138 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
        *(uint128_t *)local_128 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v53 = sub_140db71e0(a1, v29);
        v54 = *(uint128_t *)(v53 + 112);
        v55 = (uint32_t)v26;
        v56 = *(uint128_t *)(v53 + 128);
        v57 = *(uint128_t *)(v53 + 144);
        v58 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v26, v26, 2, 2, 2, 2), v_fmuladd32x4(v56, v_shuffle32x4(v26, v26, 1, 1, 1, 1), v_fmuladd32x4(v54, v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)(v53 + 160)))), *(uint128_u *)v18, 0, 1, 2, 7);
        *(uint128_t *)v18 = v58;
        *(uint128_t *)v37 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v54))), v38, 0, 1, 2, 7);
        v59 = v_fmul32x4(v54, local_118);
        *(uint32_u *)(v11 - 52) = (uint32_t)(v38 >> 96);
        v60 = v_fmuladd32x4(v57, *(uint128_u *)local_128, v_fmuladd32x4(v56, *(uint128_u *)local_138, v59));
        *(uint128_t *)v39 = v_shuffle32x4(v_fmuladd32x4(v57, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v54))), v40, 0, 1, 2, 7);
        *(uint128_t *)v41 = v_shuffle32x4(v60, v42, 0, 1, 2, 7);
        *(uint32_u *)(v11 - 36) = (uint32_t)(v40 >> 96);
        *(uint32_u *)(v11 - 20) = (uint32_t)(v42 >> 96);
        v10 = local_144;
        v61 = v_fsub32x4(v58, *(uint128_u *)(v43 + 288));
        *(uint128_t *)(v11 - 16) = v61;
        *(float_u *)(v11 + 16) = (float)(int32_t)(uint32_t)v36 * 0.003921569f;
        *(uint16_u *)(v11 + 20) = v2;
        v62 = *(uint32_u *)(v43 + 368);
        v63 = *(uint32_u *)(v43 + 392);
        v64 = *(uint32_u *)(v43 + 388);
        v65 = *(uint32_u *)(v43 + 384);
        v66 = *(float_u *)(v43 + 380);
        v67 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v62, v63, 0, 4, 2, 3), v64, 0, 1, 4, 3), v62, 0, 1, 2, 4);
        v68 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, (uint128_t)*(uint32_u *)(v43 + 372), 0, 4, 2, 3), v65, 0, 1, 4, 3), v63, 0, 1, 2, 4);
        v69 = *(uint128_t *)v37;
        v70 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v64, v65, 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v43 + 376), 0, 1, 4, 3), v64, 0, 1, 2, 4);
        v71 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v72 = v_fneg32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 7));
        v73 = v_fmuladd32x4(v72, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v71));
        v74 = (uint32_t)v73;
        v75 = v_fmuladd32x4(v70, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v67)));
        v76 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v75, v75, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v71)), v69), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        *(float_u *)v11 = v66 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        v78 = *(uint128_t *)v39;
        v79 = v_fmuladd32x4(v72, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v71));
        v80 = (uint32_t)v79;
        v81 = v_fmuladd32x4(v70, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v67)));
        v82 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), v71)), v78), 0, 0, 1, 2, 7);
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        *(float_u *)(v11 + 4) = v66 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
        v84 = *(uint128_t *)v41;
        v85 = v_fmuladd32x4(v72, v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v71));
        v86 = (uint32_t)v85;
        v87 = v_fmuladd32x4(v70, v_shuffle32x4(v85, v85, 2, 2, 6, 6), v_fmuladd32x4(v68, v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v67)));
        v88 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v72, v_shuffle32x4(v87, v87, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v87, v87, 2, 0, 5, 7), v71)), v84), 0, 0, 1, 2, 7);
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        *(float_u *)(v11 + 8) = v66 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
    continue_b17:
        v90 = (uint32_t)v2 + 1;
        v9 = v9 + 144;
        v2 = v90;
    } while (v10 != v90);
    return;
}
