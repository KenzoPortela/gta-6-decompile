#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a8fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140610990.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/audio/audio_1407a11e0.h"
#include "americas/src/sub_story/game/audio/audio_1410e9770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143290.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f50.h"
#include "americas/src/sub_story/game/audio/audio_1413a9f90.h"
#include "americas/src/sub_story/game/audio/audio_1413a9fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eb850.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1463c6900::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 1) {
            if (a3 == 1) {
                sub_1413a9060(this);
                return 0;
            }
            if (a3 != 0) {
                if (a3 != 2) {
                    return 0;
                }
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            sub_1413a92a0(this);
            return 0;
        }
        if (a2 != 0) {
            if (a2 != 2) {
                return 1;
            }
            if (a3 == 1) {
                sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
                sub_144ecf9b0();
                return 1;
            }
        } else if (a3 == 1) {
            return sub_1413a9110(this);
        }
    }
    if ((a3 & 0xfffffffd) == 0) {
        v1 = 0;
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        return v1;
    }
    return 0;
}

void sub_1413a9060(struct class_1463c6900 *a1)
{
    uint64_t v1, v2;
    int32_t v3;
    uint8_t v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    sub_1413eb900(a1);
    v1 = sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v3 = 0xff000000;
    do {
        v4 = *(uint8_t *)(v1 + ((v3 >> 24) + v2) + 24);
        v3 = v3 + 16777216;
    } while (v4 == 30);
    sub_1411432f0(a1, *(uint32_u *)(*(uint64_u *)(v1 + ((uint64_t)v4 << 3) + 160) + 268));
    if (a1->f0x83c_8 == 1) {
        sub_1407a1f20(((struct s_1403de2c0_0 *)(((char *)((void *)a1)) + 1264)), 0xad2b14ce, 1.5f, 0);
    }
    sub_144ecf9b0(); return;
}

int32_t sub_1413a9110(struct class_1463c6900 *a1)
{
    struct s_1413a9110_32 *v1;
    uint32_t v2, v6;
    struct s_1413a9110_33 *v3;
    struct s_1413a9110_34 *v4;
    uint128_t v5;
    bool v7;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[25];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1413a9110_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v3 = (struct s_1413a9110_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 1;
        sub_144ecf9b0();
        return v2;
    }
    v4 = (struct s_1413a9110_34 *)sub_144e2c880(v3);
    *(uint128_t *)local_58 = *(uint128_t *)v4;
    *(uint64_u *)&local_58[16] = v4->f0x10_64;
    *(uint8_t *)&local_58[24] = v4->f0x18_8;
    sub_1452448d0(((struct s_140030e40_0 *)(local_58)), &local_78);
    *(uint128_t *)(((char *)((void *)a1)) + 2176) = local_78;
    v5 = *(uint128_t *)(((char *)((void *)v3)) + 0x2930);
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f00000000000000;
    *(uint8_t *)&local_58[24] = 2;
    local_68 = v5;
    sub_1452444e0(local_58, &local_68);
    sub_1452448d0(((struct s_140030e40_0 *)(local_58)), &local_78);
    *(uint128_t *)&a1->f0x870_64 = local_78;
    a1->f0x854_64 = v_sub32x4(u128(0x200000002, 0x200000002), v_fcmp_olt32x4(0, (uint128_t)a1->f0x870_64));
    a1->f0x85c_32 = (uint32_t)(a1->f0x878_f32 > 0.0f) | 2;
    a1->f0x860_32 = v3->f0x2b98_32;
    a1->f0x864_32 = v3->f0x2ba8_32;
    a1->f0x868_32 = v3->f0x2bb8_32;
    v6 = (uint32_t)sub_1411af4f0(((struct class_1463c2af0 *)(a1)));
    v7 = v6 == 2;
    if (v6 > 1) {
        if (v7) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_1413a92a0(struct class_1463c6900 *a1)
{
    struct s_1413a92a0_32 *v1;
    uint32_t v2, v8, v9, v11;
    struct s_1413a92a0_33 *v3;
    struct s_140066b50_0 *v4;
    uint64_t v5, v7, v10;
    uint128_t v6, v15, v17, v23, v25, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v45, v47, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v69, v71, v76, v78, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94,
        v95, v96, v99, v101;
    float v12, v13, v14, v16, v19, v20, v21, v22, v24, v27, v43, v44, v46, v48, v50, v67, v68, v70, v72,
        v73, v74, v75, v77, v80, v97, v98, v100, v102, v104;
    bool v18, v26, v79;
    void *v28, *v103;
    uint32_t local_16c;
    uint128_t local_168;
    uint8_t local_158[16];
    uint8_t local_148[48];
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_1413a92a0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1413a92a0_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v2))));
    v5 = sub_140611c30(v4);
    v6 = *(uint128_t *)(((char *)((void *)v3)) + 0x29e0);
    *(uint128_t *)local_148 = 0;
    *(uint64_u *)&local_148[16] = 0x3f00000000000000;
    *(uint8_t *)&local_148[24] = 2;
    local_108 = v6;
    sub_1452444e0(local_148, &local_108);
    sub_1452448d0(((struct s_140030e40_0 *)(local_148)), local_158);
    if ((uint8_t)v5 == 0) {
        sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v3))), local_148);
    } else {
        *(uint128_t *)local_148 = *(uint128_t *)local_158;
    }
    v7 = (uint64_t)a1 + 2080;
    *(uint128_t *)v7 = *(uint128_t *)local_148;
    *(uint128_t *)local_148 = 0;
    *(uint128_t *)&a1->f0x7a0_32 = *(uint128_t *)((uint8_t)sub_1404b8f60(v4, 0xa0074119, local_148) != 0 ? (uint64_t)local_148 : v7);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v3))), local_f8);
    *(uint128_t *)local_148 = 0;
    *(uint128_t *)&a1->f0x790_32 = *(uint128_t *)((uint8_t)sub_1404b8f60(v4, 0xf3a593, local_148) != 0 ? (uint64_t)local_148 : (uint64_t)local_f8);
    local_118 = *(uint128_t *)(a1->f0x10_64 + 112);
    sub_144dc3790(&local_118, local_148);
    *(uint128_t *)(((char *)((void *)a1)) + 1968) = *(uint128_t *)local_148;
    a1->f0x830_32 = *(uint32_u *)&local_158[8];
    v8 = ((uint64_t)a1->f0x3d8_32 & 0xffffffffffffff00) | v3->f0x2b98_8;
    a1->f0x3d8_32 = v8;
    v9 = (v8 & 0xffff00ff) | (uint16_t)(v3->f0x2ba8_32 << 8);
    a1->f0x3d8_32 = v9;
    a1->f0x3d8_32 = (v9 & 0xff00ffff) | ((uint32_t)(uint8_t)v3->f0x2bb8_32 << 16);
    v10 = sub_144ead850(v1);
    v11 = a1->f0x3d8_32;
    if ((uint8_t)v10 != 0) {
        v12 = a1->f0x790_f32;
        v13 = a1->f0x7a0_f32 - v12;
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v15 = fmodf(v14 + v13, 6.2831855f);
        v16 = as_f32((uint32_t)v15) - v14;
        v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
        v18 = (uint8_t)v11 == 3;
        if (v18) {
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), v17, insert128(v17, as_u32(as_f32((uint32_t)v17) + 6.2831855f), 0, 32)));
        } else if ((uint8_t)v11 == 2) {
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), insert128(v17, as_u32(as_f32((uint32_t)v17) + -6.2831855f), 0, 32), v17));
        } else if ((uint8_t)v11 == 1) {
            v19 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v17);
        } else {
            v19 = as_f32((uint32_t)v17);
        }
        v20 = a1->f0x794_f32;
        v21 = a1->f0x7a4_f32 - v20;
        v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v23 = fmodf(v22 + v21, 6.2831855f);
        v24 = as_f32((uint32_t)v23) - v22;
        local_16c = as_u32(v20);
        v25 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
        v26 = (uint8_t)(v11 >> 8) == 3;
        if (v26) {
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), v25, insert128(v25, as_u32(as_f32((uint32_t)v25) + 6.2831855f), 0, 32)));
        } else if ((uint8_t)(v11 >> 8) == 2) {
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), insert128(v25, as_u32(as_f32((uint32_t)v25) + -6.2831855f), 0, 32), v25));
        } else if ((uint8_t)(v11 >> 8) == 1) {
            v27 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v25)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v25);
        } else {
            v27 = as_f32((uint32_t)v25);
        }
        v28 = ((char *)((void *)v3)) + 0x2910;
        v29 = *(uint128_t *)v28;
        v30 = v_fmul32x4(v29, v29);
        v31 = v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 5, 6), u128(0x3f800000, 0x3f800000));
        v32 = v_shuffle32x4(v30, v30, 1, 2, 5, 6);
        local_168 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v33 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)));
        v34 = rsqrtps(v33);
        v35 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmul32x4(v35, v35);
        *(uint64_u *)&local_148[32] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_148[40] = 0x7fffffff7fffffff;
        v37 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
        v39 = v_fmuladd32x4(v_fmul32x4(v36, v36), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v40 = rsqrtps(v38);
        v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v38);
        v42 = v_select32x4(v35, v_fmuladd32x4(v_fneg32x4(v39), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v39));
        v43 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3->f0x2918_f32), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000))) - v12;
        v44 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v43), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v45 = fmodf(v44 + v43, 6.2831855f);
        v46 = as_f32((uint32_t)v45) - v44;
        v47 = v_select32x4(insert128(v45, (uint32_t)-(int32_t)(v46 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v45, as_u32(v46), 0, 32));
        if (v18) {
            v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v47)), v47, insert128(v47, as_u32(as_f32((uint32_t)v47) + 6.2831855f), 0, 32)));
            v49 = local_168;
            v50 = as_f32(local_16c);
        } else if ((uint8_t)v11 == 2) {
            v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v47)), insert128(v47, as_u32(as_f32((uint32_t)v47) + -6.2831855f), 0, 32), v47));
            v49 = local_168;
            v50 = as_f32(local_16c);
        } else {
            v50 = as_f32(local_16c);
            v49 = local_168;
            if ((uint8_t)v11 == 1) {
                v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v47)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v47);
            } else {
                v48 = as_f32((uint32_t)v47);
            }
        }
        a1->f0x800_f32 = v48;
        v51 = *(uint128_t *)v28;
        v52 = v_fmul32x4(v51, v51);
        v53 = v_shuffle32x4(v52, v52, 0, 2, 4, 6);
        v54 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), v49);
        v55 = rsqrtps(v54);
        v56 = v_fmul32x4(v51, 0x3f800000);
        v57 = v_shuffle32x4(v56, v56, 0, 2, 4, 6);
        v58 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v58 & *(uint128_u *)&local_148[32];
        v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v59);
        v61 = v_fmul32x4(v58, v58);
        v62 = v_fmuladd32x4(v_fmul32x4(v61, v61), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v63 = rsqrtps(v60);
        v64 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v60);
        v65 = v_select32x4(v58, v_fmuladd32x4(v_fneg32x4(v62), v64, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v62, v64));
        v66 = v_select32x4(v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), u128(0x3f800000, 0x0)))), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000));
        v67 = as_f32((uint32_t)v_shuffle32x4(v66, v66, 1, 1, 3, 3)) - v50;
        v68 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v67), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v69 = fmodf(v68 + v67, 6.2831855f);
        v70 = as_f32((uint32_t)v69) - v68;
        v71 = v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v70 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v69, as_u32(v70), 0, 32));
        if (v26) {
            v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v71)), v71, insert128(v71, as_u32(as_f32((uint32_t)v71) + 6.2831855f), 0, 32)));
        } else if ((uint8_t)(v11 >> 8) == 2) {
            v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v71)), insert128(v71, as_u32(as_f32((uint32_t)v71) + -6.2831855f), 0, 32), v71));
        } else if ((uint8_t)(v11 >> 8) == 1) {
            v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v71)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v71);
        } else {
            v72 = as_f32((uint32_t)v71);
        }
        a1->f0x804_f32 = v72;
    } else {
        v19 = 0.0f;
        v27 = 0.0f;
    }
    v73 = a1->f0x798_f32;
    v74 = a1->f0x7a8_f32 - v73;
    v75 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v74), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v76 = fmodf(v75 + v74, 6.2831855f);
    v77 = as_f32((uint32_t)v76) - v75;
    v78 = v_select32x4(insert128(v76, (uint32_t)-(int32_t)(v77 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v76, as_u32(v77), 0, 32));
    v79 = (uint8_t)(v11 >> 16) == 3;
    if (v79) {
        v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), v78, insert128(v78, as_u32(as_f32((uint32_t)v78) + 6.2831855f), 0, 32)));
    } else if ((uint8_t)(v11 >> 16) == 2) {
        v80 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), insert128(v78, as_u32(as_f32((uint32_t)v78) + -6.2831855f), 0, 32), v78));
    } else if ((uint8_t)(v11 >> 16) == 1) {
        v80 = as_f32((uint32_t)v78) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v78)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)));
    } else {
        v80 = as_f32((uint32_t)v78);
    }
    v81 = *(uint128_t *)(((char *)((void *)v3)) + 0x2910);
    v82 = v_fmul32x4(v81, v81);
    v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v84 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v83, v83, 0, 0, 0, 0));
    v85 = rsqrtps(v84);
    v86 = (uint64_t)v81;
    v87 = v_fmul32x4(v_shuffle64x2(v86, v86, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v88 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), 0x3f800000)));
    v89 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v85, v85), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v85, v85), v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v90 = v89 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v91 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v90);
    v92 = rsqrtps(v91);
    v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
    v94 = v_fmul32x4(v89, v89);
    v95 = v_fmuladd32x4(v_fmul32x4(v94, v94), v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v90, v_fmuladd32x4(v90, v_fmuladd32x4(v90, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v96 = v_select32x4(v89, v_fmuladd32x4(v_fneg32x4(v95), v93, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v95, v93));
    v97 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v88, v88, 1, 3), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000))) - v73;
    v98 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v97), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v99 = fmodf(v98 + v97, 6.2831855f);
    v100 = as_f32((uint32_t)v99) - v98;
    v101 = v_select32x4(insert128(v99, (uint32_t)-(int32_t)(v100 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v99, as_u32(v100), 0, 32));
    if (v79) {
        v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v101)), v101, insert128(v101, as_u32(as_f32((uint32_t)v101) + 6.2831855f), 0, 32)));
    } else if ((uint8_t)(v11 >> 16) == 2) {
        v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v101)), insert128(v101, as_u32(as_f32((uint32_t)v101) + -6.2831855f), 0, 32), v101));
    } else if ((uint8_t)(v11 >> 16) == 1) {
        v102 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v101)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb))) + as_f32((uint32_t)v101);
    } else {
        v102 = as_f32((uint32_t)v101);
    }
    a1->f0x808_f32 = v102;
    a1->f0x7f0_f32 = v19;
    a1->f0x7f4_f32 = v27;
    a1->f0x7f8_f32 = v80;
    v103 = ((char *)((void *)a1)) + 800;
    a1->f0x7fc_32 = 0;
    a1->f0x7d0_f32 = v19;
    a1->f0x7d4_f32 = v27;
    a1->f0x7d8_f32 = v80;
    a1->f0x7dc_32 = 0;
    a1->f0x7c0_64 = a1->f0x7f0_64;
    a1->f0x7c8_32 = a1->f0x7f8_32;
    a1->f0x7cc_32 = a1->f0x7fc_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2064) = *(uint128_t *)&a1->f0x7a0_32;
    sub_1413a9fd0(((struct s_140030170_0 *)(((char *)((void *)v3)) + 8144)), ((struct s_140214d10_1 *)(local_148)));
    v104 = f32_min_x86(0.1f, *(float_u *)local_148);
    sub_1413a9f50(((struct s_140b18000_0 *)(v103)), v104);
    sub_1413a9f90(((struct s_140b18000_0 *)(v103)), v104);
    sub_144ecf9b0(); return;
}
