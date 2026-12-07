#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141979370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/peds/peds_140ea58b0.h"
#include "americas/src/sub_story/game/camera/camera_141492ce0.h"
#include "americas/src/sub_story/game/physics/physics_1416c7440.h"
#include "americas/src/sub_story/game/script/script_141834870.h"
#include "americas/src/sub_story/game/audio/audio_141978b10.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_141979370(struct s_141979370_0 *a1, struct s_141979370_1 *a2, uint64_t a3)
{
    struct s_141979370_32 *v1;
    struct s_141979370_33 *v2;
    uint32_t v3, v5, v9, v10, v11, v12, v14, v15, v16, v19, v68, v70, v72, v73, v74;
    uint64_t v4, v7, v8, v17, v20, v49, v50, v67;
    struct s_141979370_35 *v6;
    struct s_141979370_38 *v13;
    struct s_141979370_39 *v18;
    struct s_141979370_40 *v21;
    struct s_141979370_41 *v22;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66;
    uint8_t v51;
    uint16_t v52;
    struct s_141979370_43 *v69;
    struct s_141979370_44 *v71;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_124[12];
    uint8_t local_118[64];

    v1 = (struct s_141979370_32 *)a1->f0x0_64;
    v2 = (struct s_141979370_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v1->f0x9c_32;
    v4 = sub_144db6340(v3);
    if ((*(uint8_t *)(v4 + 1696) & 0xc) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(v4 + 1700) & 1) != 0) {
        return 0;
    }
    v5 = a1->f0x8_32;
    if (v5 > 15 || *(uint8_t *)(v2->f0xf8_64 + 2117) == 0) {
        return 0;
    }
    v6 = (struct s_141979370_35 *)sub_144eb3780(v3);
    if (v6 == NULL) {
        return 0;
    }
    local_130 = a3;
    v7 = sub_1450e1670(v1, v5, 13);
    v8 = v6->f0x8_64;
    if ((uint8_t)sub_14092e5c0(v8, (uint32_t)v7) != 0) {
        v9 = v6->f0xf40_32;
        if ((*(uint8_t *)(sub_140ea58b0(v8, v9, (uint32_t)v7) + 48) & 1) != 0) {
            if ((*(uint8_t *)(sub_140ea58b0(v8, v9, (uint32_t)v7) + 48) & 2) == 0) {
                return 0;
            }
        }
    }
    v10 = a1->f0x10_32;
    if ((~v10 & 0x3fffff) != 0) {
        v11 = v10;
        v12 = a1->f0x20_32;
        v13 = (struct s_141979370_38 *)a1->f0x18_64;
        local_138 = v11;
    } else {
        if ((a1->f0xc_8 & 2) != 0) {
            return 0;
        }
        *(uint32_u *)local_118 = 0x3fffff;
        *(uint128_u *)&local_118[4] = 0;
        *(uint128_u *)&local_118[16] = 0;
        sub_141834870(v1, v5, 0, local_118);
        v14 = *(uint32_u *)local_118;
        if ((~v14 & 0x3fffff) != 0) {
            v12 = *(uint32_u *)&local_118[4];
            local_138 = v14;
            v13 = NULL;
        } else {
            if ((a1->f0xc_8 & 4) == 0) {
                return 0;
            }
            sub_141492e00(v1, v5, local_118);
            v15 = *(uint32_u *)local_118;
            if ((~v15 & 0x3fffff) == 0) {
                return 0;
            }
            v16 = v15;
            v12 = *(uint32_u *)&local_118[4];
            v13 = NULL;
            local_138 = v16;
        }
    }
    v17 = sub_145305070(v1, v5);
    if (v17 == 0) {
        return 0;
    }
    v18 = (struct s_141979370_39 *)sub_144e929d0(local_138);
    if (v18 != NULL) {
        local_134 = v12;
        v19 = v18->f0x264_32;
        if (((uint8_t)sub_144ead9f0(v19) & (v19 != 0x6afa30fe)) == 0) {
            if ((*(uint8_t *)(v17 + 53) & 8) != 0) {
                return 0;
            }
            v12 = local_134;
        } else {
            v12 = local_134;
            if (*(int8_t *)(v17 + 50) > -1) {
                return 0;
            }
        }
    }
    if (a1->f0x30_64 != 0 || a1->f0x28_8 == 1) {
        v20 = v6->f0x8_64;
        v21 = (struct s_141979370_40 *)sub_145305110(v20, v5);
        if (v21 != NULL && (v21->f0x31_8 & 8) != 0) {
            return 0;
        }
        v22 = (struct s_141979370_41 *)sub_1451eddb0(v20, v5);
        if (v22 != NULL && (v22->f0x1f_8 & 2) != 0) {
            return 0;
        }
    }
    sub_1416c7c30(local_118, v1, v5);
    v23 = *(uint32_u *)&local_118[8];
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = *(uint32_u *)&local_118[32];
    v26 = *(uint128_t *)local_118;
    v27 = *(uint32_u *)&local_118[40];
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = *(uint128_t *)&local_118[48];
    v30 = rcpps(v24);
    v31 = v_fmuladd32x4(v_fmuladd32x4(v24, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30));
    v32 = *(uint32_u *)&local_118[16];
    v33 = v_fmuladd32x4(v_fneg32x4(v26), v26, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = rsqrtps(v33);
    v35 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v36 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v35), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v35));
    v37 = v_select32x4(v36, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v26, *(uint128_u *)&local_118[16], 1, 3), v26, 2, 0, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v31, v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
    v38 = v_select32x4(v36, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33), v28, 1, 2), insert128(v28, (uint64_t)v26, 64, 64), 2, 0, 6, 4), v_fmul32x4(v31, v_shuffle32x4(v25, v25, 0, 0, 0, 0)));
    v39 = rcpps(v38);
    v40 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v39, u128(0xbf800000bf800000, 0xbf800000bf800000))), v39, v39), v37);
    v42 = rcpps(v41);
    v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v44 = v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41);
    v45 = v_fmul32x4(v44, v44);
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v45, v44), v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v43 & ((v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v44)));
    v48 = v36 & v_select32x4(v_fcmp_oeq32x4(v38, v40), v_select32x4(v_fcmp_olt32x4(0, v37), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v38, v40), v_fadd32x4(v47, v_select32x4(v_fcmp_olt32x4(v37, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v47));
    if (a1->f0x38_32 == 0) {
        if (v13 == NULL || v13->f0xc_32 == 0) {
            sub_14075f0e0(local_124, local_138, 0);
            a2->f0x5c_32 = *(uint32_u *)&local_124[8];
            v49 = *(uint64_u *)local_124;
            v12 = v12;
            a2->f0x54_64 = v49;
        }
    } else {
        a2->f0x5c_32 = a1->f0x40_32;
        v50 = a1->f0x38_64;
        a2->f0x54_64 = v50;
    }
    v51 = *(uint8_t *)(sub_144f855e0(v1->f0x9c_32) + 480);
    if (a1->f0x28_8 != 1) {
        v52 = 1;
    } else {
        v52 = ((uint64_t)((v1->f0xb4_32 & 0x3e) != 14) << 2) + 1;
    }
    v53 = v_shuffle32x4(v48, v48, 2, 2, 6, 6);
    a2->f0x0_16 = v52;
    a2->f0x4_32 = 5;
    a2->f0x8_8 = v51;
    a2->f0xc_32 = local_138;
    v54 = v_fmul32x4(v53, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
    v55 = (v54 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v56 = v_ftosi_rtz32x4(v_fadd32x4(v54, v55));
    v57 = v_sitof32x4(v56);
    v58 = v_fmuladd32x4(v57, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v57, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v53));
    v59 = v_fmul32x4(v58, v58);
    v60 = v_fmuladd32x4(v59, v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v61 = v_fmuladd32x4(v_fmul32x4(v59, v58), v_fmuladd32x4(v59, v_fmuladd32x4(v59, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v58);
    v62 = v56 & u128(0x100000001, 0x100000001);
    v63 = v_select32x4(v_eq32x4(v62, 0), v61, v60);
    v64 = v_select32x4(v_sub32x4(0, v62), v61, v60);
    v65 = v_select32x4(v_eq32x4(v56 & u128(0x200000002, 0x200000002), 0), v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
    v66 = v_select32x4(v_eq32x4(v_sub32x4(v56, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)((void *)a2 + 16) = v_shuffle32x4(v_shuffle32x4(0, v66, 4, 1, 2, 3), v65, 0, 4, 1, 5);
    *(uint128_t *)((void *)a2 + 32) = v_shuffle32x4(v_shuffle32x4(0, v65 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v66, 0, 4, 1, 5);
    *(uint64_u *)((void *)a2 + 48) = 0;
    *(uint64_u *)((void *)a2 + 56) = 0x3f8000003f800000;
    *(uint128_t *)((void *)a2 + 64) = v29;
    a2->f0x64_8 = a1->f0xc_8 & 1;
    a2->f0x61_8 = 1;
    a2->f0x68_16 = 257;
    a2->f0x98_64 = (uint64_t)v13;
    a2->f0xa0_32 = v12;
    a2->f0x7c_32 = 1;
    a2->f0x78_32 = a1->f0x44_32;
    v67 = a1->f0x0_64;
    if (v67 == 0) {
        v68 = 0x1ffff;
    } else {
        v69 = *(ptr_u *)&g_14abbe8c8;
        v70 = (uint32_t)((v67 - v69->f0x0_64) / v69->f0x8_32) & 0x1ffff;
        v68 = (*(uint32_u *)(v69->f0x28_64 + ((uint64_t)v70 << 2)) & 0xfffe0000) | v70;
    }
    a2->f0x164_32 = v68;
    v71 = (struct s_141979370_44 *)local_130;
    a2->f0x168_32 = a1->f0x8_32;
    a2->f0x60_8 = 1;
    *(uint128_t *)v71 = v29;
    v71->f0x10_32 = v_shuffle32x4(v48, v48, 2, 3, 4, 5);
    if ((~v1->f0xa4_32 & 0x7ffe) == 0) {
        v72 = 0xfffc0000;
        v73 = 0xffff;
    } else {
        v74 = v1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v74, v74 >> 16) == 0) {
            v72 = 0xfffc0000;
            v73 = 0xffff;
        } else {
            v72 = v74 & 0xffff0000;
            v73 = (uint16_t)v74;
        }
    }
    v71->f0x14_32 = v72 | v73;
    v71->f0x18_32 = a1->f0x24_32;
    return ((uint64_t)v71 & 0xffffffffffffff00) | 1;
}
