#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_14005b6d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012c540.h"
#include "americas/src/sub_story/game/script/script_140194de0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403db2d0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/peds/peds_14081e140.h"
#include "americas/src/sub_story/game/peds/peds_1408211e0.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdda10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c2e430.h"
#include "americas/src/sub_story/game/script/script_140c9a160.h"
#include "americas/src/sub_story/game/script/script_140c9a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/task/ai_1412f1610.h"
#include "americas/src/sub_story/game/peds/peds_1412fe420.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/renderer/renderer_14157ccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7400.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354a8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144390ee0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/peds/peds_144fde660.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/renderer/renderer_145002e50.h"
#include "americas/src/sub_story/game/renderer/renderer_145002ec0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c450.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fdb00.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ecc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed050.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b1b10.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d870.h"
#include "americas/src/sub_story/game/renderer/renderer_145567980.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d6e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08290.h"

void class_1463cbb20::vf11()
{
    uint32_t v1, v4, v5, v7, v9, v10, v11;
    uint64_t v2;
    struct s_1430c8a00_32 *v3;
    void *v6;
    struct s_1430c8a00_33 *v8;
    struct s_1430c8a00_34 *v12;

    if (this->f0x137_8 != 1) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf19)(this)   == 0) {
        return;
    }
    v1 = this->f0x18_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5 || v3->f0x0_64 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf3)(this)   == 0) {
        return;
    }
    if ((uint8_t)this->sub_1452fdf10() != 0) {
        if ((uint8_t)this->sub_1430cc190() != 0) {
            this->f0x5c5_8 = this->f0x5c5_8 | 1;
        }
    }
    v6 = ((char *)((void *)this)) + 320;
    this->f0x4d4_32 = 3;
    sub_1430cc340(((struct s_140380920_0 *)(v6)));
    if ((int8_t)this->f0x7d6_8 >= 0) {
        sub_1454b1b10(((struct s_140380920_0 *)(v6)), *(uint32_u *)&g_14abbef4c);
    }
    sub_14008e810(this, 0);
    v7 = this->f0x18_32;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    v9 = v7 & 0x1ffff;
    v10 = v8->f0x30_32;
    v11 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    v12 = (struct s_1430c8a00_34 *)sub_1451b7e20(*(uint32_u *)(((((v7 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9 * v8->f0x8_32 + v8->f0x0_64 : 0) + 156));
    if (v12 != NULL) {
        v12->f0x89_8 = v12->f0x89_8 | 1;
    }
    return;
}

void *class_1463cbb20::vf17(void *a2)
{
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)this)) + 1408);
    return a2;
}

void sub_1430c8b80(struct s_1430c8b80_0 *a1, struct s_1430c8b80_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v42;
    struct s_144faf320_0 *v2;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v43, v44, v45, v46, v47, v48, v49, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102;
    struct s_1430c8b80_32 *v50;
    void *v52, *v103;
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[48];

    if ((a1->f0x340_8 & 1) != 0) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f12420(a2) != 0), 0)) {
        return;
    }
    v1 = a1->f0x344_32;
    if ((v1 >> 16) & 1) {
        sub_1430c93a0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | 1, (uint8_t)a3);
        v2 = (struct s_144faf320_0 *)sub_144faf160(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_144faf320(v2, local_118);
            sub_1430c98c0(a1, ((struct s_140006c10_32 *)(local_118)));
        }
    } else {
        v3 = a2->f0x9c_32;
        if ((uint8_t)sub_144dd11b0(v3) == 0) {
            return;
        }
        *(v256_u *)local_148 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_148[12] = 0x3f800000;
        *(uint64_u *)&local_148[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_148[40] = 0x3f8000003f800000;
        sub_144f129e0(a1, local_148);
        if ((v1 >> 20) & 1) {
            v4 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)local_148);
            v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
            v6 = v_fmul32x4(v4, v4);
            v7 = v_fmuladd32x4(v4, v5, v_fmul32x4(v_shuffle32x4(v4, v4, 1, 0, 4, 4), v_shuffle32x4(v4, v4, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v8 = (uint32_t)v4;
            v9 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v7, v7)));
            v10 = rsqrtps(v9);
            v11 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v7, v7, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v12 = v_shuffle32x4(0, v11, 4, 1, 2, 3);
            v13 = v_select32x4(v12, v5, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v6, v_shuffle32x4(v6, v6, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9), 0, 5, 2, 3));
            v14 = v_select32x4(v12, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7);
            v15 = rcpps(v13);
            v16 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            v17 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v14);
            v18 = rcpps(v17);
            v19 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v20 = v_select32x4(v19, v_fmuladd32x4(v_fmuladd32x4(v17, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v17);
            v21 = v_fmul32x4(v20, v20);
            v22 = v_fmul32x4(v21, v21);
            v23 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v21, v20), v_fmuladd32x4(v21, v_fmuladd32x4(v21, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v19 & ((v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v20)));
            v24 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v13, v16), v_select32x4(v_fcmp_olt32x4(0, v14), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v13, v16), v_fadd32x4(v23, v_select32x4(v_fcmp_olt32x4(v14, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v23)), ~v11 & u128(0x3f8000003f800000, 0x3f8000003f800000)), 0, 4, 5, 2, 3);
            v25 = v_fmul32x4(v24, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v26 = (v25 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v27 = v_ftosi_rtz32x4(v_fadd32x4(v25, v26));
            v28 = v_sitof32x4(v27);
            v29 = v_fmuladd32x4(v28, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v28, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v24, u128(0x3f0000003f000000, 0x3f0000003f000000))));
            v30 = v_fmul32x4(v29, v29);
            v31 = v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v32 = v_fmuladd32x4(v_fmul32x4(v30, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v29);
            v33 = v27 & u128(0x100000001, 0x100000001);
            v34 = v_select32x4(v_eq32x4(v33, 0), v32, v31);
            v35 = v_select32x4(v_sub32x4(0, v33), v32, v31);
            v36 = v_select32x4(v_eq32x4(v27 & u128(0x200000002, 0x200000002), 0), v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000));
            v37 = v_select32x4(v_eq32x4(v_sub32x4(v27, v_eq32x4(v26, v26)) & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
            v38 = (uint32_t)v37;
            v39 = (uint32_t)v36;
            v40 = v_shuffle32x4(v36, v37, 2, 2, 6, 6);
            v41 = v_shuffle32x4(v37, v36, 2, 2, 6, 6);
            *(uint128_t *)local_148 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v37, 1, 1, 5, 5), v_shuffle32x4(v38, v38, 0, 0, 0, 0)), v_shuffle32x4(v40, v40, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_shuffle32x4(v37, v36, 1, 1, 5, 5)), v_shuffle32x4(v41, v41, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
            v42 = a2->f0x9c_32;
        } else {
            v42 = v3;
        }
        sub_140bddd80(((struct s_14007c4d0_32 *)(local_118)), v42, 0);
        sub_140bdddc0(local_e8, a2, ((struct s_14007c4d0_32 *)(local_118)), ((struct s_14007c4d0_32 *)(local_148)), !((a1->f0x344_32 >> 25) & 1));
        v43 = *(uint128_t *)&local_e8[16];
        v44 = *(uint128_t *)local_e8;
        v45 = *(uint128_t *)&local_e8[32];
        v46 = *(uint32_u *)&local_e8[12];
        v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
        v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v49 = v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v43);
        v50 = (struct s_1430c8b80_32 *)sub_144efd450(a2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)sub_145002e50(a1) == 0), 0)) {
            if (v50 == NULL || v50->f0x14c_8 == 0) {
                v51 = 0;
            } else {
                v51 = v50->f0x58_32;
            }
            v49 = v_shuffle32x4(v49, v51, 0, 1, 4, 3);
        }
        if (v50 == NULL || v50->f0x14c_8 == 0) {
            return;
        }
        v52 = ((char *)((void *)v50)) + 80;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v49, *(uint128_u *)v52)) & 7) != 0) {
            *(uint128_t *)v52 = v49;
            v50->f0x154_8 = v50->f0x154_8 | 2;
        }
        if ((a1->f0x344_32 & 0x100001) != 1) {
            v53 = v_fadd32x4(v44, v44);
            v54 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
            v55 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
            v56 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
            v57 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
            v58 = v_fmuladd32x4(v55, v53, v_fmul32x4(v47, v56));
            v59 = v_fmuladd32x4(v_fneg32x4(v47), v57, v_fmul32x4(v54, v53));
            v60 = v_fmuladd32x4(v_fneg32x4(v57), v55, v_fneg32x4(v_fmuladd32x4(v54, v56, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v61 = v_fmul32x4(v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3), v45);
            v62 = v_fmul32x4(v_shuffle32x4(v59, v_shuffle32x4(v60, v58, 0, 5, 2, 3), 4, 5, 2, 3), v45);
            v63 = v_fmul32x4(v_shuffle32x4(v58, v_shuffle32x4(v59, v60, 0, 5, 2, 3), 4, 5, 2, 3), v45);
            v64 = v_shuffle32x4(v62, v61, 0, 4, 1, 5);
            v65 = v_shuffle32x4(v63, 0, 0, 4, 1, 5);
            v66 = v_shuffle32x4(v_shuffle32x4(v62, v61, 2, 6, 3, 7), v_shuffle32x4(v63, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v67 = v_shuffle32x4(v64, v65, 0, 4, 1, 5);
            v68 = v_shuffle32x4(v64, v65, 2, 6, 3, 7);
            v69 = v_fmuladd32x4(v66, v66, v_fmuladd32x4(v68, v68, v_fmul32x4(v67, v67)));
            v70 = rsqrtps(v69);
            v71 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
            v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
            v73 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70);
            v74 = (uint32_t)v73;
            v75 = v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v63);
            v76 = v_fmul32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v62);
            v77 = v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v61);
            v78 = v_shuffle32x4(v77, v_shuffle32x4(v76, v75, 0, 5, 2, 3), 4, 5, 2, 3);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 6), v_shuffle32x4(v78, v78, 1, 2, 4, 5));
            v80 = v_shuffle32x4(v_shuffle32x4(v76, v75, 4, 5, 2, 3), v77, 0, 5, 2, 3);
            v81 = v_shuffle32x4(v80, v80, 1, 2, 4, 4);
            v82 = v_fadd32x4(v79, v_shuffle32x4(v78, v78, 0, 1, 6, 4));
            v83 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v78, v79), v82, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = rsqrtps(v83);
            v85 = v_shuffle32x4(v75, v75, 1, 1, 5, 5);
            v86 = v_shuffle32x4(v77, v77, 2, 2, 6, 6);
            v87 = v_shuffle32x4(v_shuffle32x4(v75, v77, 4, 5, 2, 3), v76, 2, 0, 5, 4);
            v88 = (uint32_t)v76;
            v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
            v90 = v_fadd32x4(v87, v81);
            v91 = v_fsub32x4(v87, v81);
            v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v93 = v_shuffle32x4(v90, v91, 4, 1, 2, 3);
            v94 = v_shuffle32x4(v90, v91, 0, 5, 2, 3);
            v95 = (uint32_t)v92;
            v96 = (uint32_t)v_fcmp_olt32x4(0, v82);
            v97 = v_select32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v92, v92, 3, 3, 7, 7), v_shuffle32x4(v91, v83, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v89, v86) & v_fcmp_olt32x4(v85, v86), v_fmul32x4(v_shuffle32x4(v92, v92, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v90, v91, 1, 0, 6, 6), v83, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v89, v85), v_fmul32x4(v_shuffle32x4(v92, v92, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v94, v94, 1, 2), v83, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v93, v93, 0, 2, 5, 4), v83, 4, 1, 2, 3)))));
            v98 = v_fmul32x4(v97, v97);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rsqrtps(v100);
            v102 = v_fcmp_oeq32x4(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0) | v_fmul32x4(v97, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101));
            v103 = ((char *)((void *)v50)) + 96;
            if ((v_fcmp_une32x4(v102, *(uint128_u *)v103) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                *(uint128_t *)v103 = v102;
                v50->f0x154_8 = v50->f0x154_8 | 2;
            }
        }
        a1->f0x485_8 = a1->f0x485_8 | 8;
    }
    return;
}

void sub_1430c93a0(struct s_1430c93a0_0 *a1, struct s_1430c93a0_1 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t r12;
    uint128_t v1, v2, v11, v12, v13, v14, v15, v16, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65;
    int8_t v3, v17, v18, v37;
    uint32_t v4, v5, v7, v8, v9, v19, v22, v25, v26, v29, v33, v34, v39;
    struct s_1430c93a0_32 *v6;
    uint64_t v10, v23, v28, v30, v32, v60;
    struct s_1430c93a0_33 *v20;
    struct s_1430c93a0_34 *v21;
    struct s_1430c93a0_37 *v24;
    void *v27, *v35, *v36;
    struct s_1430c93a0_35 *v31;
    struct s_1430c93a0_36 *v38;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[48];

    if ((uint8_t)sub_144f12420(a2) != 0) {
        return;
    }
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_b8[12] = 0x3f800000;
    *(uint64_u *)&local_b8[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_b8[40] = 0x3f8000003f800000;
    sub_144f129e0(a1, local_b8);
    if ((uint8_t)sub_145002e50(a1) == 0) {
        v1 = a2->f0x78_32;
        v2 = *(uint128_t *)&local_b8[16];
        local_c8 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
        *(uint128_t *)&local_b8[16] = v_shuffle32x4(v2, local_c8, 0, 1, 6, 3);
    }
    v3 = a1->f0x484_8;
    v4 = (r12 & 0xffffffffffffff00) | v3;
    if (a4 == 0) {
        if ((v3 & 8) != 0) {
            v5 = a1->f0x2b0_32;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
            v7 = v5 & 0x1ffff;
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            v10 = v7 * v6->f0x8_32 + v6->f0x0_64;
            v11 = *(uint128_t *)(((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v10 : 0) + 112);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = *(uint128_t *)&local_b8[16];
            v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v15 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v14, v14, 1, 3), v_fneg32x4(v13)));
            v16 = v_fmul32x4(v15, v15);
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > 9.0f;
        } else {
            v17 = 0;
        }
        v18 = (v3 >> 2) | v17;
    } else {
        v18 = 0;
    }
    v19 = a2->f0x9c_32;
    v20 = (struct s_1430c93a0_33 *)sub_144faf160(v19);
    if (v20 == NULL) {
        return;
    }
    v21 = (struct s_1430c93a0_34 *)sub_144e63d10(v19);
    if (v21 != NULL) {
        if ((uint8_t)sub_14550d870(a1->f0x40_32) != 0) {
            v21->f0x222_8 = v21->f0x222_8 | 8;
            v4 = (r12 & 0xffffffffffffff00) | a1->f0x484_8;
        }
        if (((uint8_t)v4 & 8) != 0) {
            v22 = a1->f0x40_32;
            v23 = (uint64_t)v22 & 0x1ffff;
            if (__builtin_expect(!!(v23 != 0x1ffff), 0)) {
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3))));
                if (v24 == NULL) {
                    sub_1412f1610(v21, 0x9f279f61);
                } else {
                    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
                    if (((v25 >> 17) & 0x3ff) != v22 >> 22) {
                        sub_1412f1610(v21, 0x9f279f61);
                    } else {
                        v26 = v24->f0x30_32;
                        if ((v25 & v26) != v26) {
                            sub_1412f1610(v21, 0x9f279f61);
                        } else {
                            v27 = (void *)v24->f0x0_64;
                            if (v27 == NULL) {
                                sub_1412f1610(v21, 0x9f279f61);
                            } else {
                                sub_1413b7360(v21, ((struct s_1400016d0_33 *)(((char *)(v27)) + (uint32_t)v23 * v24->f0x8_32)), 0, 0x9f279f61);
                            }
                        }
                    }
                }
            } else {
                sub_1412f1610(v21, 0x9f279f61);
            }
        }
    }
    v20->f0xbb_8 = 1;
    v28 = sub_1453ed040(a1->f0x394_32);
    sub_144fde440(a1, local_88, (uint8_t)v28);
    sub_1453ecc10(((struct s_1402897c0_0 *)(v20)));
    v20->f0xca_8 = (uint8_t)(a1->f0x344_32 >> 25) & 1;
    *(uint64_u *)&local_88[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_88[40] = 0x3f8000003f800000;
    v29 = a1->f0x40_32;
    v30 = (uint64_t)v29 & 0x1ffff;
    if (__builtin_expect(!!(v30 != 0x1ffff), 0)) {
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
        if (v31 == NULL) {
            v32 = 0x1ffff;
        } else {
            v33 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
            if (((v33 >> 17) & 0x3ff) != v29 >> 22) {
                v32 = 0x1ffff;
            } else {
                v34 = v31->f0x30_32;
                if (__builtin_expect(!!((v33 & v34) != v34), 1)) {
                    v32 = 0x1ffff;
                } else {
                    v35 = (void *)v31->f0x0_64;
                    if (v35 == NULL) {
                        v32 = 0x1ffff;
                    } else {
                        v36 = ((char *)(v35)) + (uint32_t)v30 * v31->f0x8_32;
                        v37 = *(uint8_t *)(((char *)(v36)) + 48);
                        v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
                        v39 = (uint32_t)(((uint64_t)v36 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
                        v32 = (((uint32_t)v37 & 0x1f) << 17) | v39 | ((*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v39 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    } else {
        v32 = 0x1ffff;
    }
    sub_1453ecc30(((struct s_1453ecc30_0 *)(v20)), local_88, v32);
    v40 = *(uint128_t *)&local_88[16];
    v41 = *(uint128_t *)&local_b8[16];
    local_d8 = v_sub16x8(v41, v40);
    v42 = v_shuffle32x4(v_fsub32x4(v41, v40), local_d8, 0, 1, 2, 7);
    v43 = *(uint128_t *)local_88;
    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v45 = v_fmuladd32x4(v_shuffle64x2(v44, v44, 1, 3), 0x4200000042000000, v42);
    v46 = v_shuffle32x4(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v43, 0, 1, 2, 7);
    v47 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
    v48 = v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7));
    v49 = v_fmuladd32x4(v48, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v47));
    v50 = v_fadd32x4(v49, v49);
    v51 = *(uint32_u *)&local_88[12];
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = rcpps(u128(0x3f8000003f800000, 0x3f8000003f800000));
    v54 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53);
    v55 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v52, v50, v45), v_fmuladd32x4(v48, v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v47))), v54);
    v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v57 = *(uint32_u *)&local_88[8];
    v58 = v_fround_rtz32x4(v_fmul32x4(v55, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56)));
    v59 = *(uint32_u *)&local_88[4];
    v60 = v_truncsats32to16x4(v_ftosi_rtz32x4(v58));
    v61 = *(uint32_u *)local_88;
    *(uint128_t *)&local_b8[16] = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v58), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), ((uint128_t)v60 << 64) | v60, 0, 1, 2, 4);
    v62 = *(uint128_t *)local_b8;
    v63 = v62 ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = v_shuffle32x4(v63, v62, 0, 5, 2, 7);
    v65 = v_shuffle32x4(v63, v62, 4, 1, 2, 7);
    *(uint128_t *)local_b8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0)), v_shuffle32x4(v65, v65, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_shuffle64x2(v62, v63, 1, 2), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v62, v52))))));
    *(uint128_t *)&local_b8[32] = v_fmul32x4(v54, *(uint128_u *)&local_b8[32]);
    sub_1402897c0(((struct s_1402897c0_0 *)(v20)), *(uint32_u *)(g_14616b540 + ((uint64_t)!((a1->f0x348_32 >> 12) & 1) << 2)), local_b8, v18 & 1, 1, (uint8_t)a3, 1);
    return;
}

void sub_1430c98c0(struct s_1430c98c0_0 *a1, struct s_1430c98c0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v14, v16, v17, v18, v20, v49;
    struct s_1430c98c0_32 *v2;
    uint64_t v6, v9, v13;
    void *v7, *v12, *v21;
    struct s_1430c98c0_34 *v10;
    struct s_1430c98c0_35 *v11;
    struct s_1430c98c0_36 *v15;
    struct s_1430c98c0_37 *v19;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48;
    struct s_1430c98c0_40 *v50;
    uint16_t v51;
    struct s_1430c98c0_39 *v52;
    uint8_t local_b8[32];

    v1 = a1->f0x2b0_32;
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0;
    if (*(uint8_t *)(v6 + 48) != 3) {
        return;
    }
    v7 = (void *)(v6 + 156);
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_144dd11b0(v8) == 0) {
        return;
    }
    if (__builtin_expect(!!(*(int8_t *)(sub_144e63d10(v8) + 568) < 0), 1)) {
        v9 = v8;
    } else {
        v10 = (struct s_1430c98c0_34 *)sub_144de6230(v8);
        if (v10 == NULL || (a1->f0x484_8 & 8) == 0) {
            return;
        }
        if (((uint32_t)28 >> (v10->f0x30_32 & 0x1f)) & 1) {
            v11 = (struct s_1430c98c0_35 *)((void * (*)(FD_ANYARGS))sub_14522c450)(v10->f0x9c_32, 28);
            if (v11 != NULL) {
                v12 = (void *)v11->f0x10_64;
                if (v12 != NULL) {
                    v13 = VCALL(v12, 3)(v12);
                    v14 = a1->f0x2b0_32;
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3))));
                    v16 = v14 & 0x1ffff;
                    v17 = v15->f0x30_32;
                    v18 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
                    v19 = (struct s_1430c98c0_37 *)sub_1450bb780(*(uint32_u *)(((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16 * v15->f0x8_32 + v15->f0x0_64 : 0) + 156));
                    if (v19 != NULL) {
                        v20 = v19->f0x20c_32;
                        if (v20 != 0) {
                            if (((uint8_t)v13 & (*(uint32_u *)(sub_1450bb780(v10->f0x9c_32) + 524) != v20)) != 0) goto L_1430c9ace;
                            return;
                        }
                    }
                    if ((uint8_t)v13 == 0) {
                        return;
                    }
                }
            }
        }
    L_1430c9ace:
        *(uint64_u *)local_b8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_b8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_b8[24] = 0xff7fffffff7fffff;
        sub_144f412b0(v10, local_b8);
        v21 = *(ptr_u *)(v6 + 32);
        if (v21 == NULL) {
            v22 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v23 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        } else {
            v24 = *(uint128_t *)a2;
            v25 = a2->f0xc_32;
            v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
            v27 = *(uint128_t *)(((char *)(v21)) + 48);
            v28 = *(uint128_t *)(((char *)((void *)a2)) + 16);
            v29 = *(uint128_t *)(((char *)((void *)a2)) + 32);
            v30 = *(uint128_t *)(((char *)(v21)) + 64);
            v31 = v_fadd32x4(v24, v24);
            v32 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
            v33 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
            v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
            v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
            v36 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v26));
            v37 = v_fmuladd32x4(v_fneg32x4(v26), v35, v_fmul32x4(v32, v31));
            v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v39 = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3), v29);
            v40 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3), v29);
            v41 = v_fmul32x4(v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v29);
            v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v43 = v_fmul32x4(v_fadd32x4(v30, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v44 = v_fmul32x4(v_fsub32x4(v30, v27), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v45 = (uint32_t)v43;
            v46 = v_fmuladd32x4(v41, v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_fmuladd32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v28))));
            v47 = (uint32_t)v44;
            v48 = v_fmuladd32x4(v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_fmuladd32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_fmul32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
            v22 = v_fsub32x4(v46, v48);
            v23 = v_fadd32x4(v46, v48);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v22, *(uint128_u *)&local_b8[16]) & v_fcmp_ole32x4(*(uint128_t *)local_b8, v23)) & 3) == 0) {
            return;
        }
        v49 = *(uint32_u *)v7;
        v50 = (struct s_1430c98c0_40 *)sub_144dd7540(v49);
        if (v50 != NULL) {
            v51 = v50->f0x10_32;
            if ((((uint8_t)v51 & 0x20) != 0 && v50->f0x898_64 != 0) || ((v51 >> 11) & 1 && v50->f0x8e8_64 != 0)) {
                sub_1456d6e00(v49, 0x4000000028, 0);
                return;
            }
        }
        v9 = v49;
    }
    v52 = (struct s_1430c98c0_39 *)sub_144faf160(v9);
    if (v52 != NULL) {
        v52->f0xcd_8 = 1;
    }
    return;
}

void sub_1430c9ca0(struct s_1430c9ca0_0 *a1, struct s_140820320_1 *a2, uint8_t a3, struct s_1430c9ca0_3 *a4)
{
    struct s_1430c9ca0_32 *v1, *v9, *v12, *v27, *v35, *v38, *v55, *v63, *v66, *v70, *v78, *v81;
    uint32_t v2, v5, v6, v10, v13, v14, v15, v16, v17, v18, v19, v20, v28, v31, v32, v36, v39, v56, v59,
        v60, v64, v67, v69, v71, v74, v75, v79, v82, v84;
    uint64_t v3, v29, v57, v72;
    struct s_1430c9ca0_33 *v4;
    void *v7, *v21, *v23, *v33, *v45, *v61, *v76;
    struct s_14109cc20_0 *v8;
    struct class_1463fa7b8 *v11;
    v256_t v22, v40, v41, v46;
    uint128_t v24, v26, v43, v44, v47, v48, v49, v50, v51, v52, v53, v54;
    float v25;
    struct s_1430c9ca0_34 *v30;
    struct s_14109cc20_0 *v34;
    struct class_1463fa7b8 *v37;
    bool v42;
    struct s_1430c9ca0_35 *v58;
    struct s_14109cc20_0 *v62;
    struct class_1463fa7b8 *v65;
    struct s_1430c9ca0_36 *v68;
    struct s_1430c9ca0_37 *v73;
    struct s_14109cc20_0 *v77;
    struct class_1463fa7b8 *v80;
    struct s_1430c9ca0_38 *v83;
    uint8_t local_148[48];
    uint8_t local_118[48];
    uint8_t local_e8[80];
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    if (v1 == NULL) {
        v2 = a1->f0x2b0_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6) {
                        v7 = (void *)v4->f0x0_64;
                        if (v7 != NULL) {
                            v8 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
                            if (v8 != NULL) {
                                sub_14109cc20(v8, local_e8);
                                v9 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                                v1 = ((struct class_1463fa7b8 *)(*(ptr_u *)local_e8));
                                a1->f0x3a8_64 = (uint64_t)v1;
                                if (v9 != NULL) {
                                    v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                                    if (v10 == 1) {
                                        VCALL(v9, 0)(v9, 1);
                                    }
                                    v1 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                                }
                                if (v1 != NULL) goto L_b18;
                            }
                        }
                    }
                }
            }
        }
        v11 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v11 == NULL) {
            sub_140433170(local_e8);
            a1->f0x3a8_64 = *(uint64_u *)local_e8;
        } else {
            ((struct class_1463fa7b8 *)(v11))->ctor();
            sub_1400f2130(local_e8, v11);
            v12 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
            a1->f0x3a8_64 = *(uint64_u *)local_e8;
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12, 1);
                }
            }
        }
        v1 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    }
L_b18:
    v14 = (v1->f0x1a0_32 & 0xffbfffff) | ((a1->f0x348_32 & 4) << 20);
    v1->f0x1a0_32 = v14;
    v15 = a1->f0x348_32;
    if ((v15 >> 16) & 1) {
        v16 = v14 | 0x204;
        v1->f0x1a0_32 = v16;
        v17 = a1->f0x348_32;
        v18 = v16;
    } else {
        v17 = v15;
        v18 = v14;
    }
    v19 = (v18 & 0xfeffffff) | ((v17 << 7) & 0x1000000);
    v1->f0x1a0_32 = v19;
    v20 = (v19 & 0xfdffffff) | ((a1->f0x348_32 << 12) & 0x2000000);
    v1->f0x1a0_32 = v20;
    if (a1->f0x394_32 == 4) {
        v1->f0x1a0_32 = v20 | 0x100;
    }
    v21 = ((char *)((void *)a1)) + 384;
    v22 = *(v256_u *)v21;
    v23 = ((char *)((void *)a1)) + 400;
    *(v256_u *)&local_e8[16] = *(v256_u *)v23;
    *(v256_u *)local_e8 = v22;
    v24 = sub_14157ccf0(a1);
    v25 = as_f32((uint32_t)v24) + a1->f0x374_f32;
    v26 = *(uint128_t *)&local_e8[16];
    *(uint128_t *)&local_e8[64] = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
    *(uint128_t *)&local_e8[16] = v_shuffle32x4(v26, *(uint128_u *)&local_e8[64], 0, 1, 6, 3);
    v27 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    if (v27 == NULL) {
        v28 = a1->f0x2b0_32;
        v29 = (uint64_t)v28 & 0x1ffff;
        if (v29 != 0x1ffff) {
            v30 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3))));
            if (v30 != NULL) {
                v31 = *(uint32_u *)(v30->f0x28_64 + (v29 << 2));
                if (((v31 >> 17) & 0x3ff) == v28 >> 22) {
                    v32 = v30->f0x30_32;
                    if ((v31 & v32) == v32) {
                        v33 = (void *)v30->f0x0_64;
                        if (v33 != NULL) {
                            v34 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v33)) + (uint32_t)v29 * v30->f0x8_32 + 156));
                            if (v34 != NULL) {
                                sub_14109cc20(v34, local_148);
                                v35 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                                v27 = ((struct class_1463fa7b8 *)(*(ptr_u *)local_148));
                                a1->f0x3a8_64 = (uint64_t)v27;
                                if (v35 != NULL) {
                                    v36 = atomic_add32((uint64_t)&v35->f0x10_32, 0xffffffff);
                                    if (v36 == 1) {
                                        VCALL(v35, 0)(v35, 1);
                                    }
                                    v27 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                                }
                                if (v27 != NULL) goto L_b40;
                            }
                        }
                    }
                }
            }
        }
        v37 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v37 == NULL) {
            sub_140433170(local_148);
            a1->f0x3a8_64 = *(uint64_u *)local_148;
        } else {
            ((struct class_1463fa7b8 *)(v37))->ctor();
            sub_1400f2130(local_148, v37);
            v38 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
            a1->f0x3a8_64 = *(uint64_u *)local_148;
            if (v38 != NULL) {
                v39 = atomic_add32((uint64_t)&v38->f0x10_32, 0xffffffff);
                if (v39 == 1) {
                    VCALL(v38, 0)(v38, 1);
                }
            }
        }
        v27 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    }
L_b40:
    sub_14081fe80(v27, a2, local_e8, (__clobbered_r9 & 0xffffffffffffff00) | ((a1->f0x484_8 & 4) >> 2));
    v40 = *(v256_u *)v21;
    v41 = *(v256_u *)v23;
    *(v256_u *)&local_148[16] = v41;
    *(v256_u *)local_148 = v40;
    if (a3 != 0) {
        v42 = (a1->f0x348_32 >> 21) & 1;
        if (v42) {
            v43 = trunc128_256(v41);
        } else {
            v44 = a1->f0x228_32;
            v43 = *(uint128_t *)&local_148[16];
            *(uint128_t *)&local_e8[48] = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
            *(uint128_t *)&local_148[16] = v_shuffle32x4(v43, *(uint128_u *)&local_e8[48], 0, 1, 6, 3);
        }
        v45 = (void *)a1->f0x3a0_64;
        sub_14522c4d0(a1, ((struct s_140006c10_32 *)(local_118)), local_148, VCALL(v45, 11)(v45, v43), !v42);
        v46 = *(v256_u *)local_118;
        *(v256_u *)&local_148[16] = *(v256_u *)&local_118[16];
        *(v256_u *)local_148 = v46;
    }
    v47 = *(uint128_t *)a4;
    v48 = a4->f0xc_32;
    v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
    v50 = v_fadd32x4(v47, v47);
    v51 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v52 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    v53 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    v54 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
    local_98 = v_fmul32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v54), v52, v_fneg32x4(v_fmuladd32x4(v51, v53, u128(0xbf800000bf800000, 0xbf800000bf800000)))), v_shuffle32x4(v_fmuladd32x4(v52, v50, v_fmul32x4(v53, v49)), v_fmuladd32x4(v_fneg32x4(v49), v54, v_fmul32x4(v51, v50)), 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)(((char *)((void *)a4)) + 32));
    sub_1408470f0(a1, local_88, &local_98, a3);
    v55 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    if (v55 == NULL) {
        v56 = a1->f0x2b0_32;
        v57 = (uint64_t)v56 & 0x1ffff;
        if (v57 != 0x1ffff) {
            v58 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3))));
            if (v58 != NULL) {
                v59 = *(uint32_u *)(v58->f0x28_64 + (v57 << 2));
                if (((v59 >> 17) & 0x3ff) == v56 >> 22) {
                    v60 = v58->f0x30_32;
                    if ((v59 & v60) == v60) {
                        v61 = (void *)v58->f0x0_64;
                        if (v61 != NULL) {
                            v62 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v61)) + (uint32_t)v57 * v58->f0x8_32 + 156));
                            if (v62 != NULL) {
                                sub_14109cc20(v62, local_118);
                                v63 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                                v55 = ((struct class_1463fa7b8 *)(*(ptr_u *)local_118));
                                a1->f0x3a8_64 = (uint64_t)v55;
                                if (v63 != NULL) {
                                    v64 = atomic_add32((uint64_t)&v63->f0x10_32, 0xffffffff);
                                    if (v64 == 1) {
                                        VCALL(v63, 0)(v63, 1);
                                    }
                                    v55 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                                }
                                if (v55 != NULL) goto L_b64;
                            }
                        }
                    }
                }
            }
        }
        v65 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v65 == NULL) {
            sub_140433170(local_118);
            a1->f0x3a8_64 = *(uint64_u *)local_118;
            *(uint64_u *)local_118 = 0;
        } else {
            ((struct class_1463fa7b8 *)(v65))->ctor();
            sub_1400f2130(local_118, v65);
            v66 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
            a1->f0x3a8_64 = *(uint64_u *)local_118;
            *(uint64_u *)local_118 = 0;
            if (v66 != NULL) {
                v67 = atomic_add32((uint64_t)&v66->f0x10_32, 0xffffffff);
                if (v67 == 1) {
                    VCALL(v66, 0)(v66, 1);
                    v68 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_118));
                    if (v68 != NULL) {
                        v69 = atomic_add32((uint64_t)&v68->f0x10_32, 0xffffffff);
                        if (v69 == 1) {
                            VCALL(v68, 0)(v68, 1);
                        }
                    }
                }
            }
        }
        v55 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    }
L_b64:
    if ((uint8_t)sub_140820320(v55, a2, v21, ((struct s_140820320_3 *)(local_148)), v25, a3, ((uint64_t)(local_88))) == 0) {
        return;
    }
    sub_1408211e0(a1, local_148);
    if ((uint8_t)sub_1403db2d0(a1->f0x394_32, a1->f0x485_8) == 0) {
        return;
    }
    v70 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    if (v70 != NULL) {
        sub_140820150(((struct s_140820150_0 *)(v70)), ((struct s_1402da0c0_46 *)(a1)));
        return;
    }
    v71 = a1->f0x2b0_32;
    v72 = (uint64_t)v71 & 0x1ffff;
    if (v72 != 0x1ffff) {
        v73 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
        if (v73 != NULL) {
            v74 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
            if (((v74 >> 17) & 0x3ff) == v71 >> 22) {
                v75 = v73->f0x30_32;
                if ((v74 & v75) == v75) {
                    v76 = (void *)v73->f0x0_64;
                    if (v76 != NULL) {
                        v77 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(((char *)(v76)) + (uint32_t)v72 * v73->f0x8_32 + 156));
                        if (v77 != NULL) {
                            sub_14109cc20(v77, local_118);
                            v78 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                            v70 = ((struct class_1463fa7b8 *)(*(ptr_u *)local_118));
                            a1->f0x3a8_64 = (uint64_t)v70;
                            if (v78 != NULL) {
                                v79 = atomic_add32((uint64_t)&v78->f0x10_32, 0xffffffff);
                                if (v79 == 1) {
                                    VCALL(v78, 0)(v78, 1);
                                }
                                v70 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
                            }
                            if (v70 != NULL) {
                                sub_140820150(((struct s_140820150_0 *)(v70)), ((struct s_1402da0c0_46 *)(a1)));
                                return;
                            }
                        }
                    }
                }
            }
        }
    }
    v80 = (struct class_1463fa7b8 *)sub_144f97130(480);
    if (v80 == NULL) {
        sub_140433170(local_118);
        a1->f0x3a8_64 = *(uint64_u *)local_118;
        *(uint64_u *)local_118 = 0;
    } else {
        ((struct class_1463fa7b8 *)(v80))->ctor();
        sub_1400f2130(local_118, v80);
        v81 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
        a1->f0x3a8_64 = *(uint64_u *)local_118;
        *(uint64_u *)local_118 = 0;
        if (__builtin_expect(!!(v81 == NULL), 0)) {
            v70 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
            sub_140820150(((struct s_140820150_0 *)(v70)), ((struct s_1402da0c0_46 *)(a1)));
            return;
        }
        v82 = atomic_add32((uint64_t)&v81->f0x10_32, 0xffffffff);
        if (v82 == 1) {
            VCALL(v81, 0)(v81, 1);
            v83 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_118));
            if (v83 != NULL) {
                v84 = atomic_add32((uint64_t)&v83->f0x10_32, 0xffffffff);
                if (v84 == 1) {
                    VCALL(v83, 0)(v83, 1);
                }
            }
        }
    }
    v70 = (struct s_1430c9ca0_32 *)a1->f0x3a8_64;
    sub_140820150(((struct s_140820150_0 *)(v70)), ((struct s_1402da0c0_46 *)(a1)));
    return;
}

__regs_t sub_1430ca500(struct s_1430ca500_0 *a1, uint128_t a2)
{
    uint64_t rax;
    struct s_1430ca500_32 *v1, *v11;
    uint128_t v2, v3, v6, v8, v10, v12;
    float v4, v5, v9, v13;
    uint32_t v7;
    uint8_t local_68[12];
    uint8_t local_58[16];

    v1 = (struct s_1430ca500_32 *)a1->f0x3a0_64;
    if (v1->f0x44_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_140463520)(a1, local_58, local_68,   &rax);
        v2 = *(uint32_u *)&local_68[8];
    } else {
        v3 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = f32_max_x86(as_f32((uint32_t)v3), as_f32((uint32_t)a2)) * 0.63661975f;
        v5 = f32_min_x86(1.0f, v4) * 0.6f;
        v6 = insert128(0x3f800000, as_u32(v5), 0, 32);
        v7 = -(int32_t)(v4 < 0.0f);
        v8 = insert128(v3, v7, 0, 32);
        v9 = as_f32(~v7 & as_u32(v5));
        if (!(v9 > 0.0f)) {
            v2 = 0;
        } else {
            VCALL(v1, 15)(v1, v8, v6);
            VCALL(v1, 34)(v1,   &v10);
            v11 = (struct s_1430ca500_32 *)a1->f0x3a0_64;
            VCALL(v11, 13)(v11);
            rax = VCALL(v11, 34)(v11,   &v12);
            v13 = (as_f32((uint32_t)v10) - as_f32((uint32_t)v12)) / v9;
            v2 = ~insert128(v10, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13)), 0, 32);
        }
    }
    return __regs(  rax,   v2);
}

uint64_t sub_1430ca600(struct s_1430ca9b0_0 *a1, void *a2, struct s_1430cb350_2 *a3, uint128_t a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51;
    uint64_t v2;
    uint32_t v52, v54, v56, v58;
    uint8_t v53, v55, v57, v59;
    v256_t v60;
    uint8_t local_f8[64];
    uint8_t local_b8[64];

    v1 = ((float (*)(FD_ANYARGS))sub_1430ca9b0)(a1, a4,   &v2);
    if (!(0.0f > as_f32((uint32_t)v1))) {
        sub_1430cb210(((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 2704)), local_b8, v1);
        sub_1430cb350(a1, local_f8, a3);
        v3 = *(uint128_t *)local_b8;
        v4 = *(uint128_t *)&local_b8[16];
        v5 = *(uint128_t *)&local_b8[32];
        v6 = *(uint32_u *)&local_f8[40];
        v7 = v_fsub32x4(*(uint128_t *)&local_f8[48], *(uint128_u *)&local_b8[48]);
        v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v9 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
        v10 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v11 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
        v12 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
        v14 = v_fmuladd32x4(v_fneg32x4(v11), v10, v_fmul32x4(v8, v9));
        v15 = v_fmuladd32x4(v_fneg32x4(v8), v13, v_fmul32x4(v12, v10));
        v16 = v_fmuladd32x4(v_fneg32x4(v12), v9, v_fmul32x4(v13, v11));
        v17 = v_shuffle32x4(v_fmul32x4(v14, v5), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rcpps(v19);
        v21 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v22 = v_shuffle32x4(v16, v14, 0, 4, 1, 5);
        v23 = *(uint32_u *)&local_f8[4];
        v24 = *(uint32_u *)&local_f8[8];
        v25 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v20, u128(0xbf800000bf800000, 0xbf800000bf800000))), v20, v20) & v_fcmp_une32x4(v19 ^ u128(0x8000000080000000, 0x8000000080000000), v19);
        v26 = *(uint32_u *)&local_f8[24];
        v27 = v_fmul32x4(v25, v_shuffle32x4(v22, v21, 0, 4, 1, 5));
        v28 = v_fmul32x4(v25, v_shuffle32x4(v22, v21, 2, 6, 3, 7));
        v29 = v_fmul32x4(v25, v_shuffle32x4(v_shuffle32x4(v16, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v30 = *(uint32_u *)local_f8;
        v31 = *(uint32_u *)&local_f8[16];
        v32 = *(uint32_u *)&local_f8[20];
        v33 = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
        v34 = *(uint32_u *)&local_f8[32];
        v35 = *(uint32_u *)&local_f8[36];
        v36 = v_fmuladd32x4(v29, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v37 = (uint32_t)v7;
        v38 = v_fmuladd32x4(v29, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v27, v_shuffle32x4(v34, v34, 0, 0, 0, 0))));
        v39 = v_fmuladd32x4(v29, v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
        sub_1430cb210(((struct s_140513ef0_32 *)(((char *)((void *)a1)) + 16)), local_f8, v1);
        v40 = *(uint128_t *)local_f8;
        v41 = *(uint128_t *)&local_f8[16];
        v42 = (uint32_t)v33;
        v43 = *(uint128_t *)&local_f8[32];
        v44 = (uint32_t)v36;
        v45 = v_fmuladd32x4(v43, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v40)));
        v46 = (uint32_t)v38;
        v47 = (uint32_t)v39;
        v48 = v_fmuladd32x4(v40, v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)&local_f8[48]);
        *(uint128_t *)local_f8 = v45;
        v49 = v_fmuladd32x4(v43, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v40)));
        *(uint128_t *)&local_f8[16] = v49;
        v50 = v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v40)));
        *(uint128_t *)&local_f8[32] = v50;
        v51 = v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v48));
        *(uint128_t *)&local_f8[48] = v51;
        v52 = movemask32x4(v_fcmp_olt32x4(v45 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
        v53 = ~(uint8_t)v52;
        if ((v53 & 7) != 0) {
            v2 = ((uint64_t)v52 & 0xffffffffffffff00) | v53;
        } else {
            v54 = movemask32x4(v_fcmp_olt32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
            v55 = ~(uint8_t)v54;
            if ((v55 & 7) != 0) {
                v2 = ((uint64_t)v54 & 0xffffffffffffff00) | v55;
            } else {
                v56 = movemask32x4(v_fcmp_olt32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                v57 = ~(uint8_t)v56;
                if ((v57 & 7) != 0) {
                    v2 = ((uint64_t)v56 & 0xffffffffffffff00) | v57;
                } else {
                    v58 = movemask32x4(v_fcmp_olt32x4(v51 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)));
                    v59 = ~(uint8_t)v58;
                    if ((v59 & 7) == 0) {
                        v2 = sub_1430cb590(a1, a2, ((struct s_14029a420_1 *)(local_f8)));
                        return v2;
                    }
                    v2 = ((uint64_t)v58 & 0xffffffffffffff00) | v59;
                }
            }
        }
    }
    v60 = *(v256_u *)a3;
    *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)a2 = v60;
    return v2;
}

void sub_1430ca950(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a3;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1430ca990;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1450b1260(a1, a2, ((struct s_140007b80_0 *)(local_20)));
    return;
}

int32_t sub_1430ca990(void *a1, void *a2)
{
    sub_144391050(((struct s_1400525e0_35 *)(*(uint64_u *)a2)), ((void *)(*(uint64_u *)a1)));
    return 0;
}

float sub_1430ca9b0(struct s_1430ca9b0_0 *a1, uint128_t a2)
{
    void *v1, *v8, *v9, *v42, *v44, *v76, *v109, *v120;
    uint32_t v2, v7;
    uint128_t v3, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v41, v43, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v106, v107,
        v108, v111, v112, v113, v114, v115, v116, v117, v118, v119, v121, v122;
    int32_t v4, v5, v6;
    uint64_t v39, v72, v105, v110;
    uint32_t local_234;
    uint32_t local_230;
    uint8_t local_22c[20];
    uint8_t local_218[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[48];
    uint8_t local_198[64];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (void *)a1->f0xa88_64;
    v2 = a1->f0xa84_32;
    ((__regs_t (*)(FD_ANYARGS))sub_1430cb730)(v2, v1, a2,   &v3);
    if (!(0.0f > as_f32((uint32_t)v3))) {
        v4 = a1->f0x14_32;
        v5 = f32_to_i32_trunc(as_f32((uint32_t)v3));
        v6 = v5 < v4 ? v5 : v4;
        if (v6 >= (int32_t)a1->f0xa74_32) {
            v7 = as_u32((float)v6);
        } else {
            sub_1430cb7c0(v2, v1, (uint32_t)v6, local_22c, ((uint64_t)(&local_230)));
            v8 = (void *)a1->f0x0_64;
            v9 = ((char *)((void *)a1)) + 5408;
            VCALL(v8, 2)(v8, local_118, (uint32_t)v6, local_22c);
            v10 = *(uint128_t *)local_118;
            v11 = *(uint128_t *)&local_118[16];
            v12 = *(uint128_t *)&local_118[32];
            local_234 = a2;
            v13 = *(uint32_u *)&local_118[40];
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = *(uint128_t *)&local_118[48];
            v16 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
            v17 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
            v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
            v19 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
            v20 = v_fadd32x4(v19, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
            v21 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v19), v20, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v22 = rsqrtps(v21);
            v23 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
            v24 = v_fadd32x4(v23, v18);
            v25 = v_fsub32x4(v23, v18);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
            v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
            v29 = (uint32_t)v26;
            v30 = v_fmuladd32x4(v10, v10, v_fmuladd32x4(v11, v11, v_fmul32x4(v12, v12)));
            v31 = *(uint32_u *)local_118;
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = *(uint32_u *)&local_118[20];
            v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
            v35 = (uint32_t)v_fcmp_olt32x4(0, v20);
            *(uint128_t *)local_1c8 = v_select32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v21, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v32, v14) & v_fcmp_olt32x4(v34, v14), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v21, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v32, v34), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v21, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v21, 4, 1, 2, 3)))));
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36);
            v38 = v_fround_rtz32x4(v_fmul32x4(v37, v15));
            v39 = v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
            v40 = rsqrtps(v30);
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v39 << 64) | v39, 0, 1, 2, 4);
            *(uint128_t *)&local_1c8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v30);
            sub_140cf6220(((struct s_140380920_0 *)(v9)), ((struct s_14007c4d0_32 *)(local_218)), local_1c8, 0);
            v41 = *(uint128_t *)&local_218[16];
            v42 = (void *)a1->f0x0_64;
            v44 = *(ptr_u *)v42;
            v43 = local_230;
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_22c[4] = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v41);
            VTCALL(v44, 2)(v42, local_158, v43);
            v46 = *(uint128_t *)local_158;
            v47 = *(uint128_t *)&local_158[16];
            v48 = *(uint128_t *)&local_158[32];
            v49 = *(uint32_u *)&local_158[20];
            v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
            v51 = v_shuffle32x4(v48, v_shuffle32x4(v46, v47, 0, 5, 2, 3), 4, 5, 2, 3);
            v52 = v_shuffle32x4(v_shuffle32x4(v46, v47, 4, 5, 2, 3), v48, 0, 5, 2, 3);
            v53 = v_shuffle32x4(v52, v52, 1, 2, 4, 4);
            v54 = v_fadd32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 6), v_shuffle32x4(v51, v51, 1, 2, 4, 5));
            v55 = v_fadd32x4(v54, v_shuffle32x4(v51, v51, 0, 1, 6, 4));
            v56 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v51, v54), v55, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v57 = rsqrtps(v56);
            v58 = v_shuffle32x4(v_shuffle32x4(v47, v48, 4, 5, 2, 3), v46, 2, 0, 5, 4);
            v59 = v_fadd32x4(v53, v58);
            v60 = v_fsub32x4(v58, v53);
            v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v62 = v_shuffle32x4(v59, v60, 4, 1, 2, 3);
            v63 = v_shuffle32x4(v59, v60, 0, 5, 2, 3);
            v65 = *(uint32_u *)local_158;
            v64 = (uint32_t)v61;
            v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
            v67 = (uint32_t)v_fcmp_olt32x4(0, v55);
            v68 = *(uint32_u *)&local_158[40];
            v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
            v70 = *(uint128_t *)&local_158[48];
            *(uint128_t *)local_1c8 = v_select32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v61, v61, 3, 3, 7, 7), v_shuffle32x4(v60, v56, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v66, v69) & v_fcmp_olt32x4(v50, v69), v_fmul32x4(v_shuffle32x4(v61, v61, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v59, v60, 1, 0, 6, 6), v56, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v50), v_fmul32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v63, v63, 1, 2), v56, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v62, v62, 0, 2, 5, 4), v56, 4, 1, 2, 3), v_shuffle32x4(v64, v64, 0, 0, 0, 0)))));
            v71 = v_fround_rtz32x4(v_fmul32x4(v37, v70));
            v72 = v_truncsats32to16x4(v_ftosi_rtz32x4(v71));
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v_shuffle32x4(v70, v_fmuladd32x4(v_fneg32x4(v71), u128(0x4200000042000000, 0x4200000042000000), v70), 4, 5, 2, 3), ((uint128_t)v72 << 64) | v72, 0, 1, 2, 4);
            v73 = v_fmuladd32x4(v46, v46, v_fmuladd32x4(v47, v47, v_fmul32x4(v48, v48)));
            v74 = rsqrtps(v73);
            *(uint128_t *)&local_1c8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73);
            sub_140cf6220(((struct s_140380920_0 *)(v9)), ((struct s_14007c4d0_32 *)(local_218)), local_1c8, 0);
            v75 = *(uint128_t *)&local_218[16];
            v76 = (void *)a1->f0x0_64;
            v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            VCALL(v76, 2)(v76, local_198, local_234);
            v78 = *(uint128_t *)local_198;
            v79 = *(uint128_t *)&local_198[16];
            v80 = *(uint128_t *)&local_198[32];
            v81 = *(uint32_u *)&local_198[20];
            v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
            v83 = v_shuffle32x4(v80, v_shuffle32x4(v78, v79, 0, 5, 2, 3), 4, 5, 2, 3);
            v84 = v_shuffle32x4(v_shuffle32x4(v78, v79, 4, 5, 2, 3), v80, 0, 5, 2, 3);
            v85 = v_shuffle32x4(v84, v84, 1, 2, 4, 4);
            v86 = v_fadd32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 6), v_shuffle32x4(v83, v83, 1, 2, 4, 5));
            v87 = v_fadd32x4(v86, v_shuffle32x4(v83, v83, 0, 1, 6, 4));
            v88 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v83, v86), v87, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v89 = rsqrtps(v88);
            v90 = v_shuffle32x4(v_shuffle32x4(v79, v80, 4, 5, 2, 3), v78, 2, 0, 5, 4);
            v91 = v_fadd32x4(v90, v85);
            v92 = v_fsub32x4(v90, v85);
            v93 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
            v94 = v_shuffle32x4(v91, v92, 4, 1, 2, 3);
            v95 = v_shuffle32x4(v91, v92, 0, 5, 2, 3);
            v96 = (uint32_t)v93;
            v97 = v_fmuladd32x4(v78, v78, v_fmuladd32x4(v79, v79, v_fmul32x4(v80, v80)));
            v98 = *(uint32_u *)local_198;
            v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            v100 = (uint32_t)v_fcmp_olt32x4(0, v87);
            v101 = *(uint32_u *)&local_198[40];
            v102 = v_shuffle32x4(v101, v101, 0, 0, 0, 0);
            *(uint128_t *)local_1c8 = v_select32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v93, v93, 3, 3, 7, 7), v_shuffle32x4(v92, v88, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v99, v102) & v_fcmp_olt32x4(v82, v102), v_fmul32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v91, v92, 1, 0, 6, 6), v88, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v99, v82), v_fmul32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v95, v95, 1, 2), v88, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v94, v94, 0, 2, 5, 4), v88, 4, 1, 2, 3)))));
            v103 = *(uint128_t *)&local_198[48];
            v104 = v_fround_rtz32x4(v_fmul32x4(v37, v103));
            v105 = v_truncsats32to16x4(v_ftosi_rtz32x4(v104));
            v106 = rsqrtps(v97);
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v_shuffle32x4(v103, v_fmuladd32x4(v_fneg32x4(v104), u128(0x4200000042000000, 0x4200000042000000), v103), 4, 5, 2, 3), ((uint128_t)v105 << 64) | v105, 0, 1, 2, 4);
            *(uint128_t *)&local_1c8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v97);
            sub_140cf6220(((struct s_140380920_0 *)(v9)), ((struct s_14007c4d0_32 *)(local_218)), local_1c8, 0);
            v107 = *(uint128_t *)&local_218[16];
            v108 = *(uint128_t *)&local_22c[4];
            v109 = (void *)a1->f0xa78_64;
            v110 = (uint64_t)(uint32_t)v6 << 4;
            v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v107, v107, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v112 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v75), v108);
            v113 = v_shuffle32x4(v_fmul32x4(v112, v112), 0, 0, 1, 2, 7);
            v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
            v115 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v107), v108), v112), 0, 0, 1, 2, 7);
            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
            v117 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
            local_1d8 = 0;
            local_1e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v118 = rcpps(v117);
            v119 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v117, v118, u128(0xbf800000bf800000, 0xbf800000bf800000))), v118, v118);
            sub_144e2ce30(((struct s_1402b1050_0 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v6 * 80 + 32)), local_218, &local_1d8, &local_1e8);
            v120 = ((char *)(v109)) + v110;
            v121 = insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v117)), 0, 32) & insert128(v119, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v119) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7))), 0.0f), 1.0f)), 0, 32);
            v122 = sub_1430cb7f0(*(uint32_u *)(((char *)(v120)) + 4), ((void *)(*(uint64_u *)(((char *)(v120)) + 8))), insert128(v121, as_u32(as_f32((uint32_t)v121) * *(float_u *)local_218), 0, 32), __noarg);
            v7 = as_u32(as_f32((uint32_t)v122) + (float)v6);
        }
    } else {
        v7 = 0xbf800000;
    }
    return as_f32(v7);
}

int8_t sub_1430cb210(struct s_14354a7b0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_58;
    uint128_t local_48;

    sub_14354a7b0(a1, &local_48, a3);
    v1 = sub_14354a8c0(a1, &local_58, a3);
    v2 = local_58;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    *(uint128_t *)(((char *)(a2)) + 48) = local_48;
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000))), v11, v_fneg32x4(v11)), v7);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
    *(uint128_t *)(((char *)(a2)) + 32) = v12;
    v14 = v_fmul32x4(v12, 0x3f800000);
    v15 = v_fmuladd32x4(v_fneg32x4(v13), 0x3f800000, v_shuffle32x4(v14, v14, 2, 0, 5, 7));
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    *(uint128_t *)a2 = v20;
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7)), v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
    return v1;
}

void sub_1430cb350(void *a1, void *a2, struct s_1430cb350_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47;
    uint8_t local_88[48];

    sub_144fde390(((struct s_140380920_0 *)(((char *)(a1)) + 5408)), local_88, 0);
    v1 = *(uint128_t *)local_88;
    v2 = *(uint32_u *)&local_88[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)&local_88[16];
    v5 = *(uint128_t *)&local_88[32];
    v6 = v_fadd32x4(v1, v1);
    v7 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v8 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v9 = v_shuffle32x4(v6, v6, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v6, v6, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v8, v6, v_fmul32x4(v9, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v3), v10, v_fmul32x4(v7, v6));
    v13 = v_fmuladd32x4(v_fneg32x4(v10), v8, v_fneg32x4(v_fmuladd32x4(v7, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v14 = v_fmul32x4(v_shuffle32x4(v11, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v15 = v_fmul32x4(v_shuffle32x4(v12, v_shuffle32x4(v13, v11, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v16 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v11, v12, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v16, v16, 1, 2, 4, 7);
    v21 = v_shuffle32x4(v16, v16, 2, 0, 5, 7);
    v22 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), *(uint128_u *)(((char *)((void *)a3)) + 48));
    v23 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v24 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v25 = v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v23, v18));
    v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fmul32x4(v20, v24));
    v27 = v_fmuladd32x4(v_fneg32x4(v20), v18, v_fmul32x4(v21, v19));
    v28 = v_shuffle32x4(v_fmul32x4(v25, v16), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rcpps(v30);
    v32 = a3->f0x28_32;
    v33 = v_shuffle32x4(v26, 0, 0, 4, 1, 5);
    v34 = a3->f0x4_32;
    v35 = v_fcmp_une32x4(v30 ^ u128(0x8000000080000000, 0x8000000080000000), v30) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))), v31, v31);
    v36 = v_shuffle32x4(v27, v25, 0, 4, 1, 5);
    v37 = a3->f0x18_32;
    v38 = a3->f0x8_32;
    v39 = v_fmul32x4(v35, v_shuffle32x4(v36, v33, 0, 4, 1, 5));
    v40 = v_fmul32x4(v35, v_shuffle32x4(v36, v33, 2, 6, 3, 7));
    v41 = v_fmul32x4(v35, v_shuffle32x4(v_shuffle32x4(v27, v25, 2, 6, 3, 7), v_shuffle32x4(v26, 0, 2, 6, 3, 7), 0, 4, 1, 5));
    v42 = a3->f0x0_32;
    v43 = a3->f0x10_32;
    v44 = a3->f0x14_32;
    v45 = a3->f0x20_32;
    v46 = a3->f0x24_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v41, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v42, v42, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v41, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    v47 = (uint32_t)v22;
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v41, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v39, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v41, v_shuffle32x4(v22, v22, 2, 2, 6, 6), v_fmuladd32x4(v40, v_shuffle32x4(v22, v22, 1, 1, 5, 5), v_fmul32x4(v39, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
    return;
}

uint64_t sub_1430cb590(void *a1, void *a2, struct s_1430cb590_2 *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t local_88[48];

    v1 = sub_144fde390(((struct s_140380920_0 *)(((char *)(a1)) + 5408)), local_88, 0);
    v2 = *(uint128_t *)local_88;
    v3 = *(uint32_u *)&local_88[12];
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)&local_88[32];
    v6 = *(uint128_t *)&local_88[16];
    v7 = v_fadd32x4(v2, v2);
    v8 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = a3->f0x8_32;
    v13 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v4));
    v14 = v_fmuladd32x4(v_fneg32x4(v4), v11, v_fmul32x4(v8, v7));
    v15 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v16 = a3->f0x18_32;
    v17 = a3->f0x28_32;
    v18 = a3->f0x38_32;
    v19 = v_fmul32x4(v_shuffle32x4(v14, v_shuffle32x4(v15, v13, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v20 = v_fmul32x4(v_shuffle32x4(v15, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v21 = v_fmul32x4(v_shuffle32x4(v13, v_shuffle32x4(v14, v15, 0, 5, 2, 3), 4, 5, 2, 3), v5);
    v22 = a3->f0x4_32;
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = a3->f0x0_32;
    v25 = a3->f0x10_32;
    v26 = a3->f0x14_32;
    v27 = a3->f0x20_32;
    v28 = a3->f0x24_32;
    v29 = a3->f0x30_32;
    v30 = a3->f0x34_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v20, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v19)));
    *(uint128_t *)(((char *)(a2)) + 16) = v_fmuladd32x4(v20, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v19)));
    *(uint128_t *)(((char *)(a2)) + 32) = v_fmuladd32x4(v20, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v20, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v21, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v6))));
    return v1;
}

__regs_t sub_1430cb730(uint32_t a1, void *a2, uint128_t a3)
{
    uint64_t rax;
    uint128_t v1;
    uint64_t v2;
    float v3, v4;

    if (a1 == 0) {
        v1 = 0;
    } else {
        rax = a1;
        v2 = 0;
        v1 = 0;
        v3 = -1.0f;
        for (;;) {
            v4 = *(float_u *)(((char *)(a2)) + (v2 << 2));
            if (!(as_f32((uint32_t)a3) >= v4)) break;
            v2 = v2 + 1;
            v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), v1, insert128(v1, as_u32(as_f32((uint32_t)v1) + 1.0f), 0, 32));
            if (rax == v2) {
                return __regs(  rax,   v1);
            }
            v3 = v4;
        }
        if (__builtin_expect(!!(v3 >= 0.0f), 0)) {
            v1 = insert128(a3, as_u32((as_f32((uint32_t)a3) - v3) / (v4 - v3) + as_f32((uint32_t)v1)), 0, 32);
        } else {
            v1 = 0xbf800000;
        }
    }
    return __regs(  rax,   v1);
}

void sub_1430cb7c0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2;
    uint32_t v3;

    v1 = (void *)a5;
    v2 = ((char *)(a2)) + ((uint64_t)a3 << 2);
    *(uint32_u *)a4 = *(uint32_u *)v2;
    if (a1 - 1 <= a3) {
        v3 = 0x3f800000;
    } else {
        v3 = *(uint32_u *)(((char *)(v2)) + 4);
    }
    *(uint32_u *)v1 = v3;
    return;
}

float sub_1430cb7f0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4)
{
    int64_t v1;
    uint64_t v2;
    float v3, v4;
    uint128_t v5, v6;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1;
    v2 = 0;
    for (;;) {
        v3 = *(float_u *)(((char *)(a2)) + (v2 << 2));
        if (v3 >= as_f32((uint32_t)a3)) break;
        v2 = v2 + 1;
        if ((uint64_t)v1 == v2) {
            return 0.0f;
        }
        a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v3), 0, 32);
    }
    v4 = (float)(int32_t)v2;
    v5 = (uint128_t)as_u32(1.0f / (float)v1);
    v6 = v_fmul32x4(v_shuffle32x4(insert128(a4, as_u32(v4 + 1.0f), 0, 32), insert128(a4, as_u32(v4), 0, 32), 0, 4, 2, 3), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    return f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), insert128(a3, as_u32(as_f32((uint32_t)a3) / v3), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000))), as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
}

void sub_1430cb870(struct s_1430cb870_0 *a1, struct s_140a8ad00_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v2, v5, v6, v7, v11, v13, v15;
    struct s_1430cb870_33 *v3, *v10, *v14;
    struct s_1430cb870_34 *v4;
    void *v8, *v22;
    struct s_1430cb870_35 *v9;
    bool v12, v16;
    v256_t v17;
    uint8_t v18;
    uint128_t v19, v20, v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    uint8_t local_d8[64];

    v1 = a1->f0x2b0_32;
    v2 = a7;
    v3 = (struct s_1430cb870_33 *)a6;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v5 = v1 & 0x1ffff;
    v6 = v4->f0x30_32;
    v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    v8 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5 * v4->f0x8_32 + v4->f0x0_64 : 0);
    v9 = (struct s_1430cb870_35 *)sub_1450ed6c0(*(uint32_u *)(((char *)(v8)) + 156));
    if ((a1->f0x346_8 & 2) != 0) {
        v10 = (struct s_1430cb870_33 *)sub_144fde790(a1->f0x40_32, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x4c_8);
        v11 = (uint32_t)sub_144fde700(((struct s_144fde700_0 *)(a1)));
    } else if (v9 == NULL || v9->f0x14c_8 == 0) {
        if ((a1->f0x34a_8 & 8) != 0 || *(uint8_t *)(((char *)(v8)) + 48) != 3) {
            v10 = NULL;
            v11 = 0xffffffff;
        } else {
            v10 = (struct s_1430cb870_33 *)sub_144efd1d0(((struct s_1400016d0_33 *)(v8)), 0);
            v11 = 0xffffffff;
        }
    } else {
        v10 = (struct s_1430cb870_33 *)v9->f0x10_64;
        if ((a1->f0x348_8 & 1) != 0) {
            v11 = 0xffffffff;
        } else {
            v11 = (int16_t)v9->f0x148_16;
        }
    }
    v12 = ((v3 != NULL) & (v10 == NULL)) != 0;
    v13 = v12 ? v2 : v11;
    v14 = v12 ? v3 : v10;
    if (__builtin_expect(!!(*(int32_u *)&g_147f0a8b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f0a8b8);
        if (*(uint32_u *)&g_147f0a8b8 == -1) {
            *(uint8_t *)&g_147f0a8b4 = (uint8_t)sub_1409d3e70(0x69c2e3c0, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_1455db934(&g_147f0a8b8);
        }
    }
    if (v14 == NULL || *(uint8_t *)&g_147f0a8b4 == 0) {
        v15 = v13;
    } else {
        v16 = (uint8_t)sub_145567980(v14->f0x9c_32) != 0;
        v15 = v16 ? 0xffffffff : v13;
        v14 = v16 ? NULL : v14;
    }
    v17 = *(v256_u *)a3;
    *(v256_u *)&local_d8[16] = *(v256_u *)(((char *)(a3)) + 16);
    *(v256_u *)local_d8 = v17;
    v18 = (uint8_t)sub_1453ed040(a1->f0x394_32);
    if (v18 != 0) {
        v19 = *(uint32_u *)&g_14abbef4c;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = *(uint128_t *)&local_d8[16];
        v22 = (void *)a5;
        v23 = v_fmuladd32x4(v20, *(uint128_t *)a4, v21);
        *(uint128_t *)&local_d8[48] = v21;
        v24 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v25 = v_shuffle32x4(v23, *(uint128_u *)&local_d8[48], 0, 1, 2, 7);
        v26 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), v25));
        v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
        *(uint128_t *)&local_d8[16] = v_shuffle32x4(v_shuffle32x4(v25, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v25), 0, 1, 2, 7);
        v28 = v_fmul32x4(v20, *(uint128_u *)v22);
        v29 = v_fmul32x4(v28, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v30 = (v29 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v31 = v_ftosi_rtz32x4(v_fadd32x4(v29, v30));
        v32 = v_sitof32x4(v31);
        v33 = v_fmuladd32x4(v32, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v32, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v28, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v34 = v_fmul32x4(v33, v33);
        v35 = v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v31 & u128(0x100000001, 0x100000001);
        v37 = v_fmuladd32x4(v_fmul32x4(v34, v33), v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v33);
        v38 = v_select32x4(v_eq32x4(v36, 0), v37, v35);
        v39 = v_select32x4(v_sub32x4(0, v36), v37, v35);
        v40 = v_select32x4(v_eq32x4(v31 & u128(0x200000002, 0x200000002), 0), v38, v38 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = v_select32x4(v_eq32x4(v_sub32x4(v31, v_eq32x4(v30, v30)) & u128(0x200000002, 0x200000002), 0), v39, v39 ^ u128(0x8000000080000000, 0x8000000080000000));
        v42 = (uint32_t)v40;
        v43 = (uint32_t)v41;
        v44 = v_shuffle32x4(v40, v41, 2, 2, 6, 6);
        v45 = v_shuffle32x4(v41, v40, 2, 2, 6, 6);
        v46 = *(uint32_u *)local_d8;
        v47 = *(uint32_u *)&local_d8[8];
        v48 = *(uint32_u *)&local_d8[4];
        v49 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v40, v41, 1, 1, 5, 5), v_shuffle32x4(v43, v43, 0, 0, 0, 0)), v_shuffle32x4(v44, v44, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v40, 1, 1, 5, 5)), v_shuffle32x4(v45, v45, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v50 = *(uint32_u *)&local_d8[12];
        v51 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        v52 = v_shuffle32x4(v51, v49, 0, 5, 2, 7);
        v53 = v_shuffle32x4(v51, v49, 4, 1, 2, 7);
        *(uint128_t *)local_d8 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_shuffle32x4(v53, v53, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle64x2(v49, v51, 1, 2), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v52, v52, 3, 2, 5, 4), v_fmul32x4(v49, v_shuffle32x4(v50, v50, 0, 0, 0, 0)))));
    }
    sub_140a8ad00(a2, local_d8, v14, v15, v18);
    return;
}

float sub_1430cbd00(struct s_1430cbd00_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v43, v44, v45,
        v46, v47;
    uint64_t v32;
    float v40, v41, v42, v48, v49, v50;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[48];
    uint8_t local_128[32];
    uint8_t local_f8[64];

    if ((uint8_t)sub_1430cc110(a1) == 0) {
        v1 = 0x3f800000;
    } else {
        v2 = (void *)a1->f0x780_64;
        v3 = ((char *)((void *)a1)) + 320;
        VCALL(v2, 6)(v2, local_f8);
        v4 = *(uint128_t *)local_f8;
        v5 = *(uint128_t *)&local_f8[16];
        v6 = *(uint128_t *)&local_f8[32];
        v7 = *(uint32_u *)&local_f8[40];
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = *(uint128_t *)&local_f8[48];
        v10 = v_shuffle32x4(v6, v_shuffle32x4(v4, v5, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v4, 2, 0, 5, 4);
        v18 = v_fadd32x4(v17, v12);
        v19 = v_fsub32x4(v17, v12);
        v20 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v15, v_fmul32x4(v16, v16)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v21 = v_shuffle32x4(v18, v19, 4, 1, 2, 3);
        v22 = v_shuffle32x4(v18, v19, 0, 5, 2, 3);
        v23 = (uint32_t)v20;
        v24 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v5, v5, v_fmul32x4(v6, v6)));
        v25 = *(uint32_u *)local_f8;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = *(uint32_u *)&local_f8[20];
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (uint32_t)v_fcmp_olt32x4(0, v14);
        *(uint128_t *)local_158 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v_shuffle32x4(v19, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v8) & v_fcmp_olt32x4(v28, v8), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v18, v19, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v22, v22, 1, 2), v15, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v21, v21, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
        v30 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v31 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v30, v30), v9));
        v32 = v_truncsats32to16x4(v_ftosi_rtz32x4(v31));
        v33 = rsqrtps(v24);
        *(uint128_t *)&local_158[16] = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v31), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), ((uint128_t)v32 << 64) | v32, 0, 1, 2, 4);
        *(uint128_t *)&local_158[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v24);
        sub_140cf6220(((struct s_140380920_0 *)(v3)), ((struct s_14007c4d0_32 *)(local_128)), local_158, 0);
        sub_140cf5eb0(((struct s_140380920_0 *)(v3)), ((struct s_14007c4d0_32 *)(local_158)));
        sub_140cf5e20(v3, &local_168);
        v34 = *(uint128_t *)&local_128[16];
        v35 = local_168;
        local_178 = v_sub16x8(v34, v35);
        v36 = v_shuffle32x4(v_fsub32x4(v34, v35), local_178, 0, 1, 2, 7);
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v38 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
        v39 = v_fmul32x4(v38, v38);
        v40 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)));
        v41 = as_f32(rsqrtss(as_u32(v40)));
        v42 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v40) & as_u32(f32_fma(f32_fma(-0.5f, v41 * v41 * v40, 0.5f), v41, v41) * v40));
        if (!(v42 > 0.0f)) {
            v1 = 0x3f800000;
        } else {
            v43 = *(uint128_t *)&local_158[16];
            local_188 = v_sub16x8(v34, v43);
            v44 = v_shuffle32x4(v_fsub32x4(v34, v43), local_188, 0, 1, 2, 7);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v46 = v_fmuladd32x4(v_shuffle64x2(v45, v45, 1, 3), 0x4200000042000000, v44);
            v47 = v_fmul32x4(v46, v46);
            v48 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            v49 = as_f32(rsqrtss(as_u32(v48)));
            v50 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v48), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v49 * v49 * v48, -0.5f, 0.5f), v49, v49) * v48), 0, 32)));
            v1 = as_u32(f32_min_x86((v50 + 0.2f) / (v42 + 0.2f), 1.0f));
        }
    }
    return as_f32(v1);
}

int8_t sub_1430cc110(struct s_1430cc110_0 *a1)
{
    uint8_t v1;
    void *v2, *v6;
    uint128_t v3, v4, v5, v7;
    uint128_t local_28;

    if (a1->f0x10_16 != 2) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0x780_64;
        VCALL(v2, 22)(v2, &local_28);
        v3 = local_28;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (3.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
            v1 = 1;
        } else {
            v6 = (void *)a1->f0x780_64;
            v7 = VCALL(v6, 23)(v6, 3.0f);
            v1 = 1.0f > as_f32((uint32_t)v7);
        }
    }
    return v1;
}

int8_t class_1463cbb20::sub_1430cc190()
{
    uint32_t v1, v4, v5, v7, v8, v9;
    uint128_t v2, v6, v11, v12, v13, v14, v15, v16, v19, v20, v21, v22, v23;
    struct s_1430cc190_32 *v3;
    void *v10;
    uint8_t v17;
    struct s_144fde660_0 *v18;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = this->f0x18_32;
    v2 = *(uint128_t *)(((char *)((void *)this)) + 720);
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    v4 = v1 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v8 = (v7 & v5) ^ v5;
    v9 = ((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8;
    v10 = (void *)(v9 == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0);
    v11 = *(uint128_t *)(((char *)(v10)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v12, v12, 1, 3), v11), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v6, v6, 1, 3), v_fneg32x4(v2)));
    if (__builtin_expect(!!((int8_t)this->f0x7cc_8 < 0 || (int8_t)this->f0x7d1_8 <= -1), 0)) {
        v13 = v_shuffle32x4(v13, 0, 0, 1, 6, 3);
    }
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = (uint8_t)(v_fcmp_olt32x4(0x38d1b717, v16) & v_fcmp_olt32x4(v16, 0x41c80000)) & 1;
    if (v17 != 0) {
        v18 = (struct s_144fde660_0 *)this->vt->vf22(this, v9, v10, v8);
        sub_144fde390(v18, local_58, 0);
        v19 = *(uint128_t *)&local_58[16];
        local_68 = v19;
        v20 = v_shuffle32x4(v_fadd32x4(v19, v13), local_68, 0, 1, 2, 7);
        v21 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v22 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v21, v21), v20));
        v23 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
        *(uint128_t *)&local_58[16] = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v20), 0, 1, 2, 7);
        sub_145c08290(((struct s_14008e810_0 *)(this)), local_58);
    }
    return v17;
}

uint64_t sub_1430cc340(struct s_1430cc340_0 *a1)
{
    struct s_144e40a00_0 *v1;
    uint32_t v2, v4, v5, v6, v8, v60, v63, v64, v65;
    struct s_1430cc340_32 *v3;
    uint64_t v7, v61, v73, v95;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v66, v67, v68, v69, v70, v71, v72,
        v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v96, v103;
    struct s_1430cc340_33 *v58;
    struct s_1430cc340_34 *v59;
    struct s_1430cc340_35 *v62;
    struct s_1430cc340_36 *v93;
    struct s_1430cc340_37 *v94;
    v256_t v97, v98;
    struct s_1450cb0e0_0 *v99;
    void *v100, *v101;
    struct s_144e40a00_0 *v102;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[64];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[112];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_144e40a00_0 *)sub_1430ccbd0(a1);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x2b0_32;
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    v4 = v2 & 0x1ffff;
    v5 = v3->f0x30_32;
    v6 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    v7 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4 * v3->f0x8_32 + v3->f0x0_64 : 0;
    v8 = *(uint32_u *)(v7 + 156);
    v1 = (struct s_144e40a00_0 *)sub_1450bb780(v8);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v9 = *(uint128_t *)(v7 + 96);
    v10 = *(uint128_t *)(v7 + 80);
    v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v9), u128(0x3f800000, 0x0));
    v18 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v19 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v20 = v_fmuladd32x4(v_fneg32x4(v19), v12, v_fmul32x4(v11, v18));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v23) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v24 = rsqrtps(v23);
        v25 = v_fmul32x4(v_fmul32x4(v24, v24), v23);
        v26 = v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(v25, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24));
    } else {
        v27 = v_fmuladd32x4(u128(0x3f800000, 0x0), v19 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v18));
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v31 = rsqrtps(v30);
            v32 = v_fmul32x4(v_fmul32x4(v31, v31), v30);
            v26 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(v32, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
        } else {
            v33 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v12, v_fmul32x4(v11, 0x3f800000));
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v26 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37)), 0x3f800000);
        }
    }
    v38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 1, 2, 4, 7)), v18, v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), v19));
    v39 = v_shuffle32x4(v17, v_shuffle32x4(v26, v38, 0, 5, 2, 3), 4, 5, 2, 3);
    v40 = v_shuffle32x4(v_shuffle32x4(v26, v38, 4, 5, 2, 3), v17, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v42 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
    v43 = v_fadd32x4(v42, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
    v44 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v42), v43, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = rsqrtps(v44);
    v46 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
    v47 = v_shuffle32x4(v17, v17, 2, 2, 6, 6);
    v48 = v_shuffle32x4(v_shuffle32x4(v38, v17, 4, 5, 2, 3), v26, 2, 0, 5, 4);
    v49 = (uint32_t)v26;
    v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
    v51 = v_fadd32x4(v48, v41);
    v52 = v_fsub32x4(v48, v41);
    v53 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v54 = v_shuffle32x4(v51, v52, 4, 1, 2, 3);
    v55 = v_shuffle32x4(v51, v52, 0, 5, 2, 3);
    v56 = (uint32_t)v53;
    v57 = (uint32_t)v_fcmp_olt32x4(0, v43);
    *(uint128_t *)local_1c8 = v_select32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v53, v53, 3, 3, 7, 7), v_shuffle32x4(v52, v44, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v47) & v_fcmp_olt32x4(v50, v47), v_fmul32x4(v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v51, v52, 1, 0, 6, 6), v44, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v50, v46), v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v55, v55, 1, 2), v44, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v54, v54, 0, 2, 5, 4), v44, 4, 1, 2, 3)))));
    *(uint128_t *)&local_1c8[32] = v_fadd32x4(v_shuffle32x4(v10, v_shuffle32x4(v9, v10, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
    *(uint128_t *)&local_1c8[16] = *(uint128_t *)(v7 + 112);
    v58 = (struct s_1430cc340_33 *)sub_1450ed6c0(v8);
    if (v58 == NULL) {
        v59 = NULL;
    } else {
        v59 = (struct s_1430cc340_34 *)v58->f0x10_64;
    }
    if ((a1->f0x346_8 & 1) != 0) {
        v60 = a1->f0x3c0_32;
        v61 = (uint64_t)v60 & 0x1ffff;
        if (v61 != 0x1ffff) {
            v62 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v60 >> 17) & 0x1f) << 3))));
            if (__builtin_expect(!!(v62 != NULL && v59 != NULL), 1)) {
                v63 = *(uint32_u *)(v62->f0x28_64 + (v61 << 2));
                if (((v63 >> 17) & 0x3ff) == v60 >> 22) {
                    v64 = v62->f0x30_32;
                    if ((v63 & v64) == v64 && v62->f0x0_64 != 0) {
                        v65 = v59->f0x30_32;
                        if (((uint32_t)28 >> (v65 & 0x1f)) & 1) {
                            if ((uint8_t)sub_144efcdd0(v59->f0x9c_32) == 0 || ((uint8_t)v65 == 2 && (uint8_t)(v59->f0xfa_8 - 12) <= 2)) {
                                sub_14012c540(((struct s_14007c4d0_32 *)(local_168)), v59, (uint32_t)(int16_t)v58->f0x148_16, 1);
                                v66 = *(uint128_t *)(((char *)((void *)a1)) + 800);
                                v67 = *(uint128_t *)(((char *)((void *)a1)) + 816);
                                v68 = *(uint128_t *)&local_168[16];
                                v69 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v70 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v71 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v69, v69);
                                v72 = v_fround_rtz32x4(v_fmul32x4(v71, v66));
                                v73 = v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                                v74 = *(uint128_t *)local_168;
                                v75 = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), ((uint128_t)v73 << 64) | v73, 0, 1, 2, 4);
                                v76 = *(uint128_t *)&local_168[32];
                                v77 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v78 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v77, v77, 1, 3), 0x4200000042000000, v75), v76);
                                v79 = v_shuffle32x4(v74, v74, 1, 2, 4, 7);
                                v80 = v_fneg32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7));
                                v81 = v_fmuladd32x4(v80, v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7), v79));
                                v82 = v_fadd32x4(v81, v81);
                                v83 = *(uint32_u *)&local_168[12];
                                v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                                *(uint128_t *)&local_1c8[48] = v68;
                                v85 = *(uint32_u *)local_168;
                                v86 = *(uint32_u *)&local_168[4];
                                v87 = *(uint32_u *)&local_168[8];
                                v88 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v79)), v_fmuladd32x4(v84, v82, v_fadd32x4(v78, v68))), *(uint128_u *)&local_1c8[48], 0, 1, 2, 7);
                                v89 = v_fround_rtz32x4(v_fmul32x4(v88, v71));
                                v90 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v89));
                                v91 = v_shuffle32x4(v70, v67, 0, 5, 2, 7);
                                *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v88), 0, 1, 2, 7);
                                v92 = v_shuffle32x4(v70, v67, 4, 1, 2, 7);
                                *(uint128_t *)local_1c8 = v_fmuladd32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v_shuffle32x4(v92, v92, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v86, v86, 0, 0, 0, 0), v_shuffle64x2(v67, v70, 1, 2), v_fmuladd32x4(v_shuffle32x4(v85, v85, 0, 0, 0, 0), v_shuffle32x4(v91, v91, 3, 2, 5, 4), v_fmul32x4(v84, v67))));
                                *(uint128_t *)&local_1c8[32] = v76;
                            }
                        }
                    }
                }
            }
        }
    }
    v93 = (struct s_1430cc340_36 *)a1->f0x50_64;
    sub_144e40a00(v1, &local_1d8);
    sub_144fe4920(v1, &local_1e8);
    if ((a1->f0x346_8 & 0x20) != 0) {
        v94 = (struct s_1430cc340_37 *)a1->f0x3a8_64;
        if (v94 != NULL && (int32_t)v94->f0x1d4_32 >= 0) {
            if ((uint8_t)sub_145002ec0(a1) != 0) {
                sub_1453ed050(local_1c8, v94, a1);
            }
        }
    }
    v95 = sub_140c9a160(((void *)(a1->f0x50_64)), a1->f0x58_32, __noarg);
    local_d8 = local_1e8;
    v96 = local_1d8;
    local_e8 = v96;
    sub_1430cb870(a1, ((struct s_140a8ad00_0 *)(local_168)), local_1c8, &local_e8, ((uint64_t)(&local_d8)), ((uint64_t)(v93)), (uint32_t)v95);
    if ((void *)&a1->f0x50_64 != local_168) {
        sub_140792c10(((char *)((void *)a1)) + 80, ((struct s_1400016d0_33 *)(*(uint64_u *)local_168)));
    }
    a1->f0xb8_64 = *(uint64_u *)&local_168[104];
    v97 = *(v256_u *)&local_168[8];
    v98 = *(v256_u *)&local_168[40];
    *(v256_u *)(((char *)((void *)a1)) + 152) = *(v256_u *)&local_168[72];
    *(v256_u *)(((char *)((void *)a1)) + 120) = v98;
    *(v256_u *)&a1->f0x58_32 = v97;
    v99 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_168));
    if (v99 != NULL) {
        sub_1450cb0e0(v99, local_168);
    }
    if (v93 == NULL) {
        v93 = (struct s_1430cc340_36 *)a1->f0x50_64;
    }
    v100 = ((char *)((void *)a1)) + 704;
    *(uint128_t *)v100 = local_1d8;
    v101 = ((char *)((void *)a1)) + 720;
    *(uint128_t *)v101 = local_1e8;
    if (v93 != NULL) {
        v102 = (struct s_144e40a00_0 *)sub_1450bb780(v93->f0x9c_32);
        if (v102 != NULL) {
            sub_144e40a00(v102, &local_178);
            *(uint128_t *)v100 = v_fsub32x4(*(uint128_t *)v100, local_178);
            sub_144fe4920(v102, &local_188);
            v103 = local_188;
            goto L_b38;
        }
    }
    local_188 = 0;
    local_178 = 0;
    v103 = 0;
L_b38:
    *(uint128_t *)v101 = v_fsub32x4(*(uint128_t *)v101, v103);
    sub_140c9a3c0(a1, ((struct s_140006c10_32 *)(local_168)));
    local_f8 = *(uint128_t *)&local_168[16];
    sub_1412fe420(a1, &local_f8);
    v1 = (struct s_144e40a00_0 *)sub_141ff7400(((struct s_1401416f0_16 *)(a1)), ((struct s_141ff7400_1 *)(((char *)((void *)a1)) + 80)));
    a1->f0x484_8 = a1->f0x484_8 | 2;
    return (uint64_t)v1;
}

int32_t sub_1430ccbd0(struct s_1430ccbd0_0 *a1)
{
    uint32_t v1, v4, v5, v9, v13, v14, v15;
    uint64_t v2, v11;
    struct s_1430ccbd0_32 *v3;
    void *v6;
    struct s_1430ccbd0_33 *v7;
    uint8_t v8, v10;
    struct s_1430ccbd0_34 *v12;

    if ((a1->f0x484_8 & 8) == 0) {
        return 0;
    }
    v1 = a1->f0x2b0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_32;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64);
    if (__builtin_expect(!!(v6 == NULL || a1->f0x394_32 != 3), 0)) {
        return 0;
    }
    v7 = (struct s_1430ccbd0_33 *)sub_1450ed6c0(*(uint32_u *)(((char *)(v6)) + 156));
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x10_64 != 0;
    }
    v9 = a1->f0x3c0_32;
    v10 = 1;
    v11 = (uint64_t)v9 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3))));
        if (v12 != NULL) {
            v13 = v12->f0x30_32;
            v14 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            v15 = (v14 & v13) ^ v13;
            v10 = (v12->f0x0_64 == 0) | ((((v9 >> 22) ^ ((v14 >> 17) & 0x3ff)) | v15) != 0);
        }
    }
    if (__builtin_expect(!!((v8 & v10) != 0), 1)) {
        return 0;
    }
    if (a1->f0x50_64 != 0) {
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if ((v8 | ((a1->f0x346_8 & 2) >> 1)) != 0 || *(uint8_t *)(((char *)(v6)) + 48) != 3 || (a1->f0x34a_8 & 8) != 0) {
        return 0;
    }
    if (sub_144efd1d0(((struct s_1400016d0_33 *)(v6)), 0) == 0) {
        return 0;
    }
    a1 = NULL;
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}
