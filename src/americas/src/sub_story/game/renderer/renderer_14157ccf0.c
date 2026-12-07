#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14157ccf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf47a0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144fde440.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"

uint128_t sub_14157ccf0(struct s_14157ccf0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v38, v41, v42, v44;
    struct s_14157ccf0_32 *v2;
    void *v6, *v46;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v39, v43, v45, v47, v48, v50, v51, v52;
    uint64_t v35, v49;
    v256_t v37;
    struct s_14157ccf0_33 *v40;
    uint8_t local_168[48];
    uint8_t local_138[48];
    uint8_t local_108[64];

    v1 = a1->f0x2b0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((uint8_t)sub_144efd170(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156)) == 0 || (a1->f0x340_32 & 0x800010) != 0) {
        v6 = (void *)a1->f0x3a0_64;
        VCALL(v6, 4)(v6, local_108);
        v7 = *(uint128_t *)local_108;
        v8 = *(uint128_t *)&local_108[16];
        v9 = *(uint128_t *)&local_108[32];
        v10 = *(uint32_u *)&local_108[40];
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = *(uint128_t *)&local_108[48];
        v13 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v14 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
        v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
        v17 = v_fadd32x4(v16, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
        v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v19 = rsqrtps(v18);
        v20 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v21 = v_fadd32x4(v20, v15);
        v22 = v_fsub32x4(v20, v15);
        v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v24 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
        v25 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
        v26 = (uint32_t)v23;
        v27 = v_fmuladd32x4(v7, v7, v_fmuladd32x4(v8, v8, v_fmul32x4(v9, v9)));
        v28 = *(uint32_u *)local_108;
        v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
        v30 = *(uint32_u *)&local_108[20];
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        v32 = (uint32_t)v_fcmp_olt32x4(0, v17);
        *(uint128_t *)local_168 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v11) & v_fcmp_olt32x4(v31, v11), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v29, v31), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v18, 4, 1, 2, 3)))));
        v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33), v12));
        v35 = v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
        v36 = rsqrtps(v27);
        *(uint128_t *)&local_168[16] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v35 << 64) | v35, 0, 1, 2, 4);
        *(uint128_t *)&local_168[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v27);
        sub_140cf6220(a1, local_138, local_168, 0);
        sub_14522c4d0(a1, local_168, local_138, 0.0, 0);
        v37 = *(v256_u *)local_168;
        *(v256_u *)&local_138[16] = *(v256_u *)&local_168[16];
        *(v256_u *)local_138 = v37;
        v38 = a1->f0x2b0_32;
        v39 = *(uint128_t *)&local_138[16];
        v40 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3));
        v41 = v38 & 0x1ffff;
        v42 = v40->f0x30_32;
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = *(uint32_u *)(v40->f0x28_64 + ((uint64_t)v41 << 2));
        v45 = v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v39);
        v46 = (void *)((((v38 >> 22) ^ ((v44 >> 17) & 0x3ff)) | ((v44 & v42) ^ v42)) == 0 ? v41 * v40->f0x8_32 + v40->f0x0_64 : 0);
        v47 = v_shuffle64x2(v45, v45, 1, 2);
        if (*(uint8_t *)(v46 + 48) != 3) {
            class_1462e6510__vf70((struct class_1462e6510 *)v46, local_168);
            v48 = insert128(v47, as_u32(f32_fma(*(float_u *)&local_168[8], 0.5f, as_f32((uint32_t)v47) - *(float_u *)&local_168[24])), 0, 32);
        } else {
            v48 = insert128(v47, as_u32(as_f32((uint32_t)v47) - *(float_u *)(*(uint64_u *)(sub_144e63d10(*(uint32_u *)(v46 + 156)) + 2344) + 40)), 0, 32);
        }
    } else {
        v49 = sub_1453ed040(a1->f0x394_32);
        sub_144fde440(a1, local_138, (uint8_t)v49);
        v50 = *(uint128_t *)&local_138[16];
        v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v52 = v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v50);
        v48 = v_shuffle64x2(v52, v52, 1, 2);
    }
    return v48;
}
