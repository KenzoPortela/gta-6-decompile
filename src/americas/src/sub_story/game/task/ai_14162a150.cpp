#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162a150.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400763f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a87450.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/physics/physics_14207f810.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/physics/physics_144fda6a0.h"
#include "americas/src/sub_story/game/physics/physics_1450e6cc0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

uint64_t sub_14162a150(struct s_14162a150_0 *a1, uint8_t a2)
{
    struct s_14162a150_33 *v1;
    struct s_14162a150_34 *v2;
    struct s_14162a150_35 *v3;
    uint8_t v4;
    bool v5;
    float v6, v8, v13;
    struct class_14667b090 *v7;
    v256_t v9;
    void *v10, *v11;
    uint128_t v12, v14;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = ((struct s_14162a150_33 *)(*(ptr_u *)(((char *)(((struct class_1462f7170 *)((struct class_1462f7170 *)(a1->f0x8_64 & 0xfffffffffffffff0)))->vf31())) + 8)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14162a150_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = (struct s_14162a150_35 *)a1->f0x928_64;
    v4 = v3->f0xc_8;
    v1 = (struct s_14162a150_33 *)(((uint64_t)v1 & 0xffffffffffffff00) | v4);
    v5 = v3 == NULL;
    if (v5 || (uint8_t)((uint64_t)v1 - 3) < 254) {
        if (!v5) {
            if (v4 == 4) {
                v6 = v3->f0x94_f32;
                v7 = ((struct class_14667b090 *)(*(ptr_u *)v2->f0x70_64));
                v8 = v6 + v6;
                local_b8 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8 + v3->f0x98_f32), 0, 4, 2, 3), (uint128_t)as_u32(v8), 0, 1, 4, 4);
                sub_144fda6a0(v7, &local_b8);
                v1 = (struct s_14162a150_33 *)VCALL(v3, 2)(v3, local_68);
                v9 = *(v256_u *)local_68;
                v10 = (void *)v2->f0x78_64;
                *(v256_u *)(((char *)(v10)) + 32) = *(v256_u *)&local_68[32];
                *(v256_u *)v10 = v9;
                v2->f0x9c_8 = v2->f0x9c_8 | 4;
                if (v3->f0x14_8 == 1) {
                    (void)((uint8_t)sub_144ed25d0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0);
                    local_a8 = 0;
                    v11 = (void *)v3->f0x0_64;
                    v1 = (struct s_14162a150_33 *)VTCALL(v11, 17)(v3, v2, 1, v11, &local_a8);
                }
            }
        }
    } else {
        a1->f0xa60_32 = v3->f0x70_32;
        if (a2 != 0) {
            if ((a1->f0x220_32 >> 17) & 1) {
                v12 = (uint128_t)v3->f0x28_32 ^ u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v12 = v3->f0xbc_32;
            }
            v13 = as_f32((uint32_t)v12) + v3->f0xb0_f32;
            *(uint64_u *)local_68 = 0x3f80000000000001;
            *(uint128_t *)&local_68[16] = 0;
            local_88 = 0;
            v14 = insert128(v12, as_u32(v13 * 0.5f), 0, 32);
            local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            local_98 = v_shuffle32x4(v14, v14, -1, -1, 4, -1);
            sub_14162a390(a1, v3, v2, &local_98, ((uint64_t)(&local_88)), ((uint64_t)(&local_78)), 0, ((uint64_t)(local_68)), 0);
            v1 = (struct s_14162a150_33 *)sub_1402b3bd0(((struct s_14002cd70_0 *)(a1->f0x860_64)), 0);
        }
    }
    *(v256_u *)(((char *)((void *)a1)) + 2672) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 2704) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 2712) = 0x3f8000003f800000;
    a1->f0xaf0_32 = 0xbf800000;
    return (uint64_t)v1;
}

void sub_14162a390(struct s_14162a390_0 *a1, struct s_14162a390_1 *a2, struct s_14162a390_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint8_t a9)
{
    float v1, v4, v7, v9, v21, v138, v140;
    struct s_14162a390_32 *v2;
    void *v3, *v15, *v96, *v109, *v111, *v116;
    uint128_t v5, v6, v10, v11, v14, v16, v17, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106,
        v107, v110, v112, v118, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v139;
    struct class_14667b090 *v8, *v108;
    uint8_t v12, v119;
    struct s_14162a390_33 *v13;
    struct s_14162a390_34 *v20;
    uint64_t v113, v115, v122, v142;
    uint32_t v114, v120;
    struct s_14162a390_35 *v117;
    struct s_14162a390_36 *v121;
    v256_t v141;
    uint8_t local_268[160];
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[16];
    uint8_t local_148[16];
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = a2->f0xb0_f32;
    v2 = (struct s_14162a390_32 *)a6;
    v3 = (void *)a3->f0x70_64;
    if ((a1->f0x222_8 & 2) == 0) {
        v4 = a2->f0xbc_f32;
    } else {
        v4 = as_f32(a2->f0x28_32 ^ 0x80000000);
    }
    v5 = (uint128_t)as_u32(v1 - v4);
    v6 = *(uint128_t *)v2;
    v7 = a2->f0x70_f32;
    v8 = ((struct class_14667b090 *)(*(ptr_u *)v3));
    v9 = f32_max_x86(as_f32((uint32_t)v6), v2->f0x4_f32) * v7;
    v10 = insert128(v6, as_u32(v9), 0, 32);
    if (v9 - a1->f0xa48_f32 > 0.1f) {
        a1->f0x22d_8 = a1->f0x22d_8 | 1;
        v6 = *(uint128_t *)v2;
    }
    v11 = (uint128_t)as_u32(v7 + v7);
    v12 = v8->f0x10_8;
    v13 = (struct s_14162a390_33 *)a5;
    *(uint128_t *)&local_268[16] = (uint128_t)as_u32(v7);
    v14 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 2, 5, 7), v_shuffle32x4(v_shuffle32x4(v11, v5, 0, 4, 2, 3), v11, 0, 1, 4, 4));
    if (v12 == 3) {
        local_178 = v14;
        sub_144fda6a0(v8, &local_178);
        v15 = ((char *)((void *)v8)) + 32;
        v16 = *(uint128_t *)v15;
        v17 = v_fsub32x4(v16, *(uint128_u *)(((char *)((void *)v8)) + 48));
        v18 = (uint128_t)as_u32(*(float_u *)&g_1492de9d8 * 0.5f * f32_min_x86(f32_min_x86(as_f32((uint32_t)v17), as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v17, v17, 2, 2, 6, 6))));
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        if (v_fcmp_ole32x4(0, v19) == 0) {
            v8->f0x2c_32 = 0x3d23d70a;
        } else {
            *(uint128_t *)v15 = v_shuffle32x4(v16, v19, 0, 1, 2, 7);
        }
    }
    *(uint128_t *)&local_268[144] = v10;
    *(uint128_t *)&local_268[48] = v14;
    v20 = (struct s_14162a390_34 *)a8;
    *(uint64_u *)&local_268[96] = 0x100000001;
    *(uint64_u *)&local_268[104] = 0x100000001;
    *(uint64_u *)&local_268[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[40] = 0x3f8000003f800000;
    *(uint64_u *)&local_268[128] = 0xb33bbd2eb33bbd2e;
    *(uint64_u *)&local_268[136] = 0xb33bbd2eb33bbd2e;
    v21 = v13->f0x0_f32 * 0.63661975f;
    *(uint64_u *)&local_268[112] = 0x3f0000003f000000;
    *(uint64_u *)&local_268[120] = 0x3f0000003f000000;
    v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v24 = v13->f0x0_32;
    v25 = v_sitof32x4(v23);
    v26 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v25, v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v23 & u128(0x100000001, 0x100000001);
    v31 = v_select32x4(v_eq32x4(v30, 0), v28, v29);
    v32 = v_select32x4(v_sub32x4(0, v30), v28, v29);
    v33 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint64_u *)&local_268[80] = 0x200000002;
    *(uint64_u *)&local_268[88] = 0x200000002;
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v23, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = v13->f0x4_32;
    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v36) * 0.63661975f);
    v38 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    v39 = v_ftosi_rtz32x4(v_fadd32x4((v38 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v38));
    v40 = v_sitof32x4(v39);
    v41 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v40, v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v36));
    v42 = v_fmul32x4(v41, v41);
    v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
    v44 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v39 & u128(0x100000001, 0x100000001);
    v46 = v_select32x4(v_eq32x4(v45, 0), v43, v44);
    v47 = v_select32x4(v_sub32x4(0, v45), v43, v44);
    *(uint128_t *)&local_268[64] = v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000));
    v48 = *(uint128_u *)&local_268[128];
    v49 = v_shuffle32x4(v48, v48, 3, 2, 1, 3);
    v50 = *(uint128_t *)&local_268[32];
    v51 = v_fmul32x4(v49, 0);
    v52 = v_select32x4(v_eq32x4(v_sub32x4(v39, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = v_fmul32x4(0x3f800000, v50);
    v54 = v_fsub32x4(v51, v53);
    v55 = v_fadd32x4(v51, v53);
    v56 = v_fmul32x4(v50, 0x3f80000000000000);
    v57 = v_fmul32x4(v49, u128(0x3f800000, 0x0));
    v58 = v_fmul32x4(v50, u128(0x3f800000, 0x0));
    v59 = v_fmul32x4(v49, 0x3f80000000000000);
    v60 = v_fsub32x4(v57, v56);
    v61 = v_fadd32x4(v56, v57);
    v62 = v_fsub32x4(v59, v58);
    v63 = v_fadd32x4(v58, v59);
    v64 = v_shuffle32x4(v_shuffle32x4(0, v34, 0, 4, 1, 5), v33 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    v65 = v_shuffle32x4(v_shuffle32x4(0, v33, 0, 4, 1, 5), v34, 0, 4, 1, 5);
    v66 = v_fmuladd32x4(v64, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v65, v_shuffle32x4(v54, v54, 2, 2, 6, 6), 0x3f800000));
    v67 = *(uint128_t *)&local_268[64];
    v68 = v_fmuladd32x4(v64, v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v60, v60, 2, 2, 6, 6)));
    v69 = v_fmuladd32x4(0, v64, v_fmul32x4(v65, 0));
    v70 = v_fmuladd32x4(v64, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v65, v_shuffle32x4(v62, v62, 2, 2, 6, 6)));
    v71 = v_shuffle32x4(v67, v52, 0, -1, 4, -1);
    v72 = v_shuffle32x4(v52, v67 ^ u128(0x8000000080000000, 0x8000000080000000), 0, -1, 4, -1);
    v73 = (uint32_t)v66;
    v74 = (uint32_t)v68;
    v75 = (uint32_t)v70;
    v76 = v_fmuladd32x4(v71, v_shuffle32x4(v66, v66, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v66, v66, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v72)));
    v77 = (uint32_t)v69;
    v78 = v_fmuladd32x4(v71, v_shuffle32x4(v68, v68, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v68, v68, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v72)));
    v79 = v_fmuladd32x4(v71, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v72)));
    v80 = v_fmuladd32x4(v71, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(0x3f80000000000000, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v72)));
    v81 = v13->f0x8_32;
    v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
    v83 = (uint32_t)v80;
    v84 = (uint128_t)as_u32(as_f32((uint32_t)v82) * 0.63661975f);
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = v_ftosi_rtz32x4(v_fadd32x4(v85, (v85 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[112]));
    v87 = v_sitof32x4(v86);
    v88 = v_fmuladd32x4(v87, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v87, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v82));
    v89 = v_fmul32x4(v88, v88);
    v90 = v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v91 = v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v88);
    v92 = v86 & *(uint128_u *)&local_268[96];
    v93 = v_select32x4(v_eq32x4(v92, 0), v91, v90);
    v94 = v_select32x4(v_sub32x4(0, v92), v91, v90);
    v95 = *(uint128_t *)&local_268[80];
    v96 = (void *)a3->f0x78_64;
    v97 = v_select32x4(v_eq32x4(v95 & v86, 0), v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000));
    v98 = v_select32x4(v_eq32x4(v95 & v_sub32x4(v86, u128(0xffffffffffffffff, 0xffffffffffffffff)), 0), v94, v94 ^ u128(0x8000000080000000, 0x8000000080000000));
    v99 = v_shuffle32x4(v_shuffle32x4(0, v98, 4, 1, 2, 3), v97, 0, 4, 1, 5);
    v100 = v_shuffle32x4(v_shuffle32x4(0, v97 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v98, 0, 4, 1, 5);
    v101 = (uint32_t)v76;
    v102 = (uint32_t)v78;
    v103 = (uint32_t)v79;
    v104 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v99)));
    v105 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v99)));
    v106 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v99)));
    v107 = v_fmuladd32x4(u128(0x3f8000003f800000, 0x0), v_shuffle32x4(v80, v80, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v80, v80, 1, 1, 5, 5), v_fmuladd32x4(v99, v_shuffle32x4(v83, v83, 0, 0, 0, 0), *(uint128_u *)a4)));
    *(uint128_t *)v96 = v104;
    *(uint128_t *)(((char *)(v96)) + 16) = v105;
    *(uint128_t *)(((char *)(v96)) + 32) = v106;
    *(uint128_t *)(((char *)(v96)) + 48) = v107;
    a3->f0x9c_8 = a3->f0x9c_8 | 4;
    v108 = ((struct class_14667b090 *)(*(ptr_u *)a3->f0x70_64));
    local_188 = 0;
    sub_144ee47b0(v108, &local_188);
    if (a2->f0x14_8 != 1) {
        v109 = NULL;
    } else {
        v110 = *(uint128_u *)(((char *)((void *)v20)) + 16);
        local_138 = v_shuffle32x4(v110, v110, 0, 2, 1, 3);
        v111 = (void *)a2->f0x0_64;
        VTCALL(v111, 17)(a2, a3, v20->f0x0_32, v111, &local_138);
        sub_14207f810(a2, a3, v20->f0x0_32);
        v109 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)a2->f0x1c_16 << 3));
        a1->f0x238_32 = (a1->f0x238_32 & 0xf7ffffff) | ((uint32_t)(((uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)(((char *)(v109)) + 32), *(uint128_u *)(((char *)(v109)) + 48)), *(uint128_u *)&local_268[48])) & 5) != 0) << 27);
    }
    v112 = *(uint128_t *)&local_268[144];
    if (a2->f0xfd_8 == 1) {
        v113 = a3->f0x78_64 + ((uint32_t)a2->f0x100_16 << 6);
        *(uint128_t *)v113 = v104;
        *(uint128_t *)(v113 + 16) = v105;
        *(uint128_t *)(v113 + 32) = v106;
        *(uint128_t *)(v113 + 48) = v107;
        a3->f0x9c_8 = a3->f0x9c_8 | 4;
    }
    v114 = a7;
    if (a2->f0x12_8 == 1) {
        v115 = a2->f0x18_16;
        v116 = (void *)a3->f0x70_64;
        *(ptr_u *)&local_268[32] = a4;
        v117 = ((struct s_14162a390_35 *)(*(ptr_u *)(((char *)(v116)) + (v115 << 3))));
        VCALL(a2, 3)(a2, local_128, local_148, local_268);
        if ((a1->f0xb7b_8 & 1) != 0) {
            v118 = (uint128_t)as_u32(f32_max_x86(0.0f, *(float_u *)local_268 + -0.1f));
            *(uint128_t *)local_268 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
        }
        v119 = a9;
        v120 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156);
        v121 = (struct s_14162a390_36 *)sub_144d9f7c0(v120);
        if (v121 != NULL) {
            if ((uint8_t)sub_144f14c70(v121->f0x14_32, 2) != 0) {
                v122 = 0;
                goto L_b22;
            }
        }
        if ((a1->f0x234_8 & 0x40) != 0) {
            v122 = 0;
        } else if ((a1->f0x23a_8 & 0x10) != 0) {
            v122 = 0;
        } else if (sub_144e58980(v120) == 0) {
            v122 = *(uint64_u *)(a1->f0x860_64 + 256) & 0xfffff7ffbffffffb;
        } else {
            v122 = 0;
        }
    L_b22:
        v123 = *(uint128_t *)&local_268[16];
        v13 = (struct s_14162a390_33 *)a5;
        *(uint64_u *)(a3->f0x88_64 + ((uint32_t)a2->f0x18_16 << 4) + 8) = v122;
        if (v119 != 0 || (a1->f0xb79_8 & 0x40) != 0) {
            v2 = (struct s_14162a390_32 *)a6;
            if (v109 == NULL) {
                v123 = v112;
            } else {
                v124 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)(v109)) + 32), *(uint128_u *)(((char *)(v109)) + 48)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v123 = insert128(v124, as_u32(f32_min_x86(f32_min_x86(as_f32((uint32_t)v124), as_f32((uint32_t)v_shuffle32x4(v124, v124, 2, 2, 6, 6))), as_f32((uint32_t)v112))), 0, 32);
            }
            v125 = *(uint32_u *)local_268;
            v126 = (uint32_t)v123;
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            v128 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
            v129 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v130 = *(uint128_t *)local_268;
        } else {
            v131 = *(uint32_u *)local_268;
            v132 = (uint32_t)v123;
            v127 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            v128 = v_shuffle32x4(v131, v131, 0, 0, 0, 0);
            v129 = u128(0x3e8000003e800000, 0x3e8000003e800000);
            v130 = *(uint128_t *)local_268;
            v2 = (struct s_14162a390_32 *)a6;
        }
        v133 = v117->f0x2c_32;
        v134 = v_fmin_x86_32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), v_fmul32x4(v_fmin_x86_32x4(v127, v128), v129));
        if (v_fcmp_ole32x4(0, v134) == 0) {
            v117->f0x2c_32 = 0x3d23d70a;
            v135 = *(uint128_t *)(((char *)((void *)v117)) + 32);
        } else {
            v135 = v_shuffle32x4(v134, *(uint128_u *)(((char *)((void *)v117)) + 32), 4, 5, 6, 3);
        }
        v136 = *(uint128_t *)(((char *)((void *)v117)) + 64);
        v137 = v_shuffle32x4(v127, v128, 0, 4, 1, 5);
        v138 = as_f32((uint32_t)v130) + as_f32((uint32_t)v130);
        v139 = v_fsub32x4(v136, v137);
        v140 = as_f32((uint32_t)v123) * as_f32((uint32_t)v123);
        v117->f0x30_64 = v139;
        v117->f0x38_32 = (uint32_t)(v139 >> 64);
        *(uint128_t *)(((char *)((void *)v117)) + 32) = v_shuffle32x4(v_fadd32x4(v136, v137), v135, 0, 1, 2, 7);
        v117->f0x14_32 = rcpss(rsqrtss((uint32_t)v_fmuladd32x4(v130, v130, insert128(v123, as_u32(v140), 0, 32))));
        sub_1450e6ed0(v123, insert128(v130, as_u32(v138), 0, 32), ((char *)((void *)v117)) + 96);
        v117->f0x6c_f32 = v140 * 3.1415927f * v138;
        VCALL(a2, 3)(a2, local_1c8, local_158, local_168);
        if ((a1->f0xb79_8 & 0x40) != 0) {
            *(uint128_t *)&local_1c8[48] = v_shuffle32x4(v107, *(uint128_u *)&local_1c8[48], 0, 1, 6, 7);
        }
        v141 = *(v256_u *)local_1c8;
        a4 = *(ptr_u *)&local_268[32];
        v142 = a3->f0x78_64 + ((uint32_t)a2->f0x18_16 << 6);
        *(v256_u *)(v142 + 32) = *(v256_u *)&local_1c8[32];
        *(v256_u *)v142 = v141;
        a3->f0x9c_8 = a3->f0x9c_8 | 4;
    }
    a1->f0xa48_32 = v112;
    a1->f0xa44_32 = (uint32_t)sub_140c5f5e0(a1, ((struct s_140c5f5e0_1 *)(a2)));
    a1->f0xa4c_32 = v20->f0x4_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2640) = *(uint128_t *)(((char *)((void *)v20)) + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 2208) = *(uint128_t *)v2;
    a1->f0x8b0_32 = v13->f0x0_32;
    a1->f0x8b8_32 = v13->f0x4_32;
    a1->f0x8b4_32 = v13->f0x8_32;
    *(uint128_t *)(((char *)((void *)a1)) + 2192) = *(uint128_t *)a4;
    a1->f0xa64_32 = v114;
    return;
}
