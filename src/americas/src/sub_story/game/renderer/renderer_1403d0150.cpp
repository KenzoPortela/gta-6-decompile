#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d0150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/peds/peds_1453453d0.h"
#include "americas/src/sub_story/game/physics/physics_1453454b0.h"
#include "americas/src/sub_story/game/peds/peds_1453457a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

int32_t class_1463d6590::sub_1403d0150(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5)
{
    void *v1, *v53;
    uint64_t v2, v26, v117, v122, v125;
    struct s_1403d0150_32 *v3;
    struct s_1403d0150_33 *v4;
    uint32_t v5, v8, v13, v19, v25, v28, v35, v41, v124, v131;
    uint128_t v6, v9, v11, v16, v18, v20, v24, v29, v30, v34, v48, v50, v51, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v97, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v115, v120, v123, v126, v127,
        v128;
    struct s_1403d0150_34 *v7;
    float v10, v12, v14, v15, v17, v21, v22, v23, v27, v32, v33, v36, v37, v38, v39, v40, v42, v43, v44,
        v45, v46, v47, v49, v52, v82, v94, v95, v96, v98, v113, v114, v116, v129, v130;
    uint8_t v31, v118;
    struct s_1403d0150_35 *v119;
    struct s_1403d0150_36 *v121;
    uint8_t local_1bd[9];
    uint32_t local_1b4;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint128_t local_168;
    uint128_t local_158;
    uint32_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)this->f0x10_64;
    v2 = a5;
    v3 = (struct s_1403d0150_32 *)sub_145243f40(v1, this->f0x1c_32);
    this->sub_1403ccaa0(((struct s_140341340_1 *)(&local_148)), a3, ((void *)(v2)), 1, 0);
    v4 = (struct s_1403d0150_33 *)sub_144ecfea0(((void *)(v2)));
    v5 = v4->f0x10_32;
    local_f8 = *(uint128_t *)v4;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v5, 1,   &v6);
    v7 = (struct s_1403d0150_34 *)sub_145033e90(((void *)(v2)));
    v8 = v7->f0x10_32;
    local_108 = *(uint128_t *)v7;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v8, 1,   &v9);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v9)), 0x40490fdb, 0xc0490fdb));
    v11 = fmodf(v10 + as_f32((uint32_t)v9), 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = a4->f0x2d8_32;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32))) - as_f32((uint32_t)v6);
    v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, 0xc0490fdb));
    v16 = fmodf(v15 + v14, 6.2831855f);
    v17 = as_f32((uint32_t)v16) - v15;
    v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
    if (v13 == 3) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), v18, insert128(v18, as_u32(as_f32((uint32_t)v18) + 6.2831855f), 0, 32));
    } else if (v13 == 2) {
        v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), insert128(v18, as_u32(as_f32((uint32_t)v18) + -6.2831855f), 0, 32), v18);
    } else if (v13 == 1) {
        v18 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
    }
    *(uint8_t *)local_1bd = 0;
    this->sub_1403d0d10(((struct s_1413ddc10_1 *)(local_1a8)), a3, a4, v2, (uint32_t)a2, ((uint64_t)(local_1bd)));
    v19 = *(uint32_u *)&local_1a8[16];
    local_118 = *(uint128_t *)local_1a8;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v19, 1,   &v20);
    v21 = as_f32((uint32_t)sub_1403cdc30(v6, a2, a4, a3->f0x9c_32));
    v22 = as_f32((uint32_t)v20) - v21;
    v23 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v22), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v24 = fmodf(v23 + v22, 6.2831855f);
    v25 = this->f0x3c_8;
    v26 = a3->f0x9c_32;
    *(uint32_u *)&local_1bd[5] = v6;
    v27 = *(float_u *)(((char *)(v1)) + ((uint64_t)(v25 ^ 1) << 2) + 2932);
    v28 = this->f0x1c_32 - 1;
    v29 = sub_1453454b0(v7, v26, 2, v28 < 5 ? v28 : 5);
    v30 = sub_1453453d0(v29, v3->f0x44_32, v3->f0x40_32, v3->f0x48_32);
    v31 = *(uint8_t *)local_1bd;
    local_1b4 = 0;
    if (v31 == 0) {
        v32 = as_f32((uint32_t)v24) - v23;
        v33 = f32_max_x86(as_f32((uint32_t)a2), 0.0f);
        v34 = v_select32x4(insert128(v24, (uint32_t)-(int32_t)(v32 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v24, as_u32(v32), 0, 32));
        v35 = f32_to_i64_trunc(f32_round_floor(v27 * v33));
        v36 = 1.0f / v27;
        if (v35 != 0) {
            v37 = 0.0f;
            v38 = 0.0f;
            for (;;) {
                v39 = v36 / (as_f32((uint32_t)v30) - v37);
                if (v39 > 1.0f) {
                    v38 = as_f32((uint32_t)v34);
                } else if (f32_max_x86(0.0f, v39) > 0.0f) {
                    v40 = 1.0f / f32_fma(v39 * v39, 0.5f, v39 + 1.0f);
                    v38 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40))), v38 - as_f32((uint32_t)v34), as_f32((uint32_t)v34));
                }
                v37 = v36 + v37;
                v41 = v35 - 1;
                if (v35 == 1) {
                    v42 = v38;
                    break;
                }
                v35 = v41;
            }
        } else {
            v37 = 0.0f;
            v42 = 0.0f;
        }
        v43 = v33 - v37;
        if (v43 > 0.0f) {
            v44 = v43 / (as_f32((uint32_t)v30) - v33);
            if (v44 > 1.0f) {
                v42 = as_f32((uint32_t)v34);
            } else if (f32_max_x86(0.0f, v44) > 0.0f) {
                v45 = 1.0f / f32_fma(v44 * v44, 0.5f, v44 + 1.0f);
                v42 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(1.0f, v45))), v42 - as_f32((uint32_t)v34), as_f32((uint32_t)v34));
            }
        }
        v46 = v42 + v21;
        v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v48 = fmodf(v47 + v46, 6.2831855f);
        v49 = as_f32((uint32_t)v48) - v47;
        v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
        sub_1403cd760(v3->f0x2c_32, v3->f0x30_32, v18, v36, (uint32_t)v30, a4->f0x78_32, (uint32_t)a2, ((uint64_t)(&local_1b4)), 0x3f800000, 0x3f800000);
        v51 = local_1b4;
        v52 = as_f32((uint32_t)v50);
    } else {
        v51 = 0;
        v52 = as_f32((uint32_t)v20);
    }
    v53 = ((char *)((void *)a4)) + 160;
    v54 = *(uint128_t *)v53;
    *(uint128_t *)&local_1a8[32] = v51;
    local_158 = v54;
    v55 = v_shuffle32x4(v54, v51, -1, -1, 4, -1);
    *(uint128_t *)&local_1a8[48] = v55;
    local_168 = v55;
    sub_1453457a0(((struct s_14001b8c0_0 *)(local_1a8)), &local_168, ((struct s_140105560_49 *)(&local_158)), ((struct s_1406e8cd0_34 *)(v3)), (uint32_t)a2, ((uint64_t)(a4)));
    v56 = (uint32_t)v20;
    *(uint32_u *)&local_1bd[1] = a2;
    v57 = (uint128_t)as_u32(as_f32((uint32_t)v20) * 0.63661975f);
    v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
    v59 = v_ftosi_rtz32x4(v_fadd32x4(v58, (v58 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v60 = v_sitof32x4(v59);
    v61 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v60, v_fmuladd32x4(v60, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v56, v56, 0, 0, 0, 0)));
    v62 = v_fmul32x4(v61, v61);
    v63 = v_fmuladd32x4(v_fmul32x4(v62, v61), v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v61);
    v64 = v_fmuladd32x4(v62, v_fmuladd32x4(v62, v_fmuladd32x4(v62, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v65 = v59 & u128(0x100000001, 0x100000001);
    v66 = v_select32x4(v_eq32x4(v65, 0), v63, v64);
    v67 = v_select32x4(v_sub32x4(0, v65), v63, v64);
    v68 = v66 ^ u128(0x8000000080000000, 0x8000000080000000);
    v69 = v_eq32x4(v68, v68);
    v70 = v_select32x4(v_eq32x4(v_sub32x4(v59, v69) & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000));
    v71 = (uint128_t)as_u32(v52 * 0.63661975f);
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_ftosi_rtz32x4(v_fadd32x4(v72, (v72 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v74 = v_sitof32x4(v73);
    v75 = v73 & u128(0x100000001, 0x100000001);
    v76 = v_fmuladd32x4(v74, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v74, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v52), (uint128_t)as_u32(v52), 0, 0, 0, 0)));
    v77 = v_fmul32x4(v76, v76);
    v78 = v_fmuladd32x4(v_fmul32x4(v77, v76), v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v76);
    v79 = v_fmuladd32x4(v77, v_fmuladd32x4(v77, v_fmuladd32x4(v77, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v80 = v_select32x4(v_eq32x4(v75, 0), v78, v79);
    v81 = v_select32x4(v_sub32x4(0, v75), v78, v79);
    v82 = *(float_u *)&local_1bd[1];
    v83 = v_select32x4(v_eq32x4(v_sub32x4(v73, v69) & u128(0x200000002, 0x200000002), 0), v81, v81 ^ u128(0x8000000080000000, 0x8000000080000000));
    v84 = v_fmul32x4(v_select32x4(v_eq32x4(v59 & u128(0x200000002, 0x200000002), 0), v66, v68), 0x3f80000000000000);
    v85 = v_fmul32x4(v_select32x4(v_eq32x4(v73 & u128(0x200000002, 0x200000002), 0), v80, v80 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v86 = v_fmul32x4(v_shuffle32x4(v70, v70, 1, 0, 7, 7), 0x3f800000);
    v87 = v_fmul32x4(v_shuffle32x4(v83, v83, 1, 0, 7, 7), 0x3f800000);
    v88 = v_fadd32x4(v84, v86);
    v89 = v_fsub32x4(v87, v85);
    v90 = *(uint128_t *)local_1a8;
    v91 = v_shuffle32x4(v89, v_fadd32x4(v85, v87), 0, 4, 1, 5);
    v92 = *(uint128_t *)&local_1a8[48];
    v93 = v_shuffle32x4(v91, v89, 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a4)) + 256) = v_shuffle32x4(v_shuffle32x4(v88, v88, 0, 0, 6, 5), v_fsub32x4(v86, v84), 5, 1, -1, 3);
    *(uint128_t *)(((char *)((void *)a4)) + 48) = v93;
    *(uint128_t *)(((char *)((void *)a4)) + 112) = v92;
    v94 = v82 * *(float_u *)&local_1a8[32];
    *(uint128_t *)(((char *)((void *)a4)) + 128) = 0;
    a4->f0x24_f32 = v94;
    v95 = v94 + *(float_u *)&local_1bd[5];
    *(uint128_t *)v53 = v90;
    v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v95), 0x40490fdb, 0xc0490fdb));
    v97 = fmodf(v96 + v95, 6.2831855f);
    v98 = as_f32((uint32_t)v97) - v96;
    v99 = v_fmul32x4(v93, v93);
    v100 = (uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v101 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v100, v100, 0, 0, 0, 0));
    v102 = rsqrtps(v101);
    v103 = v_fmul32x4(v_shuffle32x4(v91, v91, 2, 1, 6, 5), u128(0x3f80000000000000, 0x3f80000000000000));
    v104 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_fmul32x4(0x3f800000, v_shuffle32x4(v93, v93, 2, 0, 5, 7))));
    v105 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v106 = v105 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v107 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v106);
    v108 = rsqrtps(v107);
    v109 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v107) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v107);
    v110 = v_fmul32x4(v105, v105);
    v111 = v_fmuladd32x4(v_fmul32x4(v110, v110), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v112 = v_select32x4(v105, v_fmuladd32x4(v_fneg32x4(v111), v109, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v109, v111));
    v113 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v104, v104, 1, 3), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v_select32x4(insert128(v97, (uint32_t)-(int32_t)(v98 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v97, as_u32(v98), 0, 32)));
    v114 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v113), 0x40490fdb, 0xc0490fdb));
    v115 = fmodf(v114 + v113, 6.2831855f);
    v116 = as_f32((uint32_t)v115) - v114;
    sub_1403cd260(a4, v_select32x4(insert128(v115, (uint32_t)-(int32_t)(v116 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v115, as_u32(v116), 0, 32)), ((struct s_140060340_1 *)(v3)), v82, v31);
    v117 = sub_1400f6110(((struct class_1463d67a0 *)(a4->f0x380_64)));
    v118 = (uint8_t)sub_144ead850(a3) & (uint8_t)v117;
    v119 = (struct s_1403d0150_35 *)sub_144e63d10(a3->f0x9c_32);
    if (v119 == NULL) {
        v120 = 0;
    } else {
        v121 = (struct s_1403d0150_36 *)v119->f0x860_64;
        if (v121 == NULL) {
            sub_144e40a00(v119, local_1a8);
            v120 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)(((char *)((void *)v119)) + 2096));
        } else if ((v121->f0x1d_8 & 2) != 0) {
            v122 = v119->f0x688_64;
            local_1b0 = 0xffffffff00000000;
            *(uint64_u *)local_1a8 = v122;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v123);
            v124 = (uint32_t)(uint16_t)v123 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v119))->vf47(local_1a8, &local_1b0, v124) == 0) {
                sub_144e40a00(v119, local_1a8);
                v120 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)(((char *)((void *)v119)) + 2096));
            } else {
                sub_144e40a00(v119, local_1a8);
                local_128 = *(uint128_t *)(((char *)((void *)a3)) + 112);
                sub_144dc3790(&local_128, &local_168);
                v125 = local_1b0;
                local_138 = local_168;
                sub_14551dd20(v125, &local_158, &local_138, v124);
                v120 = v_fsub32x4(*(uint128_t *)local_1a8, local_158);
            }
        } else {
            sub_144e40a00(v119, local_1a8);
            v120 = v_fsub32x4(*(uint128_t *)local_1a8, *(uint128_u *)(((char *)((void *)v119)) + 2096));
        }
    }
    v126 = v_fmul32x4(v120, v120);
    if (v118 != 0) {
        v127 = v_shuffle32x4(v126, 0, 0, 1, 2, 7);
        v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
        v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7)));
    } else {
        v129 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
    }
    v130 = as_f32(rsqrtss(as_u32(v129)));
    a4->f0x374_32 = 0;
    a4->f0x368_32 = 0;
    v131 = (uint32_t)-(int32_t)(1.1754944e-38f <= v129) & as_u32(f32_fma(f32_fma(v130 * v130 * v129, -0.5f, 0.5f), v130, v130) * v129);
    a4->f0xb0_32 = v131;
    a4->f0xec_32 = v131;
    a4->f0xf0_32 = local_148;
    return 0;
}

void class_1463d6590::sub_1403d0d10(struct s_1413ddc10_1 *a2, struct s_1400016d0_33 *a3, struct s_1400f5540_0 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t local_1[1];

    this->sub_1413ddc10(a2, a3, a4, a5, a6, ((uint64_t)(local_1)), a7);
    return;
}
