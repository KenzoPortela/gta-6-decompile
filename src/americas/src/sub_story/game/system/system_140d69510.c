#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140d69510.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/network/network_144990bd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

uint128_t sub_140d69510(struct class_1465cf120 *a1, struct s_140d69510_1 *a2, struct s_140d69510_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7, uint64_t a8, uint8_t a9)
{
    float v1, v6, v8, v10, v18, v20, v22, v26, v32, v38, v50, v51, v54, v55, v57, v58, v62, v68;
    uint128_t v2, v5, v9, v11, v12, v17, v21, v23, v24, v25, v27, v36, v37, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v53, v60, v61, v66, v67;
    uint8_t v3, v4, v34, v39, v65;
    void *v7, *v29;
    uint32_t v13, v16, v19, v31, v56;
    struct s_140d69510_34 *v14;
    struct s_140d69510_35 *v15;
    bool v28, v33, v52, v59, v63, v64;
    uint64_t v30, v35;
    uint8_t local_101;
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;

    v1 = as_f32(a6);
    v2 = a5;
    v3 = a9;
    v4 = *(uint32_u *)(a1->f0xa0_64 + 16);
    if ((v4 & 0x40) == 0) {
        v5 = a4;
    } else {
        v5 = v2;
    }
    v6 = as_f32((uint32_t)v5) - v1;
    local_101 = a7;
    v7 = (void *)a8;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v6, 6.2831855f);
    v10 = as_f32((uint32_t)v9) - v8;
    v11 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v10 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v10), 0, 32));
    if (v3 == 0) {
        local_100 = 0;
        v12 = v11;
    } else {
        v13 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v14 = (struct s_140d69510_34 *)sub_144d9f7c0(v13);
        if (v14 == NULL) {
            local_100 = 0;
            v12 = v11;
        } else if ((uint8_t)sub_145126e40((void *)v14 + 8144) == 0) {
            local_100 = 0;
            v12 = v11;
        } else if ((uint8_t)sub_145126dc0(v14->f0x1b8_32, (uint8_t)v14->f0x1bc_32) != 0) {
            v15 = (struct s_140d69510_35 *)sub_144ecfea0(v14);
            v16 = v15->f0x10_32;
            local_f8 = *(uint128_t *)v15;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v16, 1,   &v17);
            v18 = as_f32((uint32_t)v5) - as_f32((uint32_t)v17);
            v19 = v14->f0x2bb8_32;
            v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v18), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v21 = fmodf(v20 + v18, 6.2831855f);
            v22 = as_f32((uint32_t)v21) - v20;
            v12 = v_select32x4(insert128(v21, (uint32_t)-(int32_t)(v22 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v21, as_u32(v22), 0, 32));
            if (v19 == 3) {
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32));
            } else if (v19 == 2) {
                v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32), v12);
            } else if (v19 == 1) {
                v12 = insert128(v12, as_u32(as_f32((uint32_t)v12) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
            }
            v23 = v_shuffle32x4(v12, v11, 0, 4, 2, 3);
            v24 = v_fcmp_olt32x4(v23, 0);
            local_100 = v19 > 1 ? v19 : ((uint32_t)v24 & 1) ^ 3;
            v25 = v_select32x4(v24, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v23, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3));
            if (f32_lessgreater(as_f32((uint32_t)v25), v26) || f32_unordered(as_f32((uint32_t)v25), v26)) {
                v27 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v11)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                v11 = insert128(v27, as_u32(as_f32((uint32_t)v27) + as_f32((uint32_t)v11)), 0, 32);
            }
        } else {
            local_100 = 0;
            v12 = v11;
        }
    }
    v28 = 0.0f > as_f32((uint32_t)v11);
    if (a2 != NULL) {
        v29 = (void *)a2 + 24;
        v30 = sub_145272f60(v29, 0, 9);
        if ((uint8_t)v30 != 0) {
            *(uint8_t *)v7 = v30;
            return sub_1401ec910(v11, (uint8_t)v30, 0);
        }
        if ((uint8_t)sub_145272f60(v29, 0, 10) != 0) {
            *(uint8_t *)v7 = v30;
            return sub_1401ec910(v11, (uint8_t)v30, 0);
        }
        if ((v4 & 0x20) != 0) {
            local_fc = 0;
            if ((uint32_t)sub_144990bd0(a2, v2, a4, sub_140440d80(sub_144db7a60(a1->f0x10_64)), &local_fc) != 1) {
                v31 = local_101;
                v32 = as_f32((uint32_t)v11 ^ 0x80000000);
                v33 = f32_max_x86(v32, as_f32((uint32_t)v11)) > 1.5707964f;
                v34 = v33 ? v31 : (uint32_t)v28;
                v35 = v33 ? v31 : (uint32_t)(v32 > as_f32((uint32_t)v11));
            } else {
                v35 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32(local_fc));
                v34 = v35;
            }
            *(uint8_t *)v7 = v34;
            v11 = sub_1401ec910(v11, v35, 1);
            if (local_100 == 0) {
                return v11;
            }
            v36 = v_shuffle32x4(v12, v11, 0, 4, 2, 3);
            v37 = v_select32x4(v_fcmp_olt32x4(v36, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v36, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v38 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
            if (f32_lessgreater(as_f32((uint32_t)v37), v38) || f32_unordered(as_f32((uint32_t)v37), v38)) {
                v11 = sub_145244b60(local_100, v1, v5);
                *(uint8_t *)v7 = 0.0f > as_f32((uint32_t)v11);
            }
            return v11;
        }
        if ((v4 & 8) != 0 || a1->f0xc9_8 == 0) {
            if (!(f32_max_x86(as_f32((uint32_t)v11 ^ 0x80000000), as_f32((uint32_t)v11)) > 1.5707964f)) {
                *(uint8_t *)v7 = v28;
                return v11;
            }
            v39 = local_101;
            *(uint8_t *)v7 = v39;
            if ((uint8_t)v28 == v39) {
                if (a3 == NULL) {
                    return v11;
                }
                v40 = v_fmul32x4((uint128_t)a3->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                v41 = v_shuffle32x4(v40, v40, 1, 1, 3, 3);
                if (!(as_f32((uint32_t)v40) > as_f32((uint32_t)v11)) && !(as_f32((uint32_t)v11) > as_f32((uint32_t)v41))) {
                    return v11;
                }
                v42 = (uint32_t)v11;
                v43 = v_fsub32x4(v40, v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                v44 = v_select32x4(v_fcmp_ole32x4(0, v43), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v45 = v_fadd32x4(v44, v43);
                v46 = fmodf(v45, 6.2831855f);
                v47 = v_fsub32x4(v_shuffle32x4(v46, as_u128(fmodf(v_shuffle32x4(v45, v45, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v44);
                v48 = v_select32x4(v_fcmp_ole32x4(v47, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v47);
                v49 = v_fmax_x86_32x4(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v48);
                v50 = as_f32((uint32_t)v_select32x4(insert128(v49, (uint32_t)-(int32_t)(as_f32((uint32_t)v49) < as_f32((uint32_t)v_shuffle32x4(v49, v49, 1, 1, 3, 3))), 0, 32), v40, v41));
                v51 = as_f32(as_u32(v50) ^ 0x80000000);
                v52 = v51 > v50;
                if (!(f32_max_x86(v51, v50) > 3.1415927f) || !(v28 ^ v52)) {
                    return v11;
                }
                v53 = sub_1401ec910(v11, 0.0f > v50, 0);
                if (!(as_f32((uint32_t)v53) >= as_f32((uint32_t)v40)) || !(as_f32((uint32_t)v41) > as_f32((uint32_t)v53))) {
                    return v11;
                }
                *(uint8_t *)v7 = v52;
                return v53;
            }
            v54 = 0.017453292f * a2->f0x14_f32;
            v55 = 0.017453292f * a2->f0x10_f32;
            v53 = sub_1401ec910(v11, v39, 0);
            if (v55 > as_f32((uint32_t)v53) || as_f32((uint32_t)v53) >= v54) {
                v56 = local_100;
                *(uint8_t *)v7 = v28;
                if (v56 == 0) {
                    return v11;
                }
                v57 = as_f32((uint32_t)v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) < 0.0f), 0, 32), 0xbf800000, ~insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32) & 0x3f800000));
                v58 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v11)) & 0x3f800000));
                if (v57 != v58) {
                    v11 = sub_145244b60(local_100, v1, v5);
                    v59 = !(0.0f > as_f32((uint32_t)v11));
                    *(uint8_t *)v7 = !v59;
                }
                return v11;
            }
            if (local_100 == 0) {
                return v53;
            }
            v60 = v_shuffle32x4(v12, v53, 0, 4, 2, 3);
            v61 = v_select32x4(v_fcmp_olt32x4(v60, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v60, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v62 = as_f32((uint32_t)v_shuffle32x4(v61, v61, 1, 1, 3, 3));
            v63 = !f32_lessgreater(as_f32((uint32_t)v61), v62);
            v64 = f32_unordered(as_f32((uint32_t)v61), v62);
        } else {
            v65 = local_101;
            *(uint8_t *)v7 = v65;
            v53 = sub_1401ec910(v11, v65, 0);
            if (local_100 == 0) {
                return v53;
            }
            v66 = v_shuffle32x4(v12, v53, 0, 4, 2, 3);
            v67 = v_select32x4(v_fcmp_olt32x4(v66, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v66, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v68 = as_f32((uint32_t)v_shuffle32x4(v67, v67, 1, 1, 3, 3));
            v63 = !f32_lessgreater(as_f32((uint32_t)v67), v68);
            v64 = f32_unordered(as_f32((uint32_t)v67), v68);
        }
        if (v63 && !v64) {
            return v53;
        }
        v11 = sub_145244b60(local_100, v1, v5);
        v59 = !(0.0f > as_f32((uint32_t)v11));
        *(uint8_t *)v7 = !v59;
        return v11;
    }
    *(uint8_t *)v7 = v28;
    return v11;
}
