#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140090ca0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/peds/peds_140560460.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/peds/peds_14078d0c0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5a0.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/peds/peds_1418f1140.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/vfx/vfx_141a10c20.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/scene/scene_141f9ed70.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142dbbd40(struct s_142dbbd40_0 *a1, uint8_t a2, float a3, void *a4)
{
    struct s_14172b330_1 *v1;
    void *v2, *v4, *v13, *v16, *v18, *v20;
    uint128_t v3, v12, v14, v15, v17, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67;
    uint32_t v5, v7, v23;
    struct s_1419fd800_0 *v6;
    uint64_t v8, v9, v68, v69, v73;
    struct s_140264ac0_0 *v10;
    struct s_140104090_1 *v11;
    float v70;
    struct class_14665a330 *v71;
    struct class_146714550 *v72;
    uint32_t local_4ac;
    uint8_t local_4a8[16];
    uint8_t local_498[16];
    uint8_t local_488[16];
    uint8_t local_478[16];
    uint8_t local_468[16];
    uint8_t local_458[16];
    uint8_t local_448[16];
    uint64_t local_430;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[24];
    uint8_t local_3f0[24];
    uint8_t local_3d8[64];
    uint8_t local_398[60];
    uint8_t local_358[224];
    uint8_t local_278[4];
    uint8_t local_238[176];
    uint32_t local_188;

    v1 = (struct s_14172b330_1 *)a1->f0x898_64;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(a2 == 0), 1)) {
        if ((uint8_t)sub_1405607d0(((struct s_1400016d0_33 *)(v2)), 0) != 0) {
            if (((uint8_t)sub_144e3fa30(*(uint32_u *)(((char *)(v2)) + 156)) & (v1 != NULL)) != 0) goto L_b5;
            return;
        }
    }
    if (v1 == NULL) {
        return;
    }
L_b5:
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_398[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_398[32] = v3;
    *(ptr_u *)local_398 = local_398;
    *(uint32_u *)&local_398[8] = 24;
    *(uint32_u *)&local_398[24] = 0;
    *(uint8_t *)&local_398[28] = 0;
    *(uint64_u *)&local_398[16] = 0xffffffff00000000;
    *(uint32_u *)&local_398[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_398)));
    if (__builtin_expect(!!((uint8_t)sub_140332520(((struct class_1462e6510 *)(v2)), ((struct s_1403315c0_1 *)(local_398))) == 0), 1)) {
        sub_144631520(*(uint32_u *)(((char *)(v2)) + 156), v1, 0, 0.0);
        sub_14078d0c0(a1, 512);
        return;
    }
    if (a4 != NULL && *(uint32_u *)&g_149c3a8f0 == 0) {
        *(uint8_t *)a4 = 1;
        return;
    }
    v4 = ((char *)(v2)) + 156;
    v5 = *(uint32_u *)v4;
    v6 = (struct s_1419fd800_0 *)sub_144dd30d0(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_358)));
        local_188 = 0x204381cb;
        sub_1419fd800(v6, &local_188, ((struct s_1408b1e60_1 *)(local_358)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_238)));
        if (*(uint16_u *)&local_278[2] != 0) {
            v8 = *(uint64_u *)&local_358[216];
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        v7 = *(uint32_u *)v4;
    }
    local_4ac = as_u32(a3);
    v9 = sub_144e6ea40(v7);
    if (v9 != 0) {
        v10 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v9)));
        *(uint8_t *)local_358 = 1;
        sub_140264ac0(v10, 0xb6cbb687, local_358, 500);
        v7 = *(uint32_u *)v4;
    }
    v11 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_1450f21c0(v7))) + 40)));
    sub_140104090(local_3d8, v11, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    v12 = *(uint128_t *)&local_3d8[32];
    v13 = ((char *)((void *)v11)) + 128;
    v14 = *(uint128_t *)v13;
    v15 = *(uint128_t *)local_3d8;
    v16 = ((char *)((void *)v11)) + 80;
    v17 = *(uint128_t *)v16;
    v18 = ((char *)((void *)v11)) + 96;
    v19 = *(uint128_t *)v18;
    v20 = ((char *)((void *)v11)) + 112;
    v21 = *(uint128_t *)v20;
    v22 = *(uint128_t *)&local_3d8[16];
    v23 = *(uint32_u *)v4;
    v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v14);
    v26 = v_shuffle32x4(v_fmul32x4(v17, v15), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fsub32x4(*(uint128_t *)&local_3d8[48], v25);
    *(uint128_t *)local_498 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v21, v15), 0, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v_fmul32x4(v19, v15), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    *(uint128_t *)local_448 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v17, v22), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v21, v22), 0, 0, 1, 2, 7);
    v36 = v_shuffle32x4(v_fmul32x4(v19, v22), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    *(uint128_t *)local_458 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v17, v12), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    *(uint128_t *)local_478 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v21, v12), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v19, v12), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    *(uint128_t *)local_468 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    *(uint128_t *)local_488 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v_fmul32x4(v17, v28), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v19, v28), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = v_shuffle32x4(v_fmul32x4(v21, v28), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    *(uint128_t *)local_4a8 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    if ((uint8_t)sub_144dd11b0(v23) != 0) {
        sub_140090ca0(((struct class_1462e6510 *)(v2)), 0, 0);
        v51 = *(uint128_t *)v13;
        v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v51, v51, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v17 = *(uint128_t *)v16;
        v25 = v_fmuladd32x4(v_shuffle64x2(v52, v52, 1, 3), 0x4200000042000000, v51);
        v19 = *(uint128_t *)v18;
        v21 = *(uint128_t *)v20;
    }
    v53 = *(uint32_u *)local_498;
    v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v55 = *(uint32_u *)local_488;
    v56 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v59 = *(uint32_u *)local_478;
    v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v61 = *(uint32_u *)local_448;
    v62 = *(uint32_u *)local_458;
    *(uint128_t *)local_358 = v_fmuladd32x4(v21, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v53, v53, 0, 0, 0, 0))));
    v63 = *(uint32_u *)local_468;
    v64 = *(uint32_u *)local_4a8;
    v65 = v_fmuladd32x4(v21, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v25)));
    v66 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v67 = v_fround_rtz32x4(v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v66), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v66, v66)));
    v68 = v_truncsats32to16x4(v_ftosi_rtz32x4(v67));
    *(uint128_t *)&local_358[48] = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v67), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), ((uint128_t)v68 << 64) | v68, 0, 1, 2, 4);
    *(uint128_t *)&local_358[16] = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v57, v57, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    *(uint128_t *)&local_358[32] = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmuladd32x4(v19, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v17, v_shuffle32x4(v59, v59, 0, 0, 0, 0)))), 0, 0, 1, 2, 7);
    sub_1413cf5a0(v11, ((struct s_140066da0_32 *)(local_358)));
    v69 = sub_14506d5a0(*(uint32_u *)v4);
    v70 = as_f32(local_4ac);
    if ((uint8_t)v69 != 0) {
        v71 = (struct class_14665a330 *)sub_144631eb0(v1, 0, 0xffffffff, 0.0);
        v72 = (struct class_146714550 *)sub_140871a00();
        if (v72 == NULL) {
            v73 = *(uint32_u *)v4;
            v72 = NULL;
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v72))->ctor();
            v72->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v72->f0x10_32 = 344;
            v72->f0xa0_16 = 0;
            v73 = *(uint32_u *)v4;
            v72->f0xa8_64 = (uint64_t)v71;
        }
        sub_140871790(v73, v72);
    }
    if (!(v70 > 0.0f)) {
        return;
    }
    sub_141a10c20(local_3f0);
    ((struct class_146209ce0 *)((struct class_146209ce0 *)local_358))->ctor_2(v1, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_3f0)));
    local_418 = 0;
    sub_14016a100(((struct s_14016a100_0 *)(&local_430)), ((struct s_1400016d0_33 *)(v2)), 0x8133de19);
    sub_141a10c20(local_408);
    sub_141f9de60(((struct s_14128f0b0_0 *)(&local_188)), v1, v70, ((struct s_140001830_35 *)(local_408)), local_430, 1, ((uint64_t)(&local_418)));
    local_428 = 0;
    sub_141f9ed70(((struct s_14128f0b0_0 *)(&local_188)), v2, ((struct s_14128f0b0_3 *)(local_278)), 0, 0x7f7fffff, 0, ((uint64_t)(&local_428)));
    sub_140557e50(((struct class_146209880 *)(local_358)));
    return;
}

void sub_142dbc450(struct s_142dbc450_0 *a1, struct s_140afaca0_2 *a2)
{
    uint64_t v1;

    if (a1->f0x90c_32 == -1) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v1 != 0) {
            sub_140afa120(*(uint32_u *)(v1 + 156), ((char *)((void *)a1)) + 2316, a2); return;
        }
    }
    return;
}

void sub_142dbc480(uint64_t a1, uint8_t a2, float a3, uint32_t a4)
{
    uint8_t local_40[32];
    uint8_t local_20[32];

    *(uint64_u *)local_40 = a1 & 0xfffffffffffffff0;
    *(uint8_t *)&local_40[8] = a2;
    *(float_u *)&local_40[12] = a3;
    *(uint32_u *)&local_40[16] = a4;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)local_20 = local_40;
    *(ptr_u *)&local_20[8] = (void *)sub_142dbc4e0;
    *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_20)));
    return;
}

void sub_142dbc4e0(struct s_142dbc4e0_0 *a1)
{
    struct s_142dbc4e0_32 *v1;
    struct s_142dbbd40_0 *v2;

    v1 = (struct s_142dbc4e0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_142dbbd40_0 *)sub_144dd7540(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142dbbd40(v2, a1->f0x8_8, a1->f0xc_32, ((void *)(a1->f0x18_64))); return;
        }
    }
    return;
}
