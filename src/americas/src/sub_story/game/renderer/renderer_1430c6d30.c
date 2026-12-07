#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c6d30.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/peds/peds_14081b300.h"
#include "americas/src/sub_story/game/peds/peds_141230c20.h"
#include "americas/src/sub_story/game/network/network_1420a2520.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/peds/peds_1453b2ce0.h"

void sub_1430c6d30(struct s_1430c6d30_0 *a1, struct class_14655f2f0 *a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint128_t xmm3;
    uint32_t v1, v3, v5, v7, v8, v11, v13;
    struct class_14655f2f0 *v2;
    struct s_1430c6d30_32 *v4, *v6;
    uint128_t v9, v10, v12, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v107, v108, v109;
    struct s_1430c6d30_33 *v16;
    struct s_1430c6d30_34 *v38;
    struct s_1430c6d30_35 *v61;
    struct s_1430c6d30_36 *v82;
    int32_t v103, v104, v106;
    float v105, v110, v111;
    uint8_t local_2c8[48];
    uint128_t local_298;
    uint8_t local_280[72];
    uint8_t local_238[44];
    uint8_t local_208[48];
    uint8_t local_1d8[64];
    uint8_t local_198[15];

    v1 = a5;
    v2 = (struct class_14655f2f0 *)a1->f0x58_64;
    if (v2 != a2) {
        if (a2 != NULL) {
            v3 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v4 = (struct s_1430c6d30_32 *)a2->f0x18_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            }
            v2 = (struct class_14655f2f0 *)a1->f0x58_64;
        }
        if (v2 != NULL) {
            v6 = (struct s_1430c6d30_32 *)v2->f0x18_64;
            v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v7 == 1) {
                v2->vt->vf0_deleting_dtor(v2, 1);
                a3 = (uint32_t)a3;
                a4 = __clobbered_r9;
            }
            if (v6 != NULL) {
                v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 0)(v6, 1);
                    a3 = (uint32_t)a3;
                    a4 = __clobbered_r9;
                }
            }
        }
        a1->f0x58_64 = (uint64_t)a2;
    }
    a1->f0x0_32 = a3;
    a1->f0x8_32 = xmm3;
    *(v256_u *)local_208 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_208[12] = 0x3f800000;
    *(uint64_u *)&local_208[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_208[40] = 0x3f8000003f800000;
    v9 = *(uint128_u *)&local_208[16];
    v10 = *(uint128_u *)&local_208[32];
    *(uint64_u *)local_1d8 = *(uint64_u *)local_208;
    v11 = *(uint32_u *)&local_208[8];
    *(uint128_u *)&local_1d8[16] = v9;
    v12 = *(uint128_u *)&local_208[16];
    *(uint32_u *)&local_1d8[8] = v11;
    v13 = *(uint32_u *)&local_208[12];
    *(uint128_u *)&local_1d8[32] = v10;
    *(uint32_u *)&local_1d8[12] = v13;
    *(uint128_u *)&local_1d8[16] = v12;
    *(uint128_t *)&local_1d8[48] = 0;
    *(uint32_u *)local_198 = 0x1ffff;
    *(uint64_u *)&local_198[4] = 0;
    *(uint16_u *)&local_198[12] = 255;
    *(uint8_t *)&local_198[14] = 0;
    sub_1453b2ce0(local_1d8);
    sub_14081b300(a2, local_1d8, v1, a4, local_208);
    v14 = *(uint128_t *)&local_208[16];
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v14);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)local_208;
    local_298 = u128(0x3f80000000000000, 0x0);
    sub_144f92480(local_280);
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)&local_238[12] = 0;
    *(uint64_u *)&local_238[24] = 0;
    *(uint64_u *)&local_238[36] = 0;
    sub_14521d290(local_280, local_238, 48);
    sub_1403706f0(local_280, 0xaf65ca97, 0, 0);
    sub_1403706f0(local_280, 0xa71f45c5, 0, 0);
    sub_1403706f0(local_280, 0x2bac5820, 0x3ec3bb37, 0);
    sub_1403706f0(local_280, 0x2bac5820, 0xafce3373, 0);
    sub_14521d3d0(local_1d8, local_280, local_198, 192, 1);
    *(ptr_u *)&local_1d8[16] = (void *)&g_14ab6cf90;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_1d8, __noarg);
    v16 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v16->f0x0_64, v16->f0x30_32, 0xaf65ca97, 0, &local_298);
    v17 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    v18 = v_fmul32x4(v17, v17);
    v19 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
    v20 = v_fmuladd32x4(v17, v19, v_fmul32x4(v_shuffle32x4(v17, v17, 1, 0, 4, 4), v_shuffle32x4(v17, v17, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v21 = (uint32_t)v17;
    v22 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v20, v20)));
    v23 = rsqrtps(v22);
    *(uint64_u *)&local_2c8[32] = 0x3fc90fdb3fc90fdb;
    *(uint64_u *)&local_2c8[40] = 0x3fc90fdb3fc90fdb;
    v24 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v20, v20, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v25 = v_shuffle32x4(0, v24, 4, 1, 2, 3);
    v26 = v_select32x4(v25, v19, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v18, v_shuffle32x4(v18, v18, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v22), 0, 5, 2, 3));
    v27 = v_select32x4(v25, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v20);
    v28 = rcpps(v26);
    v29 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v27);
    v30 = rcpps(v29);
    v31 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v29 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v32 = v_select32x4(v31, v_fmuladd32x4(v_fmuladd32x4(v29, v30, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v29);
    v33 = v_fmul32x4(v32, v32);
    v34 = v_fmul32x4(v33, v33);
    v35 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v34, v34), v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v33, v32), v_fmuladd32x4(v33, v_fmuladd32x4(v33, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v31 & ((v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v32)));
    v36 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
    v37 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v26, v36), v_select32x4(v_fcmp_olt32x4(0, v27), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v26, v36), v_fadd32x4(v35, v_select32x4(v_fcmp_olt32x4(v27, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v35)), ~v24 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x30_64 = v_shuffle32x4(v37, v37, 2, 2, 6, 6);
    v38 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v38->f0x0_64, v38->f0x30_32, 0xa71f45c5, 0, &local_298);
    v39 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    *(uint64_u *)&local_2c8[16] = 0x8000000000000000;
    *(uint64_u *)&local_2c8[24] = 0x8000000000000000;
    v40 = v_fmul32x4(v39, v39);
    v41 = v_shuffle32x4(v39, v39, 3, 3, 7, 7);
    v42 = *(uint128_t *)&local_2c8[32];
    v43 = v_fmuladd32x4(v39, v41, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 0, 4, 4), v_shuffle32x4(v39, v39, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v44 = (uint32_t)v39;
    v45 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v43, v43)));
    v46 = rsqrtps(v45);
    v47 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v43, v43, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v48 = v_shuffle32x4(0, v47, 4, 1, 2, 3);
    v49 = v_select32x4(v48, v41, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v40, v_shuffle32x4(v40, v40, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v45) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v45), 0, 5, 2, 3));
    v50 = v_select32x4(v48, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43);
    v51 = rcpps(v49);
    v52 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v51, v51), v50);
    v53 = rcpps(v52);
    v54 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v55 = v_select32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)), v53, v_fneg32x4(v53)), v52);
    v56 = v_fmul32x4(v55, v55);
    v57 = v_fmul32x4(v56, v56);
    v58 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v56, v55), v_fmuladd32x4(v56, v_fmuladd32x4(v56, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v54 & (v42 | (v52 & u128(0x8000000080000000, 0x8000000080000000))), v55)));
    v60 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v49, v58), v_select32x4(v_fcmp_olt32x4(0, v50), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v49, v58), v_fadd32x4(v59, v_select32x4(v_fcmp_olt32x4(v50, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v59)), ~v47 & u128(0x3f8000003f800000, 0x3f8000003f800000));
    a1->f0x40_64 = v_shuffle32x4(v60, v60, 2, 2, 6, 6);
    v61 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v61->f0x0_64, v61->f0x30_32, 0x2bac5820, 0x3ec3bb37, &local_298);
    v62 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    v63 = v_fmul32x4(v62, v62);
    v64 = v_shuffle32x4(v62, v62, 3, 3, 7, 7);
    v65 = v_fmuladd32x4(v62, v64, v_fmul32x4(v_shuffle32x4(v62, v62, 1, 0, 4, 4), v_shuffle32x4(v62, v62, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
    v66 = (uint32_t)v62;
    v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v65, v65)));
    v68 = rsqrtps(v67);
    v69 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v65, v65, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v70 = v_shuffle32x4(0, v69, 4, 1, 2, 3);
    v71 = v_select32x4(v70, v64, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v63, v_shuffle32x4(v63, v63, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67), 0, 5, 2, 3));
    v72 = v_select32x4(v70, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65);
    v73 = rcpps(v71);
    v74 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v71, v73, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v72);
    v75 = rcpps(v74);
    v76 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v74 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v77 = v_select32x4(v76, v_fmuladd32x4(v_fmuladd32x4(v74, v75, u128(0xbf800000bf800000, 0xbf800000bf800000)), v75, v_fneg32x4(v75)), v74);
    v78 = v_fmul32x4(v77, v77);
    v79 = v_fmul32x4(v78, v78);
    v80 = v71 ^ u128(0x8000000080000000, 0x8000000080000000);
    v81 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v79, v79), v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v78, v77), v_fmuladd32x4(v78, v_fmuladd32x4(v78, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v76 & (v42 | (v74 & u128(0x8000000080000000, 0x8000000080000000))), v77)));
    a1->f0x38_32 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v71, v80), v_select32x4(v_fcmp_olt32x4(0, v72), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v71, v80), v_fadd32x4(v81, v_select32x4(v_fcmp_olt32x4(v72, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v81)), ~v69 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    v82 = *(ptr_u *)&local_1d8[8];
    sub_1401cfec0(*(uint64_u *)local_1d8, v82->f0x0_64, v82->f0x30_32, 0x2bac5820, 0xafce3373, &local_298);
    v83 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_298);
    v84 = v_fmul32x4(v83, v83);
    v85 = v_shuffle32x4(v83, v83, 3, 3, 7, 7);
    v86 = v_fmuladd32x4(v83, v85, v_fmul32x4(v_shuffle32x4(v83, v83, 1, 0, 4, 4), v_shuffle32x4(v83, v83, 2, 2, 5, 5)) ^ *(uint128_u *)&local_2c8[16]);
    v87 = (uint32_t)v83;
    v88 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v86, v86)));
    v89 = rsqrtps(v88);
    v90 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v86, v86, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v91 = v_shuffle32x4(0, v90, 4, 1, 2, 3);
    v92 = v_select32x4(v91, v85, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v84, v_shuffle32x4(v84, v84, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v88) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v88), 0, 5, 2, 3));
    v93 = v_select32x4(v91, v_shuffle32x4(v87, v87, 0, 0, 0, 0), v86);
    v94 = rcpps(v92);
    v95 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v92, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94), v93);
    v96 = rcpps(v95);
    v97 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v98 = v_select32x4(v97, v_fmuladd32x4(v_fmuladd32x4(v95, v96, u128(0xbf800000bf800000, 0xbf800000bf800000)), v96, v_fneg32x4(v96)), v95);
    v99 = v_fmul32x4(v98, v98);
    v100 = v_fmul32x4(v99, v99);
    v101 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v99, v98), v_fmuladd32x4(v99, v_fmuladd32x4(v99, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v97 & (v42 | (v95 & u128(0x8000000080000000, 0x8000000080000000))), v98)));
    v102 = v92 ^ u128(0x8000000080000000, 0x8000000080000000);
    a1->f0x3c_32 = (uint32_t)(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v92, v102), v_select32x4(v_fcmp_olt32x4(0, v93), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v92, v102), v_fadd32x4(v101, v_select32x4(v_fcmp_olt32x4(v93, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v101)), ~v90 & u128(0x3f8000003f800000, 0x3f8000003f800000)) >> 64);
    a1->f0x48_32 = 0;
    v103 = f32_to_i32_trunc(f32_fma(-10.0f, a1->f0x8_f32, 10.0f));
    if (v103 >= 1) {
        v104 = 0;
        do {
            v105 = a1->f0x8_f32;
            v106 = v104 + 1;
            sub_1420a2520(local_2c8, a2, insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(f32_fma(0.1f, (float)v104, v105)), 0, 32), insert128(u128(0x8000000080000000, 0x8000000080000000), as_u32(f32_min_x86(f32_fma(0.1f, (float)v106, v105), 1.0f)), 0, 32));
            a1->f0x48_f32 = a1->f0x48_f32 + *(float_u *)&local_2c8[8];
            v104 = v106;
        } while (v103 != v104);
    }
    sub_1412310e0(local_2c8, a2, 0.0, insert128(0x3f2aaaab, as_u32(0.6666667f / as_f32(((uint32_t (*)(FD_ANYARGS))a2->vt->vf4__purecall)(a2))), 0, 32), 1);
    v107 = *(uint128_t *)local_2c8;
    v108 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
    v109 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
    v110 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7)));
    v111 = as_f32(rsqrtss(as_u32(v110)));
    a1->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v110), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v111 * v111 * v110, -0.5f, 0.5f), v111, v111) * v110), 0, 32);
    sub_144e3f350(local_1d8);
    sub_14521d280(local_280);
    return;
}
