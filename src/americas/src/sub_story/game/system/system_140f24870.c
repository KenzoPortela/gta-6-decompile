#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f24870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aab20.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/camera/camera_140440700.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/system/system_140d68b20.h"
#include "americas/src/sub_story/game/system/system_140d69510.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/system/system_14154b3c0.h"
#include "americas/src/sub_story/game/system/system_141fdb850.h"
#include "americas/src/sub_story/game/system/system_142132af0.h"
#include "americas/src/sub_story/game/system/system_1424aeb70.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/system/system_144992170.h"
#include "americas/src/sub_story/game/system/system_144d94c00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ad140.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140f24870(struct class_1465cf120 *a1, struct s_140f24870_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v14, v20, v24, v36, v41, v45, v47, v49, v84, v86;
    uint64_t v3, v5, v9, v18, v19, v43, v51, v52, v61, v63, v64, v66, v68, v82, v85, v87;
    void *v6, *v7, *v10, *v17, *v50, *v65;
    struct s_140f24870_35 *v8, *v42;
    uint128_t v11, v23, v28, v32, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_140f24870_36 *v12, *v26, *v30, *v56, *v62;
    struct s_144db7a60_0 *v13, *v48, *v83;
    struct s_140066b50_0 *v15;
    struct s_140f24870_38 *v16, *v27, *v57;
    uint8_t v21, v22, v25, v33, v35, v39, v40, v44, v46, v53, v54, v55, v60, v67;
    float v29, v58, v59, v69, v70, v72, v88;
    bool v31, v34, v38, v89;
    struct s_140f24870_39 *v37;
    uint8_t local_e5;
    uint8_t local_e4;
    uint8_t local_e3[2];
    uint8_t local_e1[9];
    uint8_t local_d8[12];
    uint32_t local_cc;

    v1 = a2->f0x190_32;
    if (a1->f0xa0_64 == 0) {
        a1->f0xa8_64 = 0;
        sub_144d94c00(a2);
        v2 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v3 = sub_1451cada0(v2);
        if (v3 != 0) {
            sub_142c2ea50(v3 + 5968);
        }
    } else {
        v4 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
        v5 = sub_1451cada0(v4);
        if (v5 == 0) {
            *(uint32_u *)&local_d8[8] = 0;
        } else {
            v6 = (void *)(v5 + 5968);
            sub_14041fe20(v6);
            *(uint32_u *)&local_d8[8] = (uint32_t)sub_142c2eee0(v6);
        }
        local_e4 = a4;
        local_e5 = a3;
        if (a3 != 0) {
            v7 = (void *)a2->f0x70_64;
            if (v7 != NULL) {
                v8 = (struct s_140f24870_35 *)a1->f0xa0_64;
                if (v8 != v7 || (v8->f0x11_8 & 8) != 0) {
                    v9 = a2->f0x78_64;
                    a1->f0xa8_64 = v9;
                    a1->f0xb0_64 = v9;
                    a1->f0xc8_8 = a2->f0x484_8;
                }
            }
        }
        v10 = (void *)a1 + 144;
        local_cc = 0x7f7fffff;
        *(uint8_t *)local_e3 = 0;
        v11 = a1->f0xc0_32;
        v12 = (struct s_140f24870_36 *)a1->f0xa8_64;
        *(ptr_u *)&local_e1[1] = v10;
        sub_1403aab20(v10, a2, v12, v11, &local_cc, local_e3);
        v13 = (struct s_144db7a60_0 *)a1->f0x10_64;
        v14 = *(uint32_u *)(sub_144db7a60(v13) + 156);
        v15 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v14));
        v16 = (struct s_140f24870_38 *)a1->f0xb0_64;
        v17 = (void *)a1 + 202;
        v18 = sub_142132af0(sub_144db7a60(v13), v15, v16, v17, (void *)a1 + 188, (void *)a1 + 209);
        v19 = (uint32_t)v18;
        if ((uint8_t)v18 == 0) {
            a1->f0xd1_8 = 0;
        }
        v20 = a1->f0xbc_32;
        if (v20 == 0) {
            v21 = local_e4;
            v22 = 0;
        } else {
            v21 = local_e4;
            if (v20 > *(uint32_u *)&g_14abbef40) {
                v22 = 1;
            } else {
                a1->f0xbc_32 = 0;
                v22 = 0;
                v19 = (v19 & 0xffffffffffffff00) | 1;
            }
        }
        v23 = a2->f0x39c_32;
        v24 = a2->f0x3a0_32;
        v25 = a1->f0xc8_8;
        v26 = (struct s_140f24870_36 *)a1->f0xa8_64;
        v27 = (struct s_140f24870_38 *)a1->f0xb0_64;
        *(uint8_t *)&local_e3[1] = a2->f0x484_8;
        v28 = sub_140d69510(a1, v27, v26, v23, v24, v1, v25, (void *)a1 + 200, 1);
        a1->f0xc0_32 = v28;
        v29 = as_f32(local_cc);
        if (v29 != 3.4028235e38f) {
            v30 = (struct s_140f24870_36 *)a1->f0xa8_64;
            v28 = sub_140d69510(a1, a1->f0xb0_64, v30, a2->f0x39c_32, a2->f0x3a0_32, v29, a1->f0xc8_8, local_d8, 0);
        } else {
            v30 = (struct s_140f24870_36 *)a1->f0xa8_64;
        }
        v31 = v30 == NULL;
        if (v31) {
            v32 = 0;
        } else {
            v32 = v_fmul32x4((uint128_t)v30->f0x10_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
        }
        a2->f0x48f_8 = 0;
        v33 = a1->f0xcc_8;
        v34 = v21 == 0;
        if (!v34) {
            a1->f0xcc_8 = 0;
        }
        if (v31) {
            v35 = 0;
        } else {
            v35 = (uint8_t)sub_145272f60((void *)v30 + 24, 0, 7);
        }
        if (a2->f0x486_8 == 0) {
            v36 = a2->f0x100_32;
            v37 = (struct s_140f24870_39 *)a2->f0x340_64;
            v38 = v36 == 0x2a680852;
            v39 = v36 == 0xe6dcf84c;
            if (v37 == NULL || (v38 | v39) == 0) {
                v40 = 0;
            } else if ((uint8_t)sub_141257d60(v37->f0x18_64, v37->f0x20_32, 0, 6) == 0) {
                v40 = 0;
            } else {
                v41 = *(uint32_u *)&g_147c24d40 + 6;
                v40 = !((*(uint32_u *)((void *)a2 + ((uint64_t)(v41 >> 5) << 2) + 136) >> (v41 & 0x1f)) & 1);
            }
        } else {
            v40 = 0;
        }
        v42 = (struct s_140f24870_35 *)a1->f0xa0_64;
        if (v42 == NULL) {
            v43 = 0;
        } else {
            v43 = ((uint64_t)v42 & 0xffffffffffffff00) | ((v42->f0x11_8 & 2) >> 1);
        }
        v44 = local_e5;
        v45 = (v43 & 0xffffffffffffff00) | v44;
        v46 = v45;
        if ((v22 | (uint8_t)v43 | v44) == 0) {
            v47 = (v43 & 0xffffffffffffff00) | a2->f0x494_8;
            if (v34) {
                *(uint32_u *)local_d8 = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)local_d8 = 0;
                }
                v48 = (struct s_144db7a60_0 *)a1->f0x10_64;
                v49 = *(uint32_u *)(sub_144db7a60(v48) + 156);
                if ((uint8_t)sub_1452d9960(v49, 6, local_d8) != 0) {
                    v50 = *(ptr_u *)&local_e1[1];
                    a2->f0x494_8 = 0;
                    a1->f0xcf_8 = 0;
                    v51 = 0;
                    goto L_b77;
                }
                v52 = sub_141fdb850(sub_144db7a60(v48));
                if (((v33 | (uint8_t)v52) & 1) != 0) {
                    v45 = (v52 & 0xffffffffffffff00) | ((uint8_t)v52 ^ 1);
                    v46 = local_e5;
                    goto L_b39;
                }
                v46 = local_e5;
                v53 = ((uint8_t)v19 ^ 1) | v35;
                if (v53 == 1) {
                    v47 = v47;
                    goto L_b43;
                }
            } else {
                v54 = ~(uint8_t)v19 | v35;
                if ((v54 & (v33 ^ 1)) != 0) goto L_b43;
            }
            v50 = *(ptr_u *)&local_e1[1];
            v55 = 0;
            a2->f0x494_8 = 0;
            goto L_b62;
        L_b43:
            v50 = *(ptr_u *)&local_e1[1];
            if (*(uint8_t *)local_e3 != 0) {
                v55 = 0;
                a2->f0x494_8 = 0;
                goto L_b62;
            }
            if ((v35 | v40 | ((uint8_t)*(uint32_u *)&local_d8[8] ^ 1)) == 0) {
                if ((uint8_t)v47 != 0) {
                    v55 = 0;
                    a2->f0x494_8 = 0;
                    goto L_b62;
                }
                v55 = (uint32_t)(v_fcmp_olt32x4(v28, v32) | v_fcmp_olt32x4(v_shuffle32x4(v32, v32, 1, 1, 3, 3), v28));
                a2->f0x494_8 = 0;
                goto L_b62;
            }
            v56 = (struct s_140f24870_36 *)a1->f0xa8_64;
            if (((v56 == NULL) | v40) == 0) {
                if (1.0f > as_f32((uint32_t)sub_1450ad140(sub_1401ebf40(a1->f0x10_64), v56))) {
                    v46 = local_e5;
                    v55 = 0;
                    a2->f0x494_8 = 0;
                    goto L_b62;
                }
            }
            v57 = (struct s_140f24870_38 *)a1->f0xb0_64;
            if (v57 == NULL) {
                a2->f0x494_8 = 0;
                a1->f0xcf_8 = 0;
                goto L_b76;
            }
            if ((v40 | (uint8_t)v47) != 0) {
                a2->f0x494_8 = 0;
                a1->f0xcf_8 = 0;
                goto L_b76;
            }
            v55 = 1;
            v58 = 0.017453292f * v57->f0x14_f32;
            v59 = 0.017453292f * v57->f0x10_f32;
            a2->f0x494_8 = 0;
            if (v59 > as_f32((uint32_t)v28)) {
                v46 = local_e5;
                goto L_b62;
            }
            v46 = local_e5;
            if (as_f32((uint32_t)v28) > v58) goto L_b62;
            a1->f0xcf_8 = 0;
            v51 = 0;
            goto L_b77;
        }
    L_b39:
        v50 = *(ptr_u *)&local_e1[1];
        a2->f0x494_8 = 0;
        if ((uint8_t)v45 != 0) {
            v55 = 0;
            goto L_b62;
        }
        a1->f0xcf_8 = 0;
    L_b76:
        v51 = 0;
    L_b77:
        sub_140440700(v50, a2, a1->f0xa8_64, v51);
        goto L_b78;
    L_b62:
        if (*(uint8_t *)local_e3 == 0) {
            sub_1403ab070(*(uint64_u *)v50, a2, 0);
        }
        a1->f0xcf_8 = 0;
        if (v46 == 0) {
            v60 = 0;
        } else {
            v61 = a2->f0x70_64;
            v60 = v61 != a1->f0xa0_64;
        }
        a1->f0xcb_8 = v60;
        *(uint64_u *)local_d8 = 0;
        *(uint8_t *)local_e1 = 0;
        v62 = (struct s_140f24870_36 *)sub_1401ebae0(a1, a2, a1->f0xc0_32, a1->f0xa8_64, local_d8, local_e1);
        a1->f0xcf_8 = 1;
        sub_14154b3c0(a2);
        if (*(uint8_t *)local_e1 == 1) {
            if (v35 == 0) {
                if ((int32_t)sub_140976140(a1->f0xb8_32) < 350) {
                    v63 = 0;
                    sub_140440700(v50, a2, a1->f0xa8_64, v63);
                    goto L_b78;
                }
            }
            a1->f0xb8_32 = *(uint32_u *)&g_14abbef40;
        }
        if (v62 == NULL) {
            v64 = 0;
            sub_140440700(v50, a2, a1->f0xa8_64, v64);
        } else if (local_e4 != 0 || (uint64_t)v62 == a1->f0xa8_64) {
            a1->f0xa8_64 = (uint64_t)v62;
            a1->f0xb0_64 = *(uint64_u *)local_d8;
            v65 = (void *)a2->f0x78_64;
            sub_1400afd20(a2, v65);
            a2->f0x485_8 = *(uint8_t *)&local_e3[1];
            sub_1424aeb70(a2, v62);
            if (v65 != NULL) {
                v66 = sub_145272f60(v65 + 24, 4, 2);
                if ((uint8_t)v66 != (uint8_t)sub_145272f60((void *)v62 + 24, 4, 2)) {
                    a2->f0x4a6_8 = 1;
                }
            }
            v67 = v55 & 1;
            if (v67 == 0) {
                v68 = 0x7f7fffff;
            } else {
                v69 = a1->f0xc0_f32;
                v70 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v69), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v71 = fmodf(v70 + v69, 6.2831855f);
                v72 = as_f32((uint32_t)v71) - v70;
                v73 = (uint32_t)v_select32x4(insert128(v71, (uint32_t)-(int32_t)(v72 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v71, as_u32(v72), 0, 32));
                v74 = v_fsub32x4(v32, v_shuffle32x4(v73, v73, 0, 0, 0, 0));
                v75 = v_select32x4(v_fcmp_ole32x4(0, v74), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                v76 = v_fadd32x4(v75, v74);
                v77 = fmodf(v76, 6.2831855f);
                v78 = v_fsub32x4(v_shuffle32x4(v77, as_u128(fmodf(v_shuffle32x4(v76, v76, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v75);
                v79 = v_select32x4(v_fcmp_ole32x4(v78, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v78);
                v80 = v_fmax_x86_32x4(v79 ^ u128(0x8000000080000000, 0x8000000080000000), v79);
                v81 = (uint32_t)v_fcmp_olt32x4(v80, v_shuffle32x4(v80, v80, 1, 1, 3, 3));
                v68 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_shuffle32x4(v32, 0xbf800000, 0, 4, 2, 3), v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v32, 5, 1, -1, -1));
            }
            a2->f0x48f_8 = v67;
            a2->f0x3b4_64 = v68;
            v82 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_140440700(v50, a2, a1->f0xa8_64, v82);
        } else {
            v83 = (struct s_144db7a60_0 *)a1->f0x10_64;
            v84 = *(uint32_u *)(sub_144db7a60(v83) + 156);
            if ((uint8_t)sub_1449923b0(v84) != 0) {
                v85 = 0;
                sub_140440700(v50, a2, a1->f0xa8_64, v85);
            } else {
                v86 = *(uint32_u *)(sub_144db7a60(v83) + 156);
                *(uint8_t *)(sub_144e371c0(v86) + 98) = 1;
                a1->f0xcc_8 = 1;
                v87 = 0;
                sub_140440700(v50, a2, a1->f0xa8_64, v87);
            }
        }
    }
L_b78:
    v88 = a1->f0xc4_f32;
    v89 = f32_unordered(v88, 3.4028235e38f);
    if (!f32_lessgreater(v88, 3.4028235e38f) && !v89) {
        a1->f0xc4_32 = v1;
    }
    return sub_140d68c70(a1, a2, a2, v1);
}
