#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140739850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"

void sub_140739850(struct s_140739850_0 *a1, struct s_140739850_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_140739850_32 *v1;
    struct s_140739850_34 *v2;
    uint32_t v3, v4;
    uint8_t v5, v18;
    uint128_t v6, v7, v8, v9, v12, v13, v15, v16, v21, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v40, v42, v44, v45, v46, v48, v49, v51, v52, v53, v54, v55, v56, v58, v59,
        v61, v62, v63, v64, v65, v66, v67, v68, v69, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v96, v100;
    float v10, v11, v25, v39, v47, v57, v70, v71, v72, v93, v94, v95, v97, v98, v99;
    struct s_140739850_33 *v14, *v50, *v60;
    struct s_140739850_35 *v17;
    struct s_140739850_36 *v19;
    struct s_140739850_37 *v20;
    void *v26;
    struct s_144fe3410_0 *v35;
    bool v41;
    struct s_144fe3410_0 *v43;
    uint64_t v73, v74;
    uint32_t local_148;
    uint8_t local_144[4];
    uint32_t local_140;
    uint8_t local_13c[20];
    uint8_t local_128[17];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    if (4.0f > as_f32((uint32_t)a3)) {
        return;
    }
    if (1.0f > as_f32((uint32_t)a4)) {
        return;
    }
    v1 = (struct s_140739850_32 *)a1->f0x3d08_64;
    if ((v1->f0x12_8 & 2) != 0) {
        return;
    }
    if ((a1->f0x3dcc_32 & 0x4200) != 512) {
        return;
    }
    if ((*(uint32_u *)(a1->f0x0_64 + 232) & 0x380000) == 0x180000) {
        return;
    }
    v2 = (struct s_140739850_34 *)v1->f0x700_64;
    v3 = v2->f0x15f0_32;
    if ((int32_t)v3 >= 1) {
        v4 = v2->f0x15f4_32;
        if (v4 < v3) {
            if (30.0f > *(float_u *)((void *)v2 + (uint64_t)v4 * 160 + 148)) {
                return;
            }
        }
    }
    v5 = a2->f0x30_8;
    if (v5 == 2) {
        if ((uint8_t)sub_144ec4150(a2->f0x9c_32) == 0) {
            return;
        }
        if (sub_141378970(a2) != 0) {
            return;
        }
        VCALL(a2, 138)(a2, local_128, 0);
        v6 = *(uint128_t *)local_128;
        v7 = v_fsub32x4(*(uint128_t *)((void *)a1 + 5040), v6);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & v12;
        if (as_f32((uint32_t)v13) > as_f32((uint32_t)a4) + as_f32((uint32_t)a3)) {
            return;
        }
        VCALL(a2, 142)(a2, local_128, 0, v12);
        v14 = (struct s_140739850_33 *)a1->f0x0_64;
        VCALL(v14, 142)(v14, &local_d8, 0);
        v15 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)local_128, local_d8), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 0.70710677f) {
            return;
        }
        v17 = (struct s_140739850_35 *)sub_144eb3750(a2->f0x9c_32);
        v18 = 1;
        if (v17 != NULL) {
            v19 = (struct s_140739850_36 *)sub_144da6540(v17->f0x9c_32);
            if (v19 != NULL) {
                v20 = (struct s_140739850_37 *)v19->f0x10a0_64;
                if (v20 != NULL && (v20->f0x3b58_32 & 0x500004) == 0) {
                    return;
                }
            }
        }
    } else {
        if (v5 != 3) {
            return;
        }
        if ((uint8_t)sub_144e52850(a2->f0x9c_32) == 0) {
            return;
        }
        local_e8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_e8, local_128);
        v6 = *(uint128_t *)local_128;
        v21 = v_fsub32x4(*(uint128_t *)((void *)a1 + 5040), v6);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32(rsqrtss((uint32_t)v24));
        v13 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v24)), 0, 32) & insert128(v24, as_u32(f32_fma(f32_fma(v25 * v25 * as_f32((uint32_t)v24), -0.5f, 0.5f), v25, v25) * as_f32((uint32_t)v24)), 0, 32);
        if (as_f32((uint32_t)v13) > (as_f32((uint32_t)a4) + as_f32((uint32_t)a3)) * 0.5f) {
            return;
        }
        v18 = 0;
    }
    a1->f0x3dcd_8 = a1->f0x3dcd_8 | 0x40;
    *(uint128_t *)&local_13c[4] = v6;
    v26 = (void *)a2 + 80;
    v27 = *(uint128_t *)v26;
    v28 = *(uint128_t *)((void *)a1 + 5104);
    v29 = v_shuffle32x4(v28, 0, 0, 1, 6, 3);
    v30 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v27);
    v35 = (struct s_144fe3410_0 *)sub_144ec2d10(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v35 != NULL) {
        v36 = sub_144fe3410(v35);
        v37 = cosf(v36);
        v38 = sinf(v36);
        v39 = as_f32((uint32_t)v_shuffle32x4(v28, v28, 1, 1, 3, 3));
        v29 = v_shuffle32x4(v_shuffle32x4(v29, insert128(v38, as_u32(f32_fma(as_f32((uint32_t)v37), as_f32((uint32_t)v28), -(as_f32((uint32_t)v38) * v39))), 0, 32), 4, 5, 2, 3), insert128(v28, as_u32(f32_fma(as_f32((uint32_t)v37), v39, as_f32((uint32_t)v28) * as_f32((uint32_t)v38))), 0, 32), 0, 4, 2, 3);
    }
    v40 = v_shuffle32x4(v34, 0, 0, 1, 6, 3);
    v41 = v18 == 0;
    if (v41) {
        v42 = *(uint128_t *)&local_13c[4];
    } else {
        v43 = (struct s_144fe3410_0 *)sub_144ec2d10(a2->f0x9c_32);
        v42 = *(uint128_t *)&local_13c[4];
        if (v43 != NULL) {
            v44 = sub_144fe3410(v43);
            v45 = cosf(v44);
            v46 = sinf(v44);
            v47 = as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3));
            v40 = v_shuffle32x4(v_shuffle32x4(v40, insert128(v46, as_u32(f32_fma(as_f32((uint32_t)v45), as_f32((uint32_t)v34), -(as_f32((uint32_t)v46) * v47))), 0, 32), 4, 5, 2, 3), insert128(v34, as_u32(f32_fma(as_f32((uint32_t)v45), v47, as_f32((uint32_t)v34) * as_f32((uint32_t)v46))), 0, 32), 0, 4, 2, 3);
        }
    }
    v48 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)a4), 0.01f), as_f32((uint32_t)v13)) * 0.75f);
    v49 = v_fmuladd32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v42);
    if (v41) {
        sub_144fe3300(a1->f0x0_64, local_128, &local_148);
        v50 = (struct s_140739850_33 *)a1->f0x0_64;
        v51 = *(uint128_t *)((void *)v50 + 64);
        v52 = *(uint128_t *)((void *)v50 + 112);
        v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v54 = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
        v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v49, v54), v51), 0, 0, 1, 2, 7);
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = *(float_u *)local_128 * 1.25f;
        if (!(v57 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)) & 0x7fffffff))) {
            v58 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v42, v54), v51), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > v57) {
                a1->f0x3dcd_8 = a1->f0x3dcd_8 & 0xbf;
                return;
            }
            v42 = v49;
        }
        v49 = v42;
    } else {
        sub_144fe3300(a1->f0x0_64, &local_148, local_13c);
        sub_144fe3300(a2, &local_140, local_144);
        v60 = (struct s_140739850_33 *)a1->f0x0_64;
        v61 = *(uint128_t *)((void *)v60 + 64);
        v62 = *(uint128_t *)((void *)v60 + 112);
        v63 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v62, v62, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v64 = v_fmuladd32x4(v_shuffle64x2(v63, v63, 1, 3), 0x4200000042000000, v62);
        v65 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v49, v64), v61), 0, 0, 1, 2, 7);
        v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
        v67 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v42, v64), v61), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
        v70 = (as_f32(local_140) + as_f32(local_148)) * 1.1f;
        v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)));
        if (v71 > 0.0f) {
            if (as_f32((uint32_t)v69) > 0.0f) {
                if (!(v71 > v70)) goto L_140739e5c;
                v72 = as_f32((uint32_t)v69);
                goto L_b39;
            }
        }
        if (0.0f > v71) {
            if (!(0.0f > as_f32((uint32_t)v69))) goto L_140739e5c;
            if (!(as_f32(as_u32(v71) & 0x7fffffff) > v70)) goto L_140739e5c;
            v72 = as_f32((uint32_t)v69 & 0x7fffffff);
        L_b39:
            if (v72 > v70) {
                a1->f0x3dcd_8 = a1->f0x3dcd_8 & 0xbf;
                return;
            }
        }
    L_140739e5c:
        if (as_f32((uint32_t)v13) > as_f32((uint32_t)a4) * 0.5f) {
            v73 = sub_144e24670(v60->f0x9c_32);
            if (v73 != 0) {
                v74 = sub_140008bd0(v73 + 96, 17);
                if (v74 != 0) {
                    local_f8 = *(uint128_t *)(v74 + 112);
                    sub_144dc3790(&local_f8, local_128);
                    v75 = v_fsub32x4(*(uint128_t *)local_128, *(uint128_u *)((void *)a1 + 5040));
                    v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
                    v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v13) * as_f32((uint32_t)v13) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)))) {
                        a1->f0x3dcd_8 = a1->f0x3dcd_8 & 0xbf;
                        return;
                    }
                }
            }
        }
    }
    v78 = v_fsub32x4(v49, *(uint128_u *)((void *)a1 + 5040));
    v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v82 = rsqrtps(v81);
    v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v78);
    v84 = (uint64_t)v29;
    v85 = v_fmul32x4(v_shuffle32x4(v83, v83, 1, 1, 6, 4), v_shuffle64x2(v84, v84, 0, 0));
    v86 = *(uint128_t *)v26;
    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
    v90 = rsqrtps(v89);
    v91 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v29, v86), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90)), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
    v94 = f32_fma(as_f32((uint32_t)a3), 0.09090909f, -1.7272727f);
    v95 = f32_fma(as_f32((uint32_t)a4), 0.05f, -0.75f);
    v96 = ~insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v95 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v95) * 0.5f), 0, 32);
    v97 = as_f32((uint32_t)v13) * 1.4285715f / as_f32((uint32_t)a3) + -1.1428572f;
    v98 = as_f32((uint32_t)v96) + as_f32((uint32_t)~(int32_t)-(int32_t)(v94 < 0.0f) & as_u32(f32_min_x86(1.0f, v94) * 0.75f)) + as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v97 < 0.0f), 0, 32), u128(0x3fe000003fe00000, 0x3fe000003fe00000), insert128(0x3fe00000, as_u32(f32_fma(-f32_min_x86(1.0f, v97), 1.75f, 1.75f)), 0, 32)));
    v99 = f32_fma(v93, 5.0000005f, 5.0000005f);
    v100 = v_select32x4(insert128(0x40a00001, (uint32_t)-(int32_t)(v99 < 0.0f), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), insert128(0x3e4ccccd, as_u32(f32_fma(-f32_min_x86(1.0f, v99), 0.2f, 0.2f)), 0, 32));
    a1->f0x3dfc_f32 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v100)), insert128(v100, as_u32(as_f32((uint32_t)v100) + v98), 0, 32), insert128(v96, as_u32(v98), 0, 32))) * 0.333f;
    a1->f0x3dcc_32 = ((uint32_t)(0.0f > as_f32((uint32_t)v85) - as_f32((uint32_t)v_shuffle32x4(v85, v85, 3, 3, 7, 7))) << 15) | ((a1->f0x3dcc_32 & 0xfffe7fff) | ((uint32_t)((0.70710677f > as_f32(as_u32(v93) & 0x7fffffff)) & ((as_f32((uint32_t)a3) > as_f32((uint32_t)v13)) & (uint8_t)((uint32_t)v_fcmp_olt32x4(0x41a00000, a3) & (uint32_t)v_fcmp_olt32x4(0x40a00000, a4)))) << 16));
    ((struct s_14051f9f0_0 * (*)(FD_ANYARGS))sub_14051f9f0)(local_128, __noarg, __noarg, __noarg);
    *(ptr_u *)local_128 = a2;
    *(uint8_t *)&local_128[16] = 1;
    *(uint32_u *)&local_128[12] = 4;
    *(uint8_t *)&local_128[9] = *(uint8_t *)&local_128[9] | 0x30;
    sub_14051fcb0(a1->f0x3d08_64 + 7856, local_128, 0);
    a1->f0x3dce_8 = a1->f0x3dce_8 & 0xfd;
    return;
}
