#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fcd1b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140679b40.h"
#include "unsorted/140fcd9c0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144edcc50.h"
#include "unsorted/145244b60.h"
#include "unsorted/145268650.h"
#include "unsorted/145ed2800.h"

int8_t class_1463c4cc0::vf19(uint128_t a2)
{
    struct s_140fcd1b0_32 *v1;
    struct s_140fcd1b0_33 *v2;
    struct s_140fcd1b0_34 *v3;
    struct s_140fcd1b0_35 *v4;
    float v5, v6, v7, v9, v22, v25, v26, v29, v30, v34, v35, v37, v47, v48, v49, v50, v56, v57, v58, v59,
        v61, v63, v65, v67, v71, v74, v75, v76, v77, v80, v84;
    uint128_t v8, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27, v28, v33, v36,
        v38, v40, v41, v46, v55, v64, v66, v68, v69, v70, v72, v73, v85, v86, v87;
    bool v14, v51, v62, v79;
    struct s_140fcd1b0_36 *v31;
    uint32_t v32, v42, v43, v44, v45, v52, v53, v54, v60, v78;
    uint8_t v39, v82;
    uint64_t v81, v83;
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
            v31 = (struct s_140fcd1b0_36 *)sub_144ecfea0(v3);
            v32 = v31->f0x10_32;
            local_e8 = *(uint128_t *)v31;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v32, 1,   &v33);
            v34 = as_f32((uint32_t)v33) - v5;
            v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v36 = fmodf(v35 + v34, 6.2831855f);
            v37 = as_f32((uint32_t)v36) - v35;
            v38 = v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32));
            if (f32_max_x86(as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v38)) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))) * 0.6981317f) goto L_b21;
            if (!(as_f32((uint32_t)v24) > v25)) {
                v39 = 1;
                goto L_b11;
            }
            goto L_b21;
        }
    }
    if (!(as_f32((uint32_t)v24) > v25)) {
        v39 = 0;
    L_b11:
        v40 = *(uint32_u *)(this->f0x290_64 + 452);
        v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
        if (!(as_f32((uint32_t)v41) >= 0.0f)) {
            v41 = *(uint128_t *)(((char *)((void *)v3)) + 0x2980);
        }
        if (v14) {
            v42 = this->f0x790_32;
            v43 = *(uint32_u *)local_f8;
            v44 = this->f0x3d8_32;
            v45 = (int8_t)v44;
            local_104 = v43;
            v46 = sub_145244b60(v45, v42, v43);
            v47 = this->f0x7b0_f32;
            if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v46, 0) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v47), 0)) & 1) != 0 || (!(f32_max_x86(as_f32((uint32_t)v46 ^ 0x80000000), as_f32((uint32_t)v46)) > 0.0218f) | v39) != 0) {
                v48 = as_f32((uint32_t)v46);
            } else {
                v48 = as_f32((uint32_t)sub_145ed2800(v45, v42, local_104));
            }
            local_104 = *(uint32_u *)&g_14abbef4c;
            v49 = f32_max_x86(as_f32((uint32_t)v41 ^ 0x80000000), as_f32((uint32_t)v41));
            if (!(v48 > v47)) {
                if (!(v47 > v48)) goto L_140fcd85e;
                v50 = f32_fma(-v49, as_f32(local_104), v47);
                v51 = !(v48 > v50);
            } else {
                v50 = f32_fma(v49, as_f32(local_104), v47);
                v51 = !(v50 > v48);
            }
            this->f0x7b0_f32 = v50;
            if (!v51) {
                this->f0x7b0_f32 = v48;
            }
        L_140fcd85e:
            v52 = *(uint32_u *)&local_f8[4];
            v53 = this->f0x794_32;
            v54 = (int8_t)(uint8_t)(v44 >> 8);
            local_100 = v53;
            local_fc = v52;
            v55 = sub_145244b60(v54, v53, v52);
            v56 = this->f0x7b4_f32;
            if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v55, 0) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v56), 0)) & 1) != 0 || (!(f32_max_x86(as_f32((uint32_t)v55 ^ 0x80000000), as_f32((uint32_t)v55)) > 0.0218f) | v39) != 0) {
                v57 = as_f32((uint32_t)v55);
            } else {
                v57 = as_f32((uint32_t)sub_145ed2800(v54, local_100, local_fc));
            }
            v58 = as_f32((uint32_t)v_shuffle32x4(v41, v41, 1, 1, 3, 3));
            v59 = f32_max_x86(as_f32(as_u32(v58) ^ 0x80000000), v58);
            if (!(v57 > v56)) {
                if (!(v56 > v57)) {
                    v60 = v44;
                    goto L_b15;
                }
                v61 = f32_fma(-v59, as_f32(local_104), v56);
                v62 = !(v57 > v61);
            } else {
                v61 = f32_fma(v59, as_f32(local_104), v56);
                v62 = !(v61 > v57);
            }
            this->f0x7b4_f32 = v61;
            if (v62) {
                v60 = v44;
            } else {
                this->f0x7b4_f32 = v57;
                v60 = v44;
            }
        } else {
            v60 = this->f0x3d8_32;
        }
    L_b15:
        v63 = v5 - this->f0x798_f32;
        v64 = v_shuffle64x2(v41, v41, 1, 2);
        v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v63), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v66 = fmodf(v65 + v63, 6.2831855f);
        v67 = as_f32((uint32_t)v66) - v65;
        v68 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v66, as_u32(v67), 0, 32));
        if ((uint8_t)(v60 >> 16) == 3) {
            v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), v68, insert128(v68, as_u32(as_f32((uint32_t)v68) + 6.2831855f), 0, 32));
        } else if ((uint8_t)(v60 >> 16) == 2) {
            v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), insert128(v68, as_u32(as_f32((uint32_t)v68) + -6.2831855f), 0, 32), v68);
        } else if ((uint8_t)(v60 >> 16) == 1) {
            v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
            v69 = insert128(v70, as_u32(as_f32((uint32_t)v70) + as_f32((uint32_t)v68)), 0, 32);
        } else {
            v69 = v68;
        }
        v71 = this->f0x7b8_f32;
        if (((uint8_t)((uint32_t)v_fcmp_uge32x4(v69, 0) ^ (uint32_t)v_fcmp_olt32x4((uint128_t)as_u32(v71), 0)) & 1) == 0) {
            if ((v39 | !(f32_max_x86(as_f32((uint32_t)v69 ^ 0x80000000), as_f32((uint32_t)v69)) > 0.0218f)) == 0) {
                if ((uint8_t)(v60 >> 16) != 0) {
                    if ((uint8_t)(v60 >> 16) != 1) {
                        if ((uint8_t)(v60 >> 16) != 2) {
                            if ((uint8_t)(v60 >> 16) != 3) {
                                v72 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                                v69 = insert128(v72, as_u32(as_f32((uint32_t)v72) + as_f32((uint32_t)v68)), 0, 32);
                            } else {
                                v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), insert128(v68, as_u32(as_f32((uint32_t)v68) + -6.2831855f), 0, 32), v68);
                            }
                        } else {
                            v69 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), v68, insert128(v68, as_u32(as_f32((uint32_t)v68) + 6.2831855f), 0, 32));
                        }
                    } else {
                        v69 = v68;
                    }
                } else {
                    v73 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v68)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb));
                    v69 = insert128(v73, as_u32(as_f32((uint32_t)v73) + as_f32((uint32_t)v68)), 0, 32);
                }
            }
        }
        v74 = *(float_u *)&g_14abbef4c;
        v75 = as_f32((uint32_t)(v64 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v76 = f32_max_x86(v75, as_f32((uint32_t)v64));
        if (as_f32((uint32_t)v69) > v71) {
            v77 = f32_fma(v74, v76, v71);
            v78 = as_u32(v77);
            v79 = !(v77 > as_f32((uint32_t)v69));
        } else {
            if (!(v71 > as_f32((uint32_t)v69))) goto L_b21;
            v80 = f32_fma(-v74, v76, v71);
            v78 = as_u32(v80);
            v79 = !(as_f32((uint32_t)v69) > v80);
        }
        this->f0x7b8_32 = v78;
        if (!v79) {
            this->f0x7b8_32 = v69;
        }
    }
L_b21:
    v81 = sub_144e6ea40(v2->f0x9c_32);
    if (v81 == 0) {
        v82 = 1;
    } else {
        v83 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v81))))), 0x1cc2bec3c);
        v82 = (uint8_t)v83 ^ 1;
    }
    this->f0x7c2_8 = (as_f32((uint32_t)v24) > v25) & v82;
    v84 = v3->f0x2988_f32;
    v85 = (uint128_t)as_u32(v84) ^ u128(0x8000000080000000, 0x8000000080000000);
    v86 = insert128(v85, as_u32(f32_max_x86(as_f32((uint32_t)v85), v84)), 0, 32);
    if ((uint32_t)this->f0x3da_8 << 16 == 0x20000) {
        v86 = v86 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x280_64)), 0x58314e50, v86);
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x280_64)), 0xc822bf3b, v3->f0x29c0_32);
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x280_64)), 0xeb5a6ad6, v3->f0x29c4_32);
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x280_64)), 0x1e2277f5, v3->f0x1330_32);
    v87 = sub_14042fa90((uint16_t)v3->f0x174_32, v3->f0x1334_32);
    sub_14042fa70(((struct s_1400199d0_0 *)(this->f0x280_64)), 0x95e21490, v87);
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return v1 != NULL;
}
