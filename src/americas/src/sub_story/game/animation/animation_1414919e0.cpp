#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414919e0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"
#include "americas/src/sub_story/game/peds/peds_14528f110.h"
#include "americas/src/sub_story/game/camera/camera_1453ed600.h"

void *class_1466dfd90::vf8(void *a2)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60,
        v61, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint64_t v56, v63;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[64];
    uint8_t local_108[64];

    v1 = this->f0xe0_32;
    if (v1 != 3 && v1 != 1) {
        if (v1 != 2) {
            return a2;
        }
        if (sub_14528f110(this, 1) != 0) {
            sub_141491ff0(local_108, ((struct class_14655f2f0 *)(sub_14528f110(this, 0))));
            sub_141491ff0(local_148, ((struct class_14655f2f0 *)(sub_14528f110(this, 1))));
            v2 = *(uint128_t *)local_148;
            v3 = *(uint128_t *)&local_148[16];
            v4 = *(uint128_t *)&local_148[32];
            v5 = *(uint32_u *)&local_148[40];
            v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            local_208 = v2;
            v7 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
            v8 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
            v9 = v_shuffle32x4(v8, v8, 1, 2, 4, 4);
            v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 6), v_shuffle32x4(v7, v7, 1, 2, 4, 5));
            v11 = v_fadd32x4(v10, v_shuffle32x4(v7, v7, 0, 1, 6, 4));
            v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v7, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = rsqrtps(v12);
            v14 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
            v15 = v_fadd32x4(v9, v14);
            v16 = v_fsub32x4(v14, v9);
            v17 = (uint32_t)v_fcmp_olt32x4(0, v11);
            v18 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v19 = v_shuffle32x4(v15, v16, 4, 1, 2, 3);
            v20 = v_shuffle32x4(v15, v16, 0, 5, 2, 3);
            v21 = (uint32_t)v18;
            v22 = *(uint32_u *)local_148;
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = *(uint32_u *)&local_148[20];
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = *(uint128_t *)local_108;
            v27 = *(uint128_t *)&local_108[16];
            v28 = *(uint128_t *)&local_108[32];
            local_218 = v_select32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v18, v18, 3, 3, 7, 7), v_shuffle32x4(v16, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v25, v6) & v_fcmp_olt32x4(v23, v6), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v15, v16, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v23, v25), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v20, v20, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v19, v19, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v21, v21, 0, 0, 0, 0)))));
            v29 = v_shuffle32x4(v28, v_shuffle32x4(v26, v27, 0, 5, 2, 3), 4, 5, 2, 3);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 6), v_shuffle32x4(v29, v29, 1, 2, 4, 5));
            v31 = v_fadd32x4(v30, v_shuffle32x4(v29, v29, 0, 1, 6, 4));
            v32 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v29, v30), v31, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v33 = rsqrtps(v32);
            v34 = v_shuffle32x4(v_shuffle32x4(v26, v27, 4, 5, 2, 3), v28, 0, 5, 2, 3);
            v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 4);
            v36 = v_shuffle32x4(v_shuffle32x4(v27, v28, 4, 5, 2, 3), v26, 2, 0, 5, 4);
            v37 = v_fadd32x4(v36, v35);
            v38 = v_fsub32x4(v36, v35);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v40 = v_shuffle32x4(v37, v38, 4, 1, 2, 3);
            v41 = *(uint32_u *)&local_108[20];
            v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
            v43 = (uint32_t)v39;
            v44 = v_shuffle32x4(v37, v38, 0, 5, 2, 3);
            v45 = *(uint32_u *)local_108;
            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            v47 = *(uint32_u *)&local_108[40];
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = local_218;
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_178[12] = 0x3f800000;
            *(uint64_u *)&local_178[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_178[40] = 0x3f8000003f800000;
            v50 = this->f0x33c_32;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            *(uint128_t *)local_1a8 = v49;
            v52 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            local_1e8 = v51;
            v53 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v52, v52);
            v54 = *(uint128_t *)&local_148[48];
            v55 = v_fround_rtz32x4(v_fmul32x4(v53, v54));
            v56 = v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v54, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), ((uint128_t)v56 << 64) | v56, 0, 1, 2, 4);
            v57 = local_208;
            v58 = v_fmuladd32x4(v4, v4, v_fmuladd32x4(v3, v3, v_fmul32x4(v57, v57)));
            v59 = (uint32_t)v_fcmp_olt32x4(0, v31);
            v60 = rsqrtps(v58);
            *(uint128_t *)local_1d8 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v_shuffle32x4(v38, v32, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v46, v48) & v_fcmp_olt32x4(v42, v48), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v37, v38, 1, 0, 6, 6), v32, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v46, v42), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v44, v44, 1, 2), v32, 0, 5, 2, 3), v_shuffle32x4(v39, v39, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v40, v40, 0, 2, 5, 4), v32, 4, 1, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0)))));
            v61 = *(uint128_t *)&local_108[48];
            *(uint128_t *)&local_1a8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v58);
            v62 = v_fround_rtz32x4(v_fmul32x4(v53, v61));
            v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v62));
            *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v62), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
            v64 = v_fmuladd32x4(v28, v28, v_fmuladd32x4(v27, v27, v_fmul32x4(v26, v26)));
            v65 = rsqrtps(v64);
            *(uint128_t *)&local_1d8[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
            local_1f8 = v51;
            sub_1453ed600(local_178, ((struct s_140820320_3 *)(local_1d8)), ((struct s_140006c10_32 *)(local_1a8)), &local_1f8, ((uint64_t)(&local_1e8)));
            v66 = *(uint128_t *)local_178;
            v67 = *(uint32_u *)&local_178[12];
            v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
            v69 = *(uint128_t *)&local_178[32];
            v70 = *(uint128_t *)&local_178[16];
            v71 = v_fadd32x4(v66, v66);
            v72 = v_shuffle32x4(v66, v66, 1, 2, 4, 7);
            v73 = v_shuffle32x4(v66, v66, 2, 0, 5, 7);
            v74 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
            v75 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
            v76 = v_fmuladd32x4(v73, v71, v_fmul32x4(v74, v68));
            v77 = v_fmuladd32x4(v_fneg32x4(v68), v75, v_fmul32x4(v72, v71));
            v78 = v_fmuladd32x4(v_fneg32x4(v75), v73, v_fneg32x4(v_fmuladd32x4(v72, v74, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v77, v_shuffle32x4(v78, v76, 0, 5, 2, 3), 4, 5, 2, 3), v69);
            *(uint128_t *)(((char *)(a2)) + 16) = v_fmul32x4(v_shuffle32x4(v76, v_shuffle32x4(v77, v78, 0, 5, 2, 3), 4, 5, 2, 3), v69);
            *(uint128_t *)(((char *)(a2)) + 32) = v_fmul32x4(v_shuffle32x4(v78, v_shuffle32x4(v76, v77, 0, 5, 2, 3), 4, 5, 2, 3), v69);
            v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)(a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v70);
            return a2;
        }
    }
    sub_141491ff0(a2, ((struct class_14655f2f0 *)(sub_14528f110(this, 0))));
    return a2;
}

void sub_141491ff0(void *a1, struct class_14655f2f0 *a2)
{
    struct s_141491ff0_32 *v1;
    struct s_141491ff0_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint128_t local_228;
    uint8_t local_218[16];
    uint8_t local_208[22];
    uint8_t local_1e8[72];
    uint8_t local_1a0[20];
    uint8_t local_188[64];
    uint8_t local_148[24];
    uint8_t local_108[160];

    sub_144f92480(((struct s_140075a70_38 *)(local_1e8)));
    *(uint64_u *)local_1a0 = 0;
    *(uint64_u *)&local_1a0[12] = 0;
    sub_14521d290(((struct s_140075a70_38 *)(local_1e8)), local_1a0, 24);
    *(uint64_u *)local_208 = 0x765c7d5f;
    *(uint16_u *)&local_208[8] = 7938;
    *(uint64_u *)&local_208[12] = 0xa8219307;
    *(uint16_u *)&local_208[20] = 7936;
    ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_188))->ctor_6(0, 0, &g_14abbebc8);
    *(ptr_u *)local_188 = (void *)&g_146727740;
    *(uint32_u *)&local_188[48] = 2;
    *(ptr_u *)&local_188[56] = local_208;
    sub_144db8f30(((struct class_14667a880 *)(local_188)), ((struct s_140075a70_38 *)(local_1e8)));
    sub_14521d3d0(((struct s_140034e90_1 *)(local_148)), ((struct s_140075a70_38 *)(local_1e8)), local_108, 160, 1);
    *(uint64_u *)&local_148[16] = *(uint64_u *)&g_1498fb0a0;
    *(uint64_u *)local_218 = 0;
    *(uint64_u *)&local_218[8] = 0x3f80000000000000;
    local_228 = 0;
    a2->vt->vf4__purecall(a2);
    sub_14521d490(a2, local_148, __noarg);
    v1 = ((struct s_140006000_32 *)(*(ptr_u *)&local_148[8]));
    sub_1401cfec0(((void *)(*(uint64_u *)local_148)), ((void *)(v1->f0x0_64)), v1->f0x30_32, 0x765c7d5f, 0, ((uint64_t)(&local_228)));
    v2 = ((struct s_140006000_32 *)(*(ptr_u *)&local_148[8]));
    sub_1401cfec0(((void *)(*(uint64_u *)local_148)), ((void *)(v2->f0x0_64)), v2->f0x30_32, 0xa8219307, 0, ((uint64_t)(local_218)));
    v3 = *(uint128_t *)local_218;
    v4 = *(uint32_u *)&local_218[12];
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = local_228;
    v7 = v_fadd32x4(v3, v3);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v10 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v11 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v12 = v_fmuladd32x4(v9, v7, v_fmul32x4(v10, v5));
    v13 = v_fmuladd32x4(v_fneg32x4(v5), v11, v_fmul32x4(v8, v7));
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v9, v_fneg32x4(v_fmuladd32x4(v8, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)a1 = v_shuffle32x4(v13, v_shuffle32x4(v14, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 16) = v_shuffle32x4(v12, v_shuffle32x4(v13, v14, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 32) = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)(((char *)(a1)) + 48) = v6;
    sub_144e3f350(((struct s_140034e90_1 *)(local_148)));
    sub_14521d280(((struct s_140b0ad20_0 *)(local_1e8)));
    return;
}
