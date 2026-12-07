#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1414bda20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void class_1461f8040::vf5(struct s_1401936f0_32 *a2)
{
    struct s_1414bda20_32 *r12;
    struct s_1414bda20_33 *v1, *v5;
    struct s_144e25a70_0 *v2;
    struct s_1400746e0_0 *v3;
    uint32_t v4, v80, v81, v93, v99, v118, v124;
    struct s_1414bda20_34 *v6;
    uint128_t v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v103, v104, v105, v128, v129, v130, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146;
    void *v8;
    int32_t v11, v12, v77, v87, v102, v112, v127, v147, v148;
    uint64_t v78, v82, v84, v88, v90, v92, v94, v96, v107, v108, v109, v110, v113, v115, v117, v119, v121;
    struct s_1414bda20_35 *v79;
    struct s_1414bda20_37 *v83;
    uint16_t v85, v95, v97, v120, v122;
    struct s_1414bda20_32 *v86, *v111, *v150, *v151, *v153;
    int16_t v89, v98, v114, v123;
    struct s_1414bda20_40 *v91;
    struct s_140441670_0 *v100;
    struct s_1414bda20_39 *v101, *v126;
    float v106;
    struct s_1414bda20_42 *v116;
    struct s_140441670_0 *v125;
    struct s_1414bda20_43 *v149;
    uint8_t v152, v154, v155;
    struct s_1414bda20_45 *v156;
    struct s_1414bda20_44 *v157;
    uint64_t local_260;
    uint32_t local_254;
    uint8_t local_250[152];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (struct s_1414bda20_33 *)this->f0x10_64;
    v2 = (struct s_144e25a70_0 *)sub_144e258f0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v3, this->f0x34_32, &local_254) == 0) {
        return;
    }
    v4 = local_254;
    sub_144fb4f10(v3, &local_138, v4);
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_128 = 0x3f800000;
    *(uint32_u *)&local_128[20] = 0x3f800000;
    *(uint32_u *)&local_128[40] = 0x3f800000;
    v5 = (struct s_1414bda20_33 *)this->f0x10_64;
    VCALL(v5, 29)(v5, v4, local_128);
    *(uint128_t *)&local_250[40] = *(uint128_t *)&local_128[32];
    v6 = (struct s_1414bda20_34 *)sub_144e25a70(v2, v4);
    v7 = *(uint128_t *)(((char *)((void *)this)) + 96);
    v8 = ((char *)((void *)this)) + 112;
    v9 = *(uint128_t *)v8;
    v10 = *(uint128_t *)(((char *)((void *)this)) + 128);
    sub_145464ab0(a2);
    if (a2->f0x30_64 == 0) {
        return;
    }
    *(uint128_t *)&local_250[120] = v7;
    v11 = a2->f0x8_32;
    v12 = a2->f0xc_32;
    v13 = v_fmul32x4(v10, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    *(uint64_u *)&local_250[72] = 0x8000000000000000;
    *(uint64_u *)&local_250[80] = 0x8000000000000000;
    v14 = v_fmul32x4(v13, v13);
    v15 = v_shuffle32x4(v13, v13, 3, 3, 7, 7);
    v16 = v_fmuladd32x4(v13, v15, v_fmul32x4(v_shuffle32x4(v13, v13, 1, 0, 4, 4), v_shuffle32x4(v13, v13, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v17 = (uint32_t)v13;
    v18 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v16, v16)));
    v19 = rsqrtps(v18);
    *(uint64_u *)&local_250[88] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_250[96] = 0x3fc90fdb3fc90fdb;
    v20 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v16, v16, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v21 = v_shuffle32x4(0, v20, 4, 1, 2, 3);
    *(uint128_t *)&local_250[136] = v20;
    v22 = v_select32x4(v21, v15, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v14, v_shuffle32x4(v14, v14, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18), 0, 5, 2, 3));
    v23 = v_select32x4(v21, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v16);
    v24 = rcpps(v22);
    *(uint128_t *)&local_250[24] = v_fcmp_oeq32x4(0, v22);
    v25 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v23);
    v26 = rcpps(v25);
    v27 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v28 = v_select32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26)), v25);
    v29 = v_fmul32x4(v28, v28);
    v30 = v_fmul32x4(v29, v29);
    v31 = v_fmuladd32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v30, v30), v28), v_fmuladd32x4(v_fmuladd32x4(v29, v_fmuladd32x4(v29, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v29, v28), v_fadd32x4(v27 & ((v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v28)));
    *(uint128_t *)&local_250[24] = v_select32x4(*(uint128_t *)&local_250[24], v_select32x4(v_fcmp_olt32x4(0, v23), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v22, 0), v_fadd32x4(v31, v_select32x4(v_fcmp_olt32x4(v23, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v31));
    v32 = v_fmul32x4(v9, u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
    v33 = v_fmul32x4(v32, v32);
    v34 = v_shuffle32x4(v32, v32, 3, 3, 7, 7);
    v35 = v_fmuladd32x4(v32, v34, v_fmul32x4(v_shuffle32x4(v32, v32, 1, 0, 4, 4), v_shuffle32x4(v32, v32, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v36 = (uint32_t)v32;
    v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v35, v35)));
    v38 = rsqrtps(v37);
    v39 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v35, v35, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v40 = v_shuffle32x4(0, v39, 4, 1, 2, 3);
    *(uint128_t *)&local_250[104] = v39;
    v41 = v_select32x4(v40, v34, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v33, v_shuffle32x4(v33, v33, 1, 1, 5, 5))), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37), 0, 5, 2, 3));
    v42 = v_select32x4(v40, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v35);
    v43 = rcpps(v41);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43), v42);
    v45 = rcpps(v44);
    v46 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v47 = v_select32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v44, v45, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v44);
    v48 = v_fmul32x4(v47, v47);
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v49, v49), v47), v_fmuladd32x4(v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v48, v47), v_fadd32x4(v47, v46 & ((v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
    *(uint128_t *)&local_250[56] = v_select32x4(v_fcmp_oeq32x4(v41, 0), v_select32x4(v_fcmp_olt32x4(0, v42), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v41, 0), v_fadd32x4(v50, v_select32x4(v_fcmp_olt32x4(v42, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v50));
    v51 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)&local_250[120]);
    v52 = v_fmul32x4(v51, v51);
    v53 = v_shuffle32x4(v51, v51, 3, 3, 7, 7);
    v54 = v_fmuladd32x4(v51, v53, v_fmul32x4(v_shuffle32x4(v51, v51, 2, 2, 5, 5), v_shuffle32x4(v51, v51, 1, 0, 4, 4)) ^ *(uint128_u *)&local_250[72]);
    v55 = (uint32_t)v51;
    v56 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v54, v54)));
    v57 = rsqrtps(v56);
    v58 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v54, v54, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v59 = v_shuffle32x4(0, v58, 4, 1, 2, 3);
    v60 = v_select32x4(v59, v53, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v52, v_shuffle32x4(v52, v52, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), v56), 0, 5, 2, 3));
    v61 = v_select32x4(v59, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v54);
    v62 = rcpps(v60);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v62, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v62, v62), v61);
    v64 = rcpps(v63);
    v65 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v66 = v_select32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000)), v64, v_fneg32x4(v64)), v63);
    v67 = v_fmul32x4(v66, v66);
    v68 = v_fmul32x4(v67, v67);
    v69 = v_fmul32x4(~*(uint128_t *)&local_250[136] & u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)&local_250[24]);
    v70 = v_fmuladd32x4(v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmul32x4(v_fmul32x4(v68, v68), v66), v_fmuladd32x4(v_fmuladd32x4(v67, v_fmuladd32x4(v67, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fmul32x4(v67, v66), v_fadd32x4(((v63 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_250[88]) & v65, v66)));
    v71 = local_138;
    v72 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v60, 0), v_select32x4(v_fcmp_olt32x4(0, v61), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v60, 0), v_fadd32x4(v70, v_select32x4(v_fcmp_olt32x4(v61, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v70)), ~v58 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    v73 = v_shuffle64x2(v69, v69, 1, 2);
    v74 = v_shuffle64x2(v72, v72, 1, 2);
    v75 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(as_f32((uint32_t)v73) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v73) + 3.1415927f), v73, insert128(v73, as_u32(as_f32((uint32_t)v73) + 6.2831855f), 0, 32)), insert128(v73, as_u32(as_f32((uint32_t)v73) + -6.2831855f), 0, 32));
    v76 = v_fmul32x4(v_select32x4(*(uint128_t *)&local_250[104], 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)&local_250[56]);
    for (;;) {
        if (v11 < v12) {
            for (;;) {
                v77 = a2->f0x4_32;
                v78 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v77 << 3) + 32))), *(uint16_u *)(a2->f0x30_64 + ((uint64_t)(uint32_t)v77 << 1) + 40));
                v79 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                if (v79 == NULL) {
                    v80 = 0;
                } else {
                    v81 = v79->f0x10_32;
                    v80 = v81 + (v81 == 0);
                }
                v82 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v80 << 4);
                if (*(uint16_u *)(v82 + 8) == (uint16_t)(v80 >> 16)) {
                    v83 = ((struct s_1414bda20_37 *)(*(ptr_u *)v82));
                    if (v83 != NULL) {
                        v84 = v83->f0xf8_64;
                        if ((uint16_t)v78 != 0xfffe) {
                            r12 = ((struct s_1414bda20_32 *)(*(ptr_u *)(v83->f0x8_64 + 32)));
                            if (r12->f0x10_8 == 6) {
                                if (r12->f0x88_64 != 0) {
                                    v85 = (uint16_t)sub_1403dc2f0(v83, (uint16_t)v78);
                                    if (v85 == 0xffff) goto L_b17;
                                    v84 = v84 & *(uint64_u *)(r12->f0x88_64 + ((uint32_t)v85 << 4));
                                }
                            }
                        }
                        if ((v84 >> 19) & 1) goto L_b53;
                    }
                }
            L_b17:
                v86 = (struct s_1414bda20_32 *)a2->f0x30_64;
                v87 = a2->f0x0_32;
                if (lshr32(v86->f0x8c_32, (uint32_t)(v87 != 0)) & 1) {
                    v88 = 0xffff000000000000;
                } else {
                    v88 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v87 << 1) + 240) << 48;
                }
                v89 = this->f0xba_16;
                v90 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v87 << 3) + 32))), *(uint16_u *)(((char *)((void *)v86)) + ((uint64_t)(uint32_t)v87 << 1) + 40));
                v91 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                if (v91 == NULL) {
                    v92 = 0;
                } else {
                    v93 = v91->f0x10_32;
                    v92 = v93 + (v93 == 0);
                }
                v94 = sub_140193d70(v6, ((uint64_t)(uint16_t)v90 << 32) | (v92 | v88), 1);
                if ((uint16_t)v94 == 0xffff) {
                    v95 = 0xffff;
                } else {
                    v95 = *(uint16_u *)(*(uint64_u *)(v6->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v94 * 5) << 4) + 72);
                }
                if (v95 != (uint16_t)v89) {
                    v96 = *(uint64_u *)(v6->f0x1a8_64 + 32) + (int64_t)v89 * 112;
                    v97 = *(uint16_u *)(v96 + 20);
                    v98 = *(uint16_u *)(v96 + 24) + v97;
                    v99 = v97;
                    for (;;) {
                        if (v95 == (uint16_t)v99) break;
                        if ((int16_t)v99 < v98) {
                            v99 = v99 + 1;
                        } else {
                            break;
                        }
                    }
                    if ((int16_t)v99 >= v98) goto L_b31;
                }
                v100 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                *(ptr_u *)local_250 = v2;
                *(uint64_u *)&local_250[8] = 0xffffffff00000000;
                *(uint16_u *)&local_250[16] = 1;
                sub_144e43930(v100, ((struct s_14016a100_0 *)(&local_260)));
                if ((uint8_t)sub_140441670(v100, local_260, ((struct s_140004330_32 *)(local_250))) == 0) {
                    v101 = (struct s_1414bda20_39 *)a2->f0x38_64;
                    v102 = a2->f0x0_32;
                    v103 = *(uint128_t *)(((char *)((void *)v101)) + 64);
                    if (v102 != 0) {
                        v103 = v103 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v104 = *(uint128_t *)(((char *)((void *)v101)) + ((int64_t)v102 << 4));
                    v105 = sub_14250b8c0(v74, v_shuffle64x2(v76, v76, 1, 2));
                    local_158 = v103;
                    local_148 = v104;
                    local_168 = v71;
                    local_178 = *(uint128_t *)&local_250[40];
                    v106 = -3.1415927f + as_f32((uint32_t)v105);
                    v107 = (uint64_t)&local_148;
                    v108 = (uint64_t)&local_158;
                    v109 = (uint64_t)&local_168;
                    v110 = (uint64_t)&local_178;
                    goto L_b51;
                }
            L_b31:
                v111 = (struct s_1414bda20_32 *)a2->f0x30_64;
                v112 = a2->f0x0_32;
                if (lshr32(v111->f0x8c_32, (uint32_t)(v112 != 0)) & 1) {
                    v113 = 0xffff000000000000;
                } else {
                    v113 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v112 << 1) + 240) << 48;
                }
                v114 = this->f0xb8_16;
                v115 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v112 << 3) + 32))), *(uint16_u *)(((char *)((void *)v111)) + ((uint64_t)(uint32_t)v112 << 1) + 40));
                v116 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
                if (v116 == NULL) {
                    v117 = 0;
                } else {
                    v118 = v116->f0x10_32;
                    v117 = v118 + (v118 == 0);
                }
                v119 = sub_140193d70(v6, ((uint64_t)(uint16_t)v115 << 32) | (v117 | v113), 1);
                if ((uint16_t)v119 == 0xffff) {
                    v120 = 0xffff;
                } else {
                    v120 = *(uint16_u *)(*(uint64_u *)(v6->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v119 * 5) << 4) + 72);
                }
                if (v120 != (uint16_t)v114) {
                    v121 = *(uint64_u *)(v6->f0x1a8_64 + 32) + (int64_t)v114 * 112;
                    v122 = *(uint16_u *)(v121 + 20);
                    v123 = *(uint16_u *)(v121 + 24) + v122;
                    v124 = v122;
                    for (;;) {
                        if (v120 == (uint16_t)v124) break;
                        if ((int16_t)v124 < v123) {
                            v124 = v124 + 1;
                        } else {
                            break;
                        }
                    }
                    if ((int16_t)v124 >= v123) goto L_b53;
                }
                v125 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
                *(ptr_u *)local_250 = v2;
                *(uint64_u *)&local_250[8] = 0xffffffff00000000;
                *(uint16_u *)&local_250[16] = 1;
                sub_144e43930(v125, ((struct s_14016a100_0 *)(&local_260)));
                if ((uint8_t)sub_140441670(v125, local_260, ((struct s_140004330_32 *)(local_250))) == 0) {
                    v126 = (struct s_1414bda20_39 *)a2->f0x38_64;
                    v127 = a2->f0x0_32;
                    v128 = *(uint128_t *)(((char *)((void *)v126)) + 64);
                    if (v127 != 0) {
                        v128 = v128 ^ u128(0x8000000080000000, 0x8000000080000000);
                    }
                    v129 = *(uint128_t *)(((char *)((void *)v126)) + ((int64_t)v127 << 4));
                    v130 = sub_14250b8c0(v74, v_shuffle64x2(v76, v76, 1, 2));
                    local_198 = v128;
                    local_188 = v129;
                    local_1a8 = v71;
                    local_1b8 = *(uint128_t *)&local_250[40];
                    v106 = -3.1415927f + as_f32((uint32_t)v130);
                    v107 = (uint64_t)&local_188;
                    v108 = (uint64_t)&local_198;
                    v109 = (uint64_t)&local_1a8;
                    v110 = (uint64_t)&local_1b8;
                L_b51:
                    if ((uint8_t)sub_14250b930(((void *)(v107)), ((void *)(v108)), ((void *)(v109)), ((void *)(v110)), v106) != 0) {
                        v76 = v_shuffle32x4(v76, v75, 0, 1, 4, 3);
                        v131 = v_fmul32x4(v76, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                        v132 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                        v133 = v_sitof32x4(v132);
                        v134 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v133, v_fmuladd32x4(v133, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v76, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                        v135 = v_fmul32x4(v134, v134);
                        v136 = v_fmuladd32x4(v_fmul32x4(v135, v134), v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v134);
                        v137 = v132 & u128(0x100000001, 0x100000001);
                        v138 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v139 = v_select32x4(v_eq32x4(v137, 0), v136, v138);
                        v140 = v_select32x4(v_sub32x4(0, v137), v136, v138);
                        this->f0x140_8 = 1;
                        this->f0x13c_32 = 0;
                        v141 = v_select32x4(v_eq32x4(v132 & u128(0x200000002, 0x200000002), 0), v139, v139 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v142 = v_select32x4(v_eq32x4(v_sub32x4(v132, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v140, v140 ^ u128(0x8000000080000000, 0x8000000080000000));
                        v143 = (uint32_t)v141;
                        v144 = (uint32_t)v142;
                        v145 = v_shuffle32x4(v141, v142, 2, 2, 6, 6);
                        v146 = v_shuffle32x4(v142, v141, 2, 2, 6, 6);
                        *(uint128_t *)v8 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v141, v142, 1, 1, 5, 5), v_shuffle32x4(v144, v144, 0, 0, 0, 0)), v_shuffle32x4(v145, v145, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v_shuffle32x4(v142, v141, 1, 1, 5, 5)), v_shuffle32x4(v146, v146, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                        *(uint32_u *)(a2->f0x38_64 + 60) = 0;
                    }
                }
            L_b53:
                v147 = a2->f0x8_32;
                v148 = v147 + 1;
                a2->f0x8_32 = v148;
                if (v148 >= (int32_t)a2->f0xc_32) break;
                r12 = (struct s_1414bda20_32 *)a2->f0x30_64;
                v149 = (struct s_1414bda20_43 *)sub_145165400();
                a2->f0x38_64 = *(uint16_u *)(((char *)((void *)r12)) + ((int64_t)v147 << 1) + 114) * v149->f0x14_32 + v149->f0x8_64;
            }
        }
        v150 = (struct s_1414bda20_32 *)a2->f0x30_64;
        if (v150 == NULL) {
            return;
        }
        v151 = (struct s_1414bda20_32 *)v150->f0x20_64;
        a2->f0x30_64 = (uint64_t)v151;
        if (v151 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v152 = v151->f0x8b_8;
        a2->f0xc_32 = v152;
        if (v152 == 0) {
            v153 = (struct s_1414bda20_32 *)v151->f0x20_64;
            if ((a2->f0x10_8 & 1) == 0) {
                for (;;) {
                    if (v153 == NULL) goto break_1414be87e;
                    v154 = v153->f0x8b_8;
                    r12 = (struct s_1414bda20_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | v154);
                    if (v154 != 0) break;
                    v153 = (struct s_1414bda20_32 *)v153->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v153 == NULL) goto break_1414be87e;
                    v155 = v153->f0x8b_8;
                    r12 = (struct s_1414bda20_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | v155);
                    if (v155 != 0 && v153->f0x4c_8 != 1) break;
                    v153 = (struct s_1414bda20_32 *)v153->f0x20_64;
                }
            }
            v156 = (struct s_1414bda20_45 *)sub_145165400();
            a2->f0x38_64 = v153->f0x70_16 * v156->f0x14_32 + v156->f0x8_64;
            a2->f0xc_32 = (uint8_t)(uint64_t)r12;
            a2->f0x30_64 = (uint64_t)v153;
            v11 = 0;
            v12 = (uint8_t)(uint64_t)r12;
        } else {
            v157 = (struct s_1414bda20_44 *)sub_145165400();
            a2->f0x38_64 = v151->f0x70_16 * v157->f0x14_32 + v157->f0x8_64;
            v11 = 0;
            v12 = v152;
        }
    }
break_1414be87e:
    a2->f0x8_32 = v152;
    a2->f0x30_64 = 0;
    return;
}
