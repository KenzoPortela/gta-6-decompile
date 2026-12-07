#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d91a0.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/scene/scene_140874810.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/text/text_141be4850.h"
#include "americas/src/sub_story/game/renderer/renderer_142e23800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ef00.h"
#include "americas/src/sub_story/game/system/system_145419390.h"
#include "americas/src/sub_story/game/text/text_1458ca1e0.h"

struct class_1463cc200 *class_1463cc200::ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3, struct s_1402b1050_0 *a4)
{
    ((struct class_1463cc4c0 *)((struct class_1463cc4c0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463cc200_vtbl *)((void *)&g_1463cc200));
    this->f0x70_64 = 0;
    this->f0x78_32 = 0;
    sub_145419390(((struct s_1402b1050_0 *)(((char *)((void *)this)) + 128)), a4);
    this->f0xe4_32 = 0;
    this->f0x110_8 = 0;
    this->f0x114_32 = 0;
    this->f0xe0_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    sub_1430d9210(this);
    return this;
}

void sub_1430d9210(struct class_1463cc200 *a1)
{
    void *v1, *v7, *v19;
    float v2, v10, v13;
    uint32_t v3, v4, v5, v11;
    uint32_t v6, v8, v12, v16, v17, v20, v21, v23;
    uint64_t v9, v18, v22;
    uint128_t v14, v15;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = ((char *)((void *)a1)) + 128;
    local_88 = 0;
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144e2ce30(((struct s_1402b1050_0 *)(v1)), local_c8, &local_88, &local_98);
    v2 = *(float_u *)local_c8;
    a1->f0x74_f32 = v2;
    a1->f0xd4_32 = 0;
    v3 = f32_to_i32_trunc(f32_round_ceil(v2 * 6.6666665f));
    v4 = v3 < 50 ? v3 : 50;
    v5 = v4 > 2 ? v4 : 2;
    v6 = v5 - 1;
    if (a1->f0xd0_32 < v6) {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v8 = a1->f0xd4_32;
        if (v8 != 0) {
            memcpy(v7, ((void *)(a1->f0xd8_64)), (uint64_t)v8 << 2);
        }
        v9 = a1->f0xd8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0xd8_64 = (uint64_t)v7;
        a1->f0xd0_32 = v6;
    }
    local_cc = v6;
    v10 = 1.0f / (float)v5;
    v11 = 0;
    v12 = v6;
    do {
        v13 = (float)v11;
        v14 = (uint128_t)as_u32(v10 * v13);
        local_a8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v15 = (uint128_t)as_u32((v13 + 1.0f) * v10);
        local_b8 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        sub_144e2ce30(((struct s_1402b1050_0 *)(v1)), local_c8, &local_a8, &local_b8);
        v16 = *(uint128_t *)local_c8;
        v17 = a1->f0xd4_32;
        if (v17 != a1->f0xd0_32) {
            v18 = v17;
            v19 = (void *)a1->f0xd8_64;
        } else {
            v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
            v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
            v21 = a1->f0xd4_32;
            if (v21 != 0) {
                memcpy(v19, ((void *)(a1->f0xd8_64)), (uint64_t)v21 << 2);
            }
            v22 = a1->f0xd8_64;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            a1->f0xd8_64 = (uint64_t)v19;
            a1->f0xd0_32 = v20;
            v18 = a1->f0xd4_32;
            v12 = local_cc;
        }
        v23 = v11 + 1;
        a1->f0xd4_32 = v18 + 1;
        *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v16;
        v11 = v23;
    } while (v12 != (uint32_t)v11);
    return;
}

struct class_1463cc200 *class_1463cc200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_1463cc200::vf1(void *a2)
{
    uint128_t xmm3;
    v256_t v1;
    uint8_t local_48[48];

    this->vt->vf12(this, local_48, this->f0x70_32, xmm3);
    v1 = *(v256_u *)local_48;
    *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_48[16];
    *(v256_u *)a2 = v1;
    return 1;
}

int8_t class_1463cc200::vf2()
{
    return this->f0x70_f32 >= this->f0x74_f32;
}

void *class_1463cc200::vf12(void *a2, uint128_t a3, uint128_t a4)
{
    uint32_t v1;
    void *v2, *v8, *v10, *v42;
    uint128_t v3, v4, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v39, v40, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137,
        v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v170,
        v171, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v194, v195, v196;
    float v7, v21, v37, v38, v41;
    uint8_t v20;
    uint64_t v169, v193;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];

    v1 = this->f0xd4_32;
    v2 = (void *)this->f0xd8_64;
    v3 = sub_1430da2a0(v1, v2, a3, a4);
    v4 = (uint32_t)v3;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    if (this->f0x110_8 != 1) {
        v6 = v5;
    } else {
        v7 = this->f0x114_f32;
        if (!(v7 > 0.0f)) {
            v6 = v5;
        } else if (!(as_f32((uint32_t)a3) > v7)) {
            v8 = *(ptr_u *)&g_149aae578;
            v9 = (uint32_t)sub_14528ef00(v8, 9, insert128(v3, as_u32(as_f32((uint32_t)v3) / as_f32((uint32_t)sub_1430da2a0(v1, v2, v7, __noarg))), 0, 32));
            v6 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        } else {
            v6 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        }
    }
    v10 = ((char *)((void *)this)) + 128;
    *(uint32_u *)local_1d8 = a3;
    local_118 = v6;
    sub_142e24b40(((struct s_1402b1050_0 *)(v10)), &local_108, &local_118);
    local_138 = v6;
    sub_1451ba8a0(((struct s_1402b1050_0 *)(v10)), &local_128, &local_138);
    v12 = local_108;
    v11 = local_128;
    local_158 = v5;
    v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_shuffle32x4(v11, v11, 2, 0, 5, 7)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    sub_144e2cfb0(((struct s_1402b1050_0 *)(v10)), &local_148, &local_158);
    v19 = this->f0x78_32;
    v20 = this->f0xe0_8;
    v21 = this->f0x78_f32 * 0.63661975f;
    local_1c8 = u128(0x100000001, 0x100000001);
    v22 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
    v23 = (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v24 = v_ftosi_rtz32x4(v_fadd32x4(v22, v23));
    v25 = v_sitof32x4(v24);
    v26 = v_fmuladd32x4(v25, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v19, v19, 0, 0, 0, 0)));
    v27 = v_fmul32x4(v26, v26);
    v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
    v29 = v24 & u128(0x100000001, 0x100000001);
    v30 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v31 = v_select32x4(v_eq32x4(v29, 0), v28, v30);
    v32 = v_select32x4(v_sub32x4(0, v29), v28, v30);
    v33 = v_select32x4(v_eq32x4(v24 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
    v34 = v_select32x4(v_eq32x4(v_sub32x4(v24, v_eq32x4(v23, v23)) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000));
    v35 = v_fmuladd32x4(v_fneg32x4(v18), v33, v_fmul32x4(v12, v34));
    v36 = v_fmuladd32x4(v12, v33, v_fmul32x4(v18, v34));
    local_178 = local_148;
    if (__builtin_expect(!!(v20 == 1), 1)) {
        v37 = this->f0xe4_f32;
        if (__builtin_expect(!!(v37 > 0.0f), 1)) {
            v38 = *(float_u *)local_1d8;
            if (__builtin_expect(!!(v37 > v38), 1)) {
                v39 = *(uint128_t *)(((char *)((void *)this)) + 240);
                v40 = *(uint128_t *)(((char *)((void *)this)) + 256);
                v41 = v38 / v37;
                v42 = *(ptr_u *)&g_149aae578;
                v43 = v_fmul32x4(v39, v40);
                local_1b8 = v39;
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)), 0), v40 ^ u128(0x8000000080000000, 0x8000000080000000), v40);
                v46 = v_fmul32x4(v39, v45);
                local_1a8 = v45;
                v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                local_188 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = rcpps(v48);
                v50 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v48), v48, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v51 = rsqrtps(v50);
                v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50);
                v53 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49), v52);
                v54 = rcpps(v53);
                v55 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v56 = v_select32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)), v53);
                local_198 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
                v57 = v_fmul32x4(v56, v56);
                v58 = v_fmul32x4(v57, v57);
                v59 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
                v60 = v_fmuladd32x4(v_fmul32x4(v56, v_fmul32x4(v58, v58)), v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v55 & ((v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v56)));
                v61 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                v62 = local_1b8;
                v63 = (uint128_t)as_u32(1.0f - v41);
                v64 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v48, v61), v_select32x4(v_fcmp_olt32x4(v59, v52), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v48, v61), v_fadd32x4(v60, v_select32x4(v_fcmp_olt32x4(v52, v59), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v60)), v_shuffle32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4((uint128_t)as_u32(v41), (uint128_t)as_u32(v41), 0, 0, 0, 0), 0, 4, 1, 5));
                v65 = v_fround_rne32x4(v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v66 = v_fmuladd32x4(v65, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v64);
                v67 = v_fmul32x4(v66, v66);
                v68 = v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v69 = rcpps(v52);
                v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v65) & local_1c8, 0), v_fmul32x4(v68, v66), v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x8000000080000000, 0x8000000080000000))));
                v71 = (uint32_t)v70;
                v72 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), local_1a8, v_fmul32x4(v62, v_shuffle32x4(v71, v71, 0, 0, 0, 0)));
                v73 = v_fmul32x4(v72, v72);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                v76 = rsqrtps(v75);
                v77 = v_shuffle32x4(v_shuffle32x4(v35, v11, 4, 5, 2, 3), v36, 0, 5, 2, 3);
                v78 = v_shuffle32x4(v77, v77, 1, 2, 4, 4);
                *(uint128_t *)local_1d8 = v_select32x4(v_fcmp_oeq32x4(v59, v52), v62, v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76)));
                v79 = v_shuffle32x4(v36, v_shuffle32x4(v35, v11, 0, 5, 2, 3), 4, 5, 2, 3);
                v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 6), v_shuffle32x4(v79, v79, 1, 2, 4, 5));
                v81 = v_fadd32x4(v80, v_shuffle32x4(v79, v79, 0, 1, 6, 4));
                v82 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v79, v80), v81, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v83 = rsqrtps(v82);
                v84 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
                v85 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
                v86 = v_shuffle32x4(v_shuffle32x4(v11, v36, 4, 5, 2, 3), v35, 2, 0, 5, 4);
                v87 = (uint32_t)v35;
                v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
                v89 = v_fadd32x4(v78, v86);
                v90 = v_fsub32x4(v86, v78);
                v91 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v92 = v_shuffle32x4(v89, v90, 4, 1, 2, 3);
                v93 = (uint32_t)v91;
                v94 = v_shuffle32x4(v89, v90, 0, 5, 2, 3);
                v95 = *(uint128_t *)local_1d8;
                v96 = (uint32_t)v_fcmp_olt32x4(0, v81);
                v97 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v91, v91, 3, 3, 7, 7), v_shuffle32x4(v90, v82, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v84, v85) & v_fcmp_olt32x4(v88, v85), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v89, v90, 1, 0, 6, 6), v82, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v88, v84), v_fmul32x4(v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v82, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v92, v92, 0, 2, 5, 4), v82, 4, 1, 2, 3)))));
                v98 = v_fmul32x4(v95, v97);
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), 0), v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97);
                v101 = sub_14528ef00(v42, 4, v41);
                v102 = v_fmul32x4(v95, v100);
                v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                v105 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v104), v104, u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v106 = rsqrtps(v105);
                v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v105) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v105);
                v108 = rcpps(v104);
                v109 = v_fmul32x4(v107, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v104, v108, u128(0xbf800000bf800000, 0xbf800000bf800000))), v108, v108));
                v110 = rcpps(v109);
                v111 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v109 & local_188);
                v112 = v_select32x4(v111, v_fmuladd32x4(v_fmuladd32x4(v109, v110, u128(0xbf800000bf800000, 0xbf800000bf800000)), v110, v_fneg32x4(v110)), v109);
                v113 = v_fmul32x4(v112, v112);
                v114 = v_fmul32x4(v113, v113);
                v115 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v114, v114), v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v113, v112), v_fmuladd32x4(v113, v_fmuladd32x4(v113, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v111 & ((v109 & u128(0x8000000080000000, 0x8000000080000000)) | local_198), v112)));
                v116 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
                v117 = v104 ^ u128(0x8000000080000000, 0x8000000080000000);
                v118 = (uint32_t)v101;
                v119 = (uint128_t)as_u32(1.0f - as_f32((uint32_t)v101));
                v120 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v104, v117), v_select32x4(v_fcmp_olt32x4(v116, v107), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v104, v117), v_fadd32x4(v115, v_select32x4(v_fcmp_olt32x4(v107, v116), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v115)), v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v118, v118, 0, 0, 0, 0), 0, 4, 1, 5));
                v121 = v_fround_rne32x4(v_fmul32x4(v120, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
                v122 = v_fmuladd32x4(v121, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v120);
                v123 = v_fmul32x4(v122, v122);
                v124 = v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, v_fmuladd32x4(v123, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v125 = rcpps(v107);
                v126 = *(uint128_t *)local_1d8;
                v127 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v121) & local_1c8, 0), v_fmul32x4(v124, v122), v_fmuladd32x4(v_fneg32x4(v122), v124, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v125, u128(0xbf800000bf800000, 0xbf800000bf800000))), v125, v125));
                v128 = (uint32_t)v127;
                v129 = v_fmuladd32x4(v100, v_shuffle32x4(v127, v127, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v126));
                v130 = v_fmul32x4(v129, v129);
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = rsqrtps(v132);
                v134 = v_select32x4(v_fcmp_oeq32x4(v107, v116), v126, v_fmul32x4(v129, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133)));
                v135 = v_fadd32x4(v134, v134);
                v136 = v_shuffle32x4(v134, v134, 3, 3, 7, 7);
                v137 = v_shuffle32x4(v134, v134, 1, 2, 4, 7);
                v138 = v_shuffle32x4(v134, v134, 2, 0, 5, 7);
                v139 = v_shuffle32x4(v135, v135, 1, 2, 4, 7);
                v140 = v_fmuladd32x4(v138, v135, v_fmul32x4(v139, v136));
                v141 = v_shuffle32x4(v135, v135, 2, 0, 5, 7);
                v142 = v_fmuladd32x4(v_fneg32x4(v136), v141, v_fmul32x4(v137, v135));
                v143 = v_fmuladd32x4(v_fneg32x4(v141), v138, v_fneg32x4(v_fmuladd32x4(v137, v139, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                v35 = v_shuffle32x4(v142, v_shuffle32x4(v143, v140, 0, 5, 2, 3), 4, 5, 2, 3);
                v11 = v_shuffle32x4(v140, v_shuffle32x4(v142, v143, 0, 5, 2, 3), 4, 5, 2, 3);
                v36 = v_shuffle32x4(v143, v_shuffle32x4(v140, v142, 0, 5, 2, 3), 4, 5, 2, 3);
            }
        }
    }
    v144 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v145 = v_shuffle32x4(v36, v_shuffle32x4(v35, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v146 = v_shuffle32x4(v_shuffle32x4(v35, v11, 4, 5, 2, 3), v36, 0, 5, 2, 3);
    v147 = v_shuffle32x4(v146, v146, 1, 2, 4, 4);
    v148 = v_fadd32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 6), v_shuffle32x4(v145, v145, 1, 2, 4, 5));
    v149 = v_fadd32x4(v148, v_shuffle32x4(v145, v145, 0, 1, 6, 4));
    v150 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v145, v148), v149, 0, 1, 2, 7));
    v151 = (uint32_t)v_fcmp_olt32x4(0, v149);
    v152 = rsqrtps(v150);
    v153 = v_shuffle32x4(v_shuffle32x4(v11, v36, 4, 5, 2, 3), v35, 2, 0, 5, 4);
    v154 = v_fadd32x4(v147, v153);
    v155 = v_fsub32x4(v153, v147);
    v156 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v152, v152), v150), u128(0x3f0000003f000000, 0x3f0000003f000000)), v152, v152), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v157 = v_shuffle32x4(v154, v155, 4, 1, 2, 3);
    v158 = v_shuffle32x4(v154, v155, 0, 5, 2, 3);
    v159 = (uint32_t)v156;
    v160 = (uint32_t)v35;
    v161 = v_shuffle32x4(v160, v160, 0, 0, 0, 0);
    v162 = v_shuffle32x4(v11, v11, 1, 1, 5, 5);
    v163 = v_select32x4(v_shuffle32x4(v151, v151, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v156, v156, 3, 3, 7, 7), v_shuffle32x4(v155, v150, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v162, v144) & v_fcmp_olt32x4(v161, v144), v_fmul32x4(v_shuffle32x4(v156, v156, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v154, v155, 1, 0, 6, 6), v150, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v161, v162), v_fmul32x4(v_shuffle32x4(v156, v156, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v158, v158, 1, 2), v150, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v157, v157, 0, 2, 5, 4), v150, 4, 1, 2, 3), v_shuffle32x4(v159, v159, 0, 0, 0, 0)))));
    v164 = local_178;
    v165 = v_fmuladd32x4(v36, v36, v_fmuladd32x4(v11, v11, v_fmul32x4(v35, v35)));
    v166 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v167 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v166), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v166, v166);
    v168 = v_fround_rtz32x4(v_fmul32x4(v167, v164));
    v169 = v_truncsats32to16x4(v_ftosi_rtz32x4(v168));
    v170 = rsqrtps(v165);
    v171 = v_shuffle32x4(v_shuffle32x4(v164, v_fmuladd32x4(v_fneg32x4(v168), u128(0x4200000042000000, 0x4200000042000000), v164), 4, 5, 2, 3), ((uint128_t)v169 << 64) | v169, 0, 1, 2, 4);
    v172 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v165) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v170, v170), v165), u128(0x3f0000003f000000, 0x3f0000003f000000)), v170, v170), v165);
    sub_144fde390(((struct s_140380920_0 *)(((char *)((void *)this)) + 32)), local_f8, 0);
    v173 = *(uint128_t *)&local_f8[16];
    local_168 = v_sub16x8(v171, v173);
    v174 = v_shuffle32x4(v_fsub32x4(v171, v173), local_168, 0, 1, 2, 7);
    v175 = *(uint128_t *)local_f8;
    v176 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v174, v174, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v177 = v_fmuladd32x4(v_shuffle64x2(v176, v176, 1, 3), 0x4200000042000000, v174);
    v178 = *(uint128_t *)&local_f8[32];
    v179 = v_shuffle32x4(v175 ^ u128(0x8000000080000000, 0x8000000080000000), v175, 0, 1, 2, 7);
    v180 = v_shuffle32x4(v179, v179, 1, 2, 4, 7);
    v181 = v_fneg32x4(v_shuffle32x4(v179, v179, 2, 0, 5, 7));
    v182 = v_fmuladd32x4(v181, v_shuffle32x4(v177, v177, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v177, v177, 2, 0, 5, 7), v180));
    v183 = v_fadd32x4(v182, v182);
    v184 = *(uint32_u *)&local_f8[8];
    v185 = *(uint32_u *)&local_f8[12];
    v186 = v_shuffle32x4(v185, v185, 0, 0, 0, 0);
    v187 = *(uint32_u *)local_f8;
    v188 = *(uint32_u *)&local_f8[4];
    v189 = rcpps(v178);
    v190 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v189, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v189, v189);
    v191 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v186, v183, v177), v_fmuladd32x4(v181, v_shuffle32x4(v183, v183, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v183, v183, 2, 0, 5, 7), v180))), v190);
    v192 = v_fround_rtz32x4(v_fmul32x4(v167, v191));
    v193 = v_truncsats32to16x4(v_ftosi_rtz32x4(v192));
    *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v191, v_fmuladd32x4(v_fneg32x4(v192), u128(0x4200000042000000, 0x4200000042000000), v191), 4, 5, 2, 3), ((uint128_t)v193 << 64) | v193, 0, 1, 2, 4);
    v194 = v163 ^ u128(0x8000000080000000, 0x8000000080000000);
    v195 = v_shuffle32x4(v194, v163, 0, 5, 2, 7);
    v196 = v_shuffle32x4(v194, v163, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0)), v_shuffle32x4(v196, v196, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v_shuffle64x2(v163, v194, 1, 2), v_fmuladd32x4(v_shuffle32x4(v187, v187, 0, 0, 0, 0), v_shuffle32x4(v195, v195, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v186, v163))))));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v172, v190);
    return a2;
}

float sub_1430da2a0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    int64_t v1;
    uint64_t v2;
    float v3, v4;
    uint128_t v5, v6;

    if (a1 == 0) {
        return 1.0f;
    }
    v1 = a1;
    v2 = 0;
    for (;;) {
        v3 = *(float_u *)(((char *)(a2)) + (v2 << 2));
        if (v3 >= as_f32((uint32_t)a3)) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 1.0f;
        }
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v3), 0, 32);
    }
    v4 = (float)(int32_t)v2;
    v5 = (uint128_t)as_u32(1.0f / (float)v1);
    v6 = v_fmul32x4(v_shuffle32x4(insert128(a4, as_u32(v4 + 1.0f), 0, 32), insert128(a4, as_u32(v4), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    return f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(a3, as_u32(as_f32((uint32_t)a3) / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
}

void class_1463cc200::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1463cc200_vtbl *)((void *)&g_1463cc200));
    this->f0xd4_32 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    return;
}
