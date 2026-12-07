#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141373e60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfe80.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b330.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b540.h"
#include "americas/src/sub_story/game/physics/physics_141249360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"

void sub_141373e60(struct class_1462f70a0 *a1)
{
    void *v1;

    v1 = (void *)sub_144e6ea40(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v1 != NULL) {
        if ((uint8_t)sub_141373ec0(a1) != 0) {
            sub_140c5aec0(v1, 0x9f95e79d, 1, 100); return;
        }
    }
    return;
}

int32_t sub_141373ec0(struct class_1462f70a0 *a1)
{
    struct s_141373ec0_32 *v1, *v5;
    struct s_141373ec0_33 *v2;
    struct s_141373ec0_34 *v3;
    uint32_t v4, v23, v35;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v60, v62, v65, v66;
    uint64_t v27, v63, v64;
    uint8_t v28;
    struct s_141373ec0_35 *v29;
    struct s_1401ef860_0 *v30;
    struct s_141373ec0_36 *v31;
    struct class_146681060 *v32;
    struct s_1420cad50_1 *v33;
    void *v34;
    float v58, v59, v61;
    struct s_145358920_0 *v67;
    uint8_t local_7c8[56];
    uint128_t local_778;
    uint128_t local_768;
    uint128_t local_758;
    uint128_t local_748;
    uint128_t local_738;
    uint128_t local_728;
    uint8_t local_718[16];
    uint8_t local_708[16];
    uint8_t local_6f0[24];
    uint8_t local_6c8[300];
    uint64_t local_598;

    v1 = (struct s_141373ec0_32 *)a1->f0xb0_64;
    v2 = (struct s_141373ec0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_141373ec0_34 *)sub_144edcaf0(v2);
        v4 = v3->f0xc_32;
        if (v4 <= 2) {
            return 0;
        }
        if (v4 - 3 > 1) {
            if ((uint8_t)sub_140a422f0(sub_144e2d5a0(v3, ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), &local_598, 0, 0)) < 3) {
                return 0;
            }
        }
        if (v2->f0x14_32 > 1) {
            return 0;
        }
        v1 = (struct s_141373ec0_32 *)a1->f0xb0_64;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_598)), v1);
    if (local_598 == 0) {
        return 0;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(&local_598)), ((struct s_1404610f0_1 *)(local_6c8)), 0);
    if (*(uint32_u *)&local_6c8[272] == 0 || *(uint32_u *)&local_6c8[276] == 0) {
        return 0;
    }
    v5 = (struct s_141373ec0_32 *)a1->f0xb0_64;
    local_768 = *(uint128_t *)(((char *)((void *)v5)) + 112);
    sub_144dc3790(&local_768, local_708);
    sub_140f6b540(((struct s_140acc9a0_0 *)(local_6c8)), local_718);
    v6 = *(uint128_t *)local_708;
    *(uint32_u *)&local_718[8] = *(uint32_u *)&local_708[8];
    v7 = *(uint128_t *)(((char *)((void *)v5)) + 80);
    v8 = *(uint128_t *)local_718;
    v9 = v_fsub32x4(v8, v6);
    v10 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = rsqrtps(v12);
    v14 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13);
    v15 = v_fmul32x4(v14, v7);
    v16 = v_fadd32x4(v9, v15);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v19);
    v22 = v_fmul32x4(v_select32x4(v21, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16), v_fmuladd32x4(v_fneg32x4(v7), v14, u128(0x8000000080000000, 0x8000000080000000))), v15);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))) >= 0.35f)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5, local_718, v21, v15)   == 0) {
        return 0;
    }
    sub_14006e840(((struct class_146699e40 *)(VCALL(v5, 21)(v5))), ((struct s_14002cac0_1 *)(local_7c8)), 0x496e4405);
    if (*(uint8_t *)local_7c8 == 0) {
        return 0;
    }
    v23 = *(uint32_u *)&local_7c8[4];
    if (v23 == -1) {
        return 0;
    }
    sub_144fb4f10(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)a1->f0xb0_64))), &local_728, v23);
    v24 = v_fmul32x4(v9, v9);
    v25 = v_fsub32x4(local_728, v6);
    v26 = v_fmul32x4(v25, v25);
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))))) {
        return 0;
    }
    v27 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1->f0xb0_64)));
    if (v27 == 0) {
        return 0;
    }
    v28 = *(uint8_t *)(v27 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v28 == 255) {
        return 0;
    }
    v29 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v27 + ((uint64_t)v28 << 3) + 16)));
    if (v29 == NULL) {
        return 0;
    }
    v30 = (struct s_1401ef860_0 *)v29->f0x20_64;
    if (v30 == NULL) {
        return 0;
    }
    v31 = (struct s_141373ec0_36 *)sub_1401ef860(v30, ((void *)("H05U")));
    if (v31 == NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_7c8))->ctor_3();
        v32 = (struct class_146681060 *)sub_144f97130(32);
        if (v32 != NULL) {
            v32->vt = ((struct class_146681060_vtbl *)((void *)&g_146681060));
            *(uint64_u *)(((char *)((void *)v32)) + 16) = 0x3ba3d70a3f8ccccd;
            *(uint64_u *)(((char *)((void *)v32)) + 24) = 0x3f8ccccd3f8ccccd;
        }
        *(ptr_u *)&local_7c8[48] = v32;
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_6f0)), 0, ((struct class_1466e2750 *)(local_7c8)), 1);
        v33 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_6f0)));
        v34 = *(ptr_u *)&local_6f0[16];
        if (v34 != NULL) {
            VCALL(v34, 0)(v34, 1);
        }
        if (v33 == NULL) {
            ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_7c8))->dtor();
            return 0;
        }
        v31 = (struct s_141373ec0_36 *)sub_14065f580(v30, ((void *)("H05U")), v33, 0);
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_7c8))->dtor();
        if (v31 == NULL) {
            return 0;
        }
    }
    sub_140f6b510(((struct s_140acc9a0_0 *)(local_6c8)), local_7c8);
    v35 = *(uint32_u *)&local_6c8[296];
    v36 = v_fsub32x4(*(uint128_t *)local_7c8, v6);
    local_778 = *(uint128_t *)&local_6c8[64];
    v37 = v_shuffle32x4(v36, 0, 0, 1, 6, 3);
    sub_140aa8120(&local_778, v35, local_7c8);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    v42 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v40), v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41)), *(uint128_u *)local_7c8 ^ u128(0x8000000080000000, 0x8000000080000000));
    v43 = v_fmul32x4(v42, v42);
    v44 = (uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v44, v44, 0, 0, 0, 0));
    v46 = rsqrtps(v45);
    v47 = (uint64_t)v42;
    v48 = v_fmul32x4(v_shuffle64x2(v47, v47, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v49 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), 0x3f800000)));
    v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
    v53 = rsqrtps(v52);
    v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
    v55 = v_fmul32x4(v50, v50);
    v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
    v58 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v49, v49, 1, 3), v57, v57 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v59 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v58), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v60 = fmodf(v59 + v58, 6.2831855f);
    v61 = as_f32((uint32_t)v60) - v59;
    v62 = v_select32x4(insert128(v60, (uint32_t)-(int32_t)(v61 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v60, as_u32(v61), 0, 32));
    sub_144e3ba40(v31->f0x8_64, local_7c8);
    v63 = sub_144e6ea40(*(uint32_u *)(a1->f0xb0_64 + 156));
    if (v63 != 0) {
        v64 = ((int32_t (*)(FD_ANYARGS))sub_140066b50)(sub_144e6e9f0(((void *)(v63))), 0x9f95e79d,   &v65);
        if ((uint8_t)v64 == 0) {
            local_738 = v_shuffle32x4(v65, v62, -1, -1, 4, -1);
            sub_141249360(local_7c8, 0, 0, 5.0f, ((uint64_t)(&local_738)));
        }
    }
    local_748 = v_fmuladd32x4(v42, u128(0xbba3d70abba3d70a, 0xbba3d70abba3d70a), v8);
    ((void (*)(FD_ANYARGS))sub_14065a490)(local_7c8, &local_748,   &v66);
    v67 = ((struct s_1400df830_32 *)(*(ptr_u *)local_7c8));
    local_758 = v_shuffle32x4(v66, v62, -1, -1, 4, -1);
    sub_145358920(v67, &local_758);
    return ((uint64_t)local_7c8 & 0xffffffffffffff00) | 1;
}
