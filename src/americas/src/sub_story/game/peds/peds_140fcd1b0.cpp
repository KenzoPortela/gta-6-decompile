#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fcd1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/system/system_140679b40.h"
#include "americas/src/sub_story/game/peds/peds_140fcd9c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_145244b60.h"
#include "americas/src/sub_story/game/network/network_145268650.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2800.h"

int8_t class_1463c4cc0::vf19(uint128_t a2)
{
    struct s_140fcd1b0_32 *v1;
    struct s_140fcd1b0_33 *v2;
    struct s_140fcd1b0_34 *v3;
    struct s_140fcd1b0_35 *v4;
    float v5, v6, v7, v9, v22, v25, v26, v29, v30, v31, v36, v37, v39, v48, v49, v50, v51, v57, v58, v59,
        v60, v62, v64, v66, v68, v72, v75, v76, v77, v78, v81, v85;
    uint128_t v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27, v28, v35, v38,
        v40, v41, v42, v47, v56, v65, v67, v69, v70, v71, v73, v74, v86, v87, v88;
    bool v14, v52, v63, v80;
    struct s_140fcd1b0_36 *v32;
    uint32_t v33, v43, v44, v45, v46, v53, v54, v55, v61, v79;
    uint8_t v34, v83;
    uint64_t v82, v84;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[12];
    uint128_t local_e8;

    v1 = (struct s_140fcd1b0_32 *)this->f0x290_64;
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_140fcd1b0_33 *)this->f0x10_64;
    v3 = (struct s_140fcd1b0_34 *)sub_144d9f7c0(v2->f0x9c_32);
    v4 = (struct s_140fcd1b0_35 *)v3->f0x28d8_64;
    if (v4 == NULL) {
        ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
        return v1 != NULL;
    }
    sub_140fcd9c0(((struct class_1463d7d90 *)(v1)), this->f0x7c3_8, local_f8, v2);
    v5 = *(float_u *)&local_f8[8];
    v6 = this->f0x7a8_f32 - v5;
    v7 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v6), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v8 = fmodf(v7 + v6, 6.2831855f);
    v9 = as_f32((uint32_t)v8) - v7;
    v10 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v8, as_u32(v9), 0, 32));
    v11 = v10 ^ u128(0x8000000080000000, 0x8000000080000000);
    v12 = insert128(v11, as_u32(f32_max_x86(as_f32((uint32_t)v11), as_f32((uint32_t)v10))), 0, 32);
    v13 = v_shuffle32x4(v12, v12, -1, -1, 4, -1);
    v14 = (uint8_t)sub_144ead850(v2) != 0;
    if (v14) {
        v15 = v_fsub32x4((uint128_t)this->f0x7a0_64, (uint128_t)*(uint64_u *)local_f8);
        v16 = v_select32x4(v_fcmp_ole32x4(0, v15), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v17 = v_fadd32x4(v16, v15);
        v18 = fmodf(v17, 6.2831855f);
        v19 = v_fsub32x4(v_shuffle32x4(v18, as_u128(fmodf(v_shuffle32x4(v17, v17, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v16);
        v20 = v_select32x4(v_fcmp_ole32x4(v19, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v19);
        v13 = v_shuffle32x4(v13, v_fmax_x86_32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20), 4, 5, 2, 3);
    }
    v21 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v22 = v4->f0x5c_f32;
    v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v22 * v22;
    if (v3->f0x13fc_8 == 1) {
        v26 = v3->f0x1378_f32;
        if (0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v26) ^ u128(0x8000000080000000, 0x8000000080000000))), v26) && (this->f0x3d0_8 & 2) != 0) {
            v27 = *(uint128_t *)(((char *)((void *)v3)) + 4944);
            v28 = v_fmul32x4(v27, v27);
            v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
            v30 = as_f32(rsqrtss(as_u32(v29)));
            v31 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))) * 0.6981317f;
            v32 = (struct s_140fcd1b0_36 *)sub_144ecfea0(v3);
            v33 = v32->f0x10_32;
            v34 = 1;
            local_e8 = *(uint128_t *)v32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v33, 1,   &v35);
            v36 = as_f32((uint32_t)v35) - v5;
            v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v38 = fmodf(v37 + v36, 6.2831855f);
            v39 = as_f32((uint32_t)v38) - v37;
            v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v40 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v40)) > v31) goto L_b21;
            if (!(as_f32((uint32_t)v24) > v25)) goto L_b11;
            goto L_b21;
        }
    }
    if (!(as_f32((uint32_t)v24) > v25)) {
        v34 = 0;
    L_b11:
        v41 = *(uint32_u *)(this->f0x290_64 + 452);
        v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
        if (!(as_f32((uint32_t)v42) >= 0.0f)) {
            v42 = *(uint128_t *)(((char *)((void *)v3)) + 0x2980);
        }
        if (v14) {
            v43 = this->f0x790_32;
            v44 = *(uint32_u *)local_f8;
            v45 = this->f0x3d8_32;
            v46 = (int8_t)v45;
            local_104 = v44;
            v47 = sub_145244b60(v46, v43, v44);
            v48 = this->f0x7b0_f32;
            if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v47, 0) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v48), 0)) & 1) != 0 || (!(f32_max_x86(as_f32((uint32_t)v47 ^ 0x80000000), as_f32((uint32_t)v47)) > 0.0218f) | v34) != 0) {
                v49 = as_f32((uint32_t)v47);
            } else {
                v49 = as_f32((uint32_t)sub_145ed2800(v46, v43, local_104));
            }
            local_104 = *(uint32_u *)&g_14abbef4c;
            v50 = f32_max_x86(as_f32((uint32_t)v42 ^ 0x80000000), as_f32((uint32_t)v42));
            if (!(v49 > v48)) {
                if (!(v48 > v49)) goto L_140fcd85e;
                v51 = f32_fma(-v50, as_f32(local_104), v48);
                v52 = !(v49 > v51);
            } else {
                v51 = f32_fma(v50, as_f32(local_104), v48);
                v52 = !(v51 > v49);
            }
            this->f0x7b0_f32 = v51;
            if (!v52) {
                this->f0x7b0_f32 = v49;
            }
        L_140fcd85e:
            v53 = *(uint32_u *)&local_f8[4];
            v54 = this->f0x794_32;
            v55 = (int8_t)(uint8_t)(v45 >> 8);
            local_100 = v54;
            local_fc = v53;
            v56 = sub_145244b60(v55, v54, v53);
            v57 = this->f0x7b4_f32;
            if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v56, 0) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v57), 0)) & 1) != 0 || (!(f32_max_x86(as_f32((uint32_t)v56 ^ 0x80000000), as_f32((uint32_t)v56)) > 0.0218f) | v34) != 0) {
                v58 = as_f32((uint32_t)v56);
            } else {
                v58 = as_f32((uint32_t)sub_145ed2800(v55, local_100, local_fc));
            }
            v59 = as_f32((uint32_t)v_shuffle32x4(v42, v42, 1, 1, 3, 3));
            v60 = f32_max_x86(as_f32(as_u32(v59) ^ 0x80000000), v59);
            if (!(v58 > v57)) {
                if (!(v57 > v58)) {
                    v61 = v45;
                    goto L_b15;
                }
                v62 = f32_fma(-v60, as_f32(local_104), v57);
                v63 = !(v58 > v62);
            } else {
                v62 = f32_fma(v60, as_f32(local_104), v57);
                v63 = !(v62 > v58);
            }
            this->f0x7b4_f32 = v62;
            if (v63) {
                v61 = v45;
            } else {
                this->f0x7b4_f32 = v58;
                v61 = v45;
            }
        } else {
            v61 = this->f0x3d8_32;
        }
    L_b15:
        v64 = v5 - this->f0x798_f32;
        v65 = v_shuffle64x2(v42, v42, 1, 2);
        v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v67 = fmodf(v66 + v64, 6.2831855f);
        v68 = as_f32((uint32_t)v67) - v66;
        v69 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v68 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v67, as_u32(v68), 0, 32));
        if ((uint8_t)(v61 >> 16) == 3) {
            v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), v69, insert128(v69, as_u32(as_f32((uint32_t)v69) + 6.2831855f), 0, 32));
        } else if ((uint8_t)(v61 >> 16) == 2) {
            v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), insert128(v69, as_u32(as_f32((uint32_t)v69) + -6.2831855f), 0, 32), v69);
        } else if ((uint8_t)(v61 >> 16) == 1) {
            v71 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v70 = insert128(v71, as_u32(as_f32((uint32_t)v71) + as_f32((uint32_t)v69)), 0, 32);
        } else {
            v70 = v69;
        }
        v72 = this->f0x7b8_f32;
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v70, 0) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v72), 0)) & 1) == 0) {
            if ((v34 | !(f32_max_x86(as_f32((uint32_t)v70 ^ 0x80000000), as_f32((uint32_t)v70)) > 0.0218f)) == 0) {
                if ((uint8_t)(v61 >> 16) != 0) {
                    if ((uint8_t)(v61 >> 16) != 1) {
                        if ((uint8_t)(v61 >> 16) != 2) {
                            if ((uint8_t)(v61 >> 16) != 3) {
                                v73 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                                v70 = insert128(v73, as_u32(as_f32((uint32_t)v73) + as_f32((uint32_t)v69)), 0, 32);
                            } else {
                                v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), insert128(v69, as_u32(as_f32((uint32_t)v69) + -6.2831855f), 0, 32), v69);
                            }
                        } else {
                            v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), v69, insert128(v69, as_u32(as_f32((uint32_t)v69) + 6.2831855f), 0, 32));
                        }
                    } else {
                        v70 = v69;
                    }
                } else {
                    v74 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v70 = insert128(v74, as_u32(as_f32((uint32_t)v74) + as_f32((uint32_t)v69)), 0, 32);
                }
            }
        }
        v75 = *(float_u *)&g_14abbef4c;
        v76 = as_f32((uint32_t)(v65 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v77 = f32_max_x86(v76, as_f32((uint32_t)v65));
        if (as_f32((uint32_t)v70) > v72) {
            v78 = f32_fma(v75, v77, v72);
            v79 = as_u32(v78);
            v80 = !(v78 > as_f32((uint32_t)v70));
        } else {
            if (!(v72 > as_f32((uint32_t)v70))) goto L_b21;
            v81 = f32_fma(-v75, v77, v72);
            v79 = as_u32(v81);
            v80 = !(as_f32((uint32_t)v70) > v81);
        }
        this->f0x7b8_32 = v79;
        if (!v80) {
            this->f0x7b8_32 = v70;
        }
    }
L_b21:
    v82 = sub_144e6ea40(v2->f0x9c_32);
    if (v82 == 0) {
        v83 = 1;
    } else {
        v84 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v82))))), 0x1cc2bec3c);
        v83 = (uint8_t)v84 ^ 1;
    }
    this->f0x7c2_8 = (as_f32((uint32_t)v24) > v25) & v83;
    v85 = v3->f0x2988_f32;
    v86 = (uint128_t)as_u32(v85) ^ u128(0x8000000080000000, 0x8000000080000000);
    v87 = insert128(v86, as_u32(f32_max_x86(as_f32((uint32_t)v86), v85)), 0, 32);
    if ((uint32_t)this->f0x3da_8 << 16 == 0x20000) {
        v87 = v87 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0x58314e50, v87);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0xc822bf3b, v3->f0x29c0_32);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0xeb5a6ad6, v3->f0x29c4_32);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0x1e2277f5, v3->f0x1330_32);
    v88 = sub_14042fa90((uint16_t)v3->f0x174_32, v3->f0x1334_32);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0x95e21490, v88);
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return v1 != NULL;
}
