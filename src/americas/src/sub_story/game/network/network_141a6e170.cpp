#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6e170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/peds/peds_140656c70.h"
#include "americas/src/sub_story/game/physics/physics_1408302a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e91b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"

uint64_t class_1465fdb30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_141a6e520_2 *v1;
    uint64_t v2, v18;
    struct s_141a6e520_1 *v3;
    uint32_t v4, v48;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45;
    float v46, v47;
    uint8_t local_88[32];
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = (struct s_141a6e520_2 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_141a6e520_1 *)this->f0x18_64;
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (this->f0x20_64 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_141a6e520(local_58, v3, v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((uint8_t)sub_141a6e520(&local_68, ((struct s_140003fc0_36 *)(this->f0x20_64)), v1) == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = this->f0x14_32;
    if (v4 != 2) {
        if (v4 != 1) {
            if (v4 != 0) {
                v5 = 0;
                goto L_b9;
            }
            v6 = local_68;
            v7 = *(uint128_t *)local_58;
            v8 = v_fmul32x4(v6, v6);
            v9 = v_fmul32x4(v7, v7);
            v10 = v_shuffle32x4(v8, v8, 1, 2, 5, 6);
            v11 = v_shuffle32x4(v9, v9, 1, 2, 5, 6);
            v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            v13 = rsqrtps(v12);
            v14 = v_fmul32x4(v7, v6);
            v15 = v_shuffle32x4(v14, v14, 1, 2, 6, 7);
            v16 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7))));
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
            v18 = 0;
        } else {
            v19 = local_68;
            v20 = *(uint128_t *)local_58;
            v21 = v_fmul32x4(v19, v19);
            v22 = v_fmul32x4(v20, v20);
            v23 = v_shuffle32x4(v21, v21, 0, 2, 4, 6);
            v24 = v_shuffle32x4(v22, v22, 0, 2, 4, 6);
            v25 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
            v26 = rsqrtps(v25);
            v27 = v_fmul32x4(v20, v19);
            v15 = v_shuffle32x4(v27, v27, 0, 2, 6, 7);
            v16 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7))));
            v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
            v18 = 1;
        }
    } else {
        v28 = local_68;
        v29 = *(uint128_t *)local_58;
        v30 = v_fmul32x4(v28, v28);
        v31 = v_fmul32x4(v29, v29);
        v32 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))));
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = rsqrtps(v33);
        v35 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7)), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v29, v29, 1, 2, 4, 7), v_shuffle32x4(v28, v28, 2, 0, 5, 7))));
        v15 = v_fmul32x4(v29, v28);
        v16 = v_shuffle64x2(v35, v35, 1, 3);
        v17 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
        v18 = 0;
    }
    v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v37 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v17, v_shuffle32x4(v36, v36, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
    v40 = rsqrtps(v39);
    v41 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
    v42 = v_fmul32x4(v37, v37);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v42), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v44 = v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v43), v41, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v41, v43));
    *(uint128_t *)&local_58[16] = v_select32x4(v_shl32x4(v16, 31), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000));
    v5 = *(uint32_u *)(local_88 + (v18 << 2) + 64);
L_b9:
    if (this->f0x30_8 != 0) {
        v45 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v45, as_u32(f32_max_x86(as_f32((uint32_t)v45), as_f32((uint32_t)v5))), 0, 32);
    }
    v46 = this->f0x28_f32;
    v47 = this->f0x2c_f32;
    if (v46 > v47) {
        v48 = v_fcmp_ole32x4((uint128_t)as_u32(v47 * 0.017453292f), v5) & v_fcmp_ole32x4(v5, (uint128_t)as_u32(v46 * 0.017453292f));
    } else {
        v48 = v_fcmp_ole32x4((uint128_t)as_u32(v46 * 0.017453292f), v5) & v_fcmp_ole32x4(v5, (uint128_t)as_u32(v47 * 0.017453292f));
    }
    v2 = v48;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_141a6e520(void *a1, struct s_141a6e520_1 *a2, struct s_141a6e520_2 *a3)
{
    int32_t v1;
    uint128_t v2, v10, v11, v12, v13, v14, v15, v16, v20, v23, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v69, v70, v71, v72, v73;
    uint64_t v3, v4, v6, v8, v67, v74, v75, v76;
    struct s_144fb8210_0 *v5;
    struct s_14027f120_0 *v7;
    uint32_t v9, v19;
    struct s_141a6e520_32 *v17;
    struct s_141a6e520_33 *v18;
    float v21, v22, v24;
    struct s_1405b1e90_0 *v45;
    struct s_1404b8f60_0 *v68;
    uint8_t local_a8[16];
    uint128_t local_98;

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (v1 < -135812081) {
        if (v1 < -1024176567) {
            if (v1 != -1295430714) {
                return 0;
            }
            sub_1451fccf0(local_a8);
            v2 = *(uint128_t *)local_a8;
            v3 = (uint64_t)local_a8;
            *(uint128_t *)a1 = v2;
            return (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1 != -1024176567) {
            if (v1 == -591361439) {
                v4 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
                if (v4 == 0) {
                    return 0;
                }
                v5 = (struct s_144fb8210_0 *)sub_145033e90(((void *)(v4)));
                goto L_b5;
            }
            if (v1 != -989039301) {
                return 0;
            }
            v6 = sub_144e6ea40(a3->f0x9c_32);
            if (v6 == 0) {
                return 0;
            }
            *(uint32_u *)local_a8 = 0;
            v7 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v6)));
            v8 = sub_140656e40(v7, a2->f0x8_32, a2->f0xc_32, local_a8);
            v9 = v8;
            if ((uint8_t)v8 == 0) {
                return v9;
            }
            v10 = *(uint32_u *)local_a8;
            v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            v12 = v_fcmp_olt32x4(v11, 0);
            v13 = v_select32x4(v12, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v14 = v_select32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v16 = 0;
        } else {
            v17 = (struct s_141a6e520_32 *)sub_144d9f7c0(a3->f0x9c_32);
            if (v17 == NULL) {
                return 0;
            }
            v18 = (struct s_141a6e520_33 *)sub_144ecfea0(v17);
            v19 = v18->f0x10_32;
            local_98 = *(uint128_t *)v18;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v19, 1,   &v20);
            v21 = as_f32((uint32_t)sub_1451b8f90((uint8_t)v17->f0x174_32, v17->f0x1560_32)) + as_f32((uint32_t)v20);
            v22 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v21), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v23 = fmodf(v22 + v21, 6.2831855f);
            v24 = as_f32((uint32_t)v23) - v22;
            v25 = (uint32_t)v_select32x4(insert128(v23, (uint32_t)-(int32_t)(v24 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v23, as_u32(v24), 0, 32));
            v11 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v26 = v_fcmp_olt32x4(v11, 0);
            v13 = v_select32x4(v26, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb));
            v14 = v_select32x4(v26, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v16 = 0;
            v9 = 1;
        }
        v27 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v11, v13), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v14)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v11);
        v28 = v_fmul32x4(v27, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v29 = (v28 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v30 = v_ftosi_rtz32x4(v_fadd32x4(v28, v29));
        v31 = v_sitof32x4(v30);
        v32 = v_fmuladd32x4(v31, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v31, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v27, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v33 = v_fmul32x4(v32, v32);
        v34 = v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), v15);
        v35 = v30 & u128(0x100000001, 0x100000001);
        v36 = v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v32);
        v37 = v_select32x4(v_eq32x4(v35, v16), v36, v34);
        v38 = v_select32x4(v_sub32x4(v16, v35), v36, v34);
        v39 = v_select32x4(v_eq32x4(v30 & u128(0x200000002, 0x200000002), v16), v37, v37 ^ u128(0x8000000080000000, 0x8000000080000000));
        v40 = v_select32x4(v_eq32x4(v_sub32x4(v30, v_eq32x4(v29, v29)) & u128(0x200000002, 0x200000002), v16), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_shuffle32x4(v39, v40, -1, 1, -1, 5);
        v42 = v_shuffle32x4(v_shuffle32x4(v39, v40, 0, 4, 1, 5), v39, 5, -1, -1, 3);
        v43 = v_fmuladd32x4(v42, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v41, u128(0x3f800000, 0x0)));
        v44 = v_fadd32x4(v43, v43);
        *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v40, v40, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v41)));
        return v9;
    }
    if (v1 > 72422720) {
        if (v1 > 1546834917) {
            if (v1 != 1546834918) {
                if (v1 != 1610262804) {
                    if (v1 != 1766334467) {
                        return 0;
                    }
                    v45 = (struct s_1405b1e90_0 *)sub_144d9f7c0(a3->f0x9c_32);
                    if (v45 == NULL) {
                        return 0;
                    }
                    v46 = (uint32_t)sub_1405b1e90(v45);
                    v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                    v48 = v_fcmp_olt32x4(v47, 0);
                    v49 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v47, v_select32x4(v48, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v48, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v47);
                    v50 = v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                    v51 = (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                    v52 = v_ftosi_rtz32x4(v_fadd32x4(v50, v51));
                    v53 = v_sitof32x4(v52);
                    v54 = v_fmuladd32x4(v53, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                    v55 = v_fmul32x4(v54, v54);
                    v56 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v57 = v52 & u128(0x100000001, 0x100000001);
                    v58 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
                    v59 = v_select32x4(v_eq32x4(v57, 0), v58, v56);
                    v60 = v_select32x4(v_sub32x4(0, v57), v58, v56);
                    v61 = v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v62 = v_select32x4(v_eq32x4(v_sub32x4(v52, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
                    v63 = v_shuffle32x4(v61, v62, -1, 1, -1, 5);
                    v64 = v_shuffle32x4(v_shuffle32x4(v61, v62, 0, 4, 1, 5), v61, 5, -1, -1, 3);
                    v65 = v_fmuladd32x4(v64, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v63, u128(0x3f800000, 0x0)));
                    v66 = v_fadd32x4(v65, v65);
                    *(uint128_t *)a1 = v_fadd32x4(v_fmuladd32x4(v66, v_shuffle32x4(v62, v62, 1, 1, 5, 5), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v63)));
                    v3 = 0;
                    return (v3 & 0xffffffffffffff00) | 1;
                }
                v67 = sub_144e6ea40(a3->f0x9c_32);
                if (v67 == 0) {
                    return 0;
                }
                v68 = (struct s_1404b8f60_0 *)sub_144e6e9f0(((void *)(v67)));
                if ((uint8_t)sub_1414e91b0(v68, a2->f0x8_32, a2->f0xc_32, a1) == 0) {
                    return 0;
                }
                v69 = *(uint128_t *)a1;
                v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                v73 = rsqrtps(v72);
                v2 = v_fcmp_olt32x4(0, v72) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73), v69);
                v3 = 0;
                *(uint128_t *)a1 = v2;
                return (v3 & 0xffffffffffffff00) | 1;
            }
            v74 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
            if (v74 == 0) {
                return 0;
            }
            v5 = (struct s_144fb8210_0 *)sub_144e2c880(((void *)(v74)));
        } else {
            if (v1 != 72422721) {
                return 0;
            }
            v75 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
            if (v75 == 0) {
                return 0;
            }
            v5 = (struct s_144fb8210_0 *)sub_144edcb10(((void *)(v75)));
        }
    } else {
        if (v1 != -135812081) {
            return 0;
        }
        v76 = ((uint64_t)(sub_144d9f7c0(a3->f0x9c_32)));
        if (v76 == 0) {
            return 0;
        }
        v5 = (struct s_144fb8210_0 *)sub_144ecfea0(((void *)(v76)));
    }
L_b5:
    sub_144fb81a0(v5, local_a8, 1);
    *(uint128_t *)a1 = *(uint128_t *)local_a8;
    return 1;
}
