#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14492be00.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14001bd40.h"
#include "americas/src/sub_story/game/camera/camera_14001bdc0.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/scene/scene_140070f20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_140605270.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140938400.h"
#include "americas/src/sub_story/game/camera/camera_140b980e0.h"
#include "americas/src/sub_story/game/camera/camera_140b98160.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140f55980.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/audio/audio_1412a5150.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415cb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141603540.h"
#include "americas/src/sub_story/game/renderer/renderer_14166b310.h"
#include "americas/src/sub_story/game/scene/scene_141670130.h"
#include "americas/src/sub_story/game/text/text_141be8000.h"
#include "americas/src/sub_story/game/renderer/renderer_14212ecb0.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de40.h"
#include "americas/src/sub_story/game/animation/animation_1448d76f0.h"
#include "americas/src/sub_story/game/audio/audio_1448db010.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/renderer/renderer_1450141d0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint128_t sub_14492be00(struct s_14492be00_0 *a1, struct s_14492be00_1 *a2, struct s_14492be00_2 *a3, float a4)
{
    uint32_t v1, v9, v45;
    bool v2;
    uint64_t v3, v12, v30, v43, v46, v49;
    void *v4, *v31;
    uint128_t v5, v6, v7, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v48, v50, v51, v53, v54, v56, v57;
    struct s_14492be00_32 *v8;
    struct s_144e05fa0_0 *v10;
    float v41, v52, v55, v58;
    struct s_14492be00_34 *v44;
    struct s_14492be00_36 *v47;
    uint8_t local_128[32];
    uint128_t local_108;
    uint8_t local_f8[12];
    uint8_t local_e8[17];

    v1 = a2->f0x0_32;
    v2 = v1 == 1;
    v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), (uint64_t)v2 + 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_e8))->ctor_2(a1, (uint8_t)v3, v2);
    *(ptr_u *)local_e8 = (void *)&g_14669bc60;
    v4 = *(ptr_u *)&local_e8[8];
    v5 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v7 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    sub_14505efe0(((struct class_14669edf0 *)(local_e8)), ((struct s_144dfbe50_1 *)(local_128)), (uint32_t)(VCALL(v4, 50)(v4, *(uint8_t *)&local_e8[16], (uint32_t)v3, v2)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_128)), ((struct s_14001cf40_32 *)(local_f8)));
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_f8));
    v9 = *(uint32_u *)&local_f8[8];
    v10 = (struct s_144e05fa0_0 *)v8->f0x8_64;
    if (__builtin_expect(!!(v9 == (uint32_t)sub_144e05fa0(v10)), 0)) {
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = VCALL(v8, 30)(v8, v9);
        VCALL(v8, 33)(v8, (uint32_t)v12, local_128);
        v11 = *(uint128_t *)local_128;
        v10 = (struct s_144e05fa0_0 *)v8->f0x8_64;
    }
    v13 = v_fadd32x4(v11, v11);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v16, v13, v_fmul32x4(v17, v15));
    v20 = v_fmuladd32x4(v_fneg32x4(v15), v18, v_fmul32x4(v14, v13));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v14, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v22 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = (uint32_t)v5;
    v24 = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v26 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v27 = (uint32_t)v6;
    v28 = v_fmuladd32x4(v25, v26, v_fmuladd32x4(v24, v_shuffle32x4(v5, v5, 1, 1, 5, 5), v_fmul32x4(v22, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    if (v1 == 1) {
        v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    if (v9 == (uint32_t)sub_144e05fa0(v10)) {
        v29 = 0;
    } else {
        v30 = VCALL(v8, 30)(v8, v9, v26, v20);
        VCALL(v8, 33)(v8, (uint32_t)v30, local_128);
        v29 = *(uint128_t *)&local_128[16];
    }
    v31 = ((char *)((void *)a2)) + 96;
    v32 = v_fsub32x4(*(uint128_t *)v31, v29);
    v33 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v24, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmul32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0))))), v32), 0, 0, 1, 2, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v28, v32), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v39 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(as_f32((uint32_t)v38) < -0.3f), 0, 32), 0x3f800000, insert128(0xc0200000, as_u32(f32_fma(f32_min_x86(0.1f, as_f32((uint32_t)v38)), -2.5f, 0.25f)), 0, 32));
    v40 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), 0x3f800000, insert128(0x3e99999a, as_u32(f32_fma(f32_min_x86(0.3f, as_f32((uint32_t)v37)), -3.3333333f, 1.0f)), 0, 32));
    if (a2->f0xde_8 == 0) {
        v41 = f32_fma(as_f32((uint32_t)v39) * -90.0f, as_f32((uint32_t)v40), f32_fma(a4, 55.0f, -15.0f));
        v42 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v41 < -120.0f), 0, 32), u128(0xc2f00000c2f00000, 0xc2f00000c2f00000), insert128(0x42200000, as_u32(f32_min_x86(40.0f, v41)), 0, 32));
        v43 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 1);
        *(ptr_u *)&local_128[8] = a1;
        *(uint8_t *)&local_128[16] = v43;
        *(ptr_u *)local_128 = (void *)&g_14669b2b0;
        ((struct class_14669b2b0 *)((struct class_14669b2b0 *)local_128))->vf1(&local_108);
        v44 = ((struct s_14492be00_34 *)(*(ptr_u *)(*(uint64_u *)&local_e8[8] + 0x3b30)));
        v45 = *(uint32_u *)(g_14669bc50 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_e8, 1))(local_e8)   << 2));
        v46 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v44->f0x10_64 + 128))), v45);
        v47 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_e8[8]));
        if ((uint32_t)v46 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v47->f0x8_64)))) {
            v48 = 0;
        } else {
            v49 = VCALL(v47, 30)(v47, (uint32_t)v46);
            VCALL(v47, 33)(v47, (uint32_t)v49, local_128);
            v48 = *(uint128_t *)&local_128[16];
        }
        v50 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v31, v48), local_108), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))) / a2->f0xcc_f32), 80.0f, as_f32((uint32_t)v42));
        v53 = v_select32x4(insert128(v42, (uint32_t)-(int32_t)(v52 < -120.0f), 0, 32), u128(0xc2f00000c2f00000, 0xc2f00000c2f00000), insert128(0x42f00000, as_u32(f32_min_x86(120.0f, v52)), 0, 32));
    } else {
        if (__builtin_expect(!!(a3->f0xbd_8 == 1), 0)) {
            return *(uint32_u *)(g_146182110 + ((uint64_t)v2 << 2));
        }
        v54 = (uint32_t)v7;
        v55 = f32_fma(as_f32((uint32_t)v39) * -90.0f, as_f32((uint32_t)v40), f32_fma(a4, 30.0f, 10.0f));
        v56 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v25, v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v24, v_fmul32x4(v22, v_shuffle32x4(v54, v54, 0, 0, 0, 0)))), v32), 0, 0, 1, 2, 7);
        v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v58 = f32_fma(f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))) / a2->f0xc4_f32), 80.0f, as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v55 < -120.0f), 0, 32), 0xc2f00000, insert128(0x42200000, as_u32(f32_min_x86(40.0f, v55)), 0, 32))));
        v53 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v58 < -120.0f), 0xc2f00000, insert128(0x42f00000, as_u32(f32_min_x86(120.0f, v58)), 0, 32));
    }
    if (v2) {
        return v53;
    }
    return v53 ^ u128(0x8000000080000000, 0x8000000080000000);
}

int32_t sub_14492c350(struct class_146697940 *a1, struct class_146696f80 *a2, struct s_14492c350_2 *a3, struct s_14492c350_3 *a4)
{
    uint32_t v1, v10, v31;
    bool v2;
    uint64_t v3, v12, v38, v61;
    void *v4, *v8;
    uint128_t v5, v6, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v46, v47, v48, v49, v51,
        v52, v53, v54, v55, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73;
    uint8_t v7;
    struct s_14492c350_33 *v9;
    struct class_146696f80 *v32;
    float v45, v50, v62, v72;
    uint128_t local_218;
    uint8_t local_208[48];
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
    uint8_t local_118[12];
    uint8_t local_108[17];

    v1 = a3->f0x0_32;
    v2 = v1 == 1;
    v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), (uint64_t)v2 + 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_108))->ctor_2(a2, (uint8_t)v3, v2);
    *(ptr_u *)local_108 = (void *)&g_14669bc60;
    v4 = *(ptr_u *)&local_108[8];
    v5 = *(uint128_t *)(((char *)((void *)a4)) + 16);
    v6 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    v7 = *(uint8_t *)&local_108[16];
    v8 = *(ptr_u *)v4;
    local_218 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    sub_14505efe0(((struct class_14669edf0 *)(local_108)), ((struct s_144dfbe50_1 *)(local_208)), (uint32_t)(VTCALL(v8, 50)(v4, v7, (uint32_t)v3, v2)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_208)), ((struct s_14001cf40_32 *)(local_118)));
    v9 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_118));
    v10 = *(uint32_u *)&local_118[8];
    if (v10 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v9->f0x8_64)))) {
        v11 = u128(0x3f80000000000000, 0x0);
    } else {
        v12 = VCALL(v9, 30)(v9, v10);
        VCALL(v9, 33)(v9, (uint32_t)v12, local_208);
        v11 = *(uint128_t *)local_208;
    }
    v13 = v_fadd32x4(v11, v11);
    v14 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    v16 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v17 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v18 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
    v19 = v_fmuladd32x4(v16, v13, v_fmul32x4(v17, v15));
    v20 = v_fmuladd32x4(v_fneg32x4(v15), v18, v_fmul32x4(v14, v13));
    v21 = v_fmuladd32x4(v_fneg32x4(v18), v16, v_fneg32x4(v_fmuladd32x4(v14, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v22 = v_shuffle32x4(v21, v_shuffle32x4(v19, v20, 0, 5, 2, 3), 4, 5, 2, 3);
    v23 = v_shuffle32x4(v6, v6, 2, 2, 6, 6);
    v24 = v_shuffle32x4(v20, v_shuffle32x4(v21, v19, 0, 5, 2, 3), 4, 5, 2, 3);
    v25 = (uint32_t)v5;
    v26 = v_shuffle32x4(v19, v_shuffle32x4(v20, v21, 0, 5, 2, 3), 4, 5, 2, 3);
    v27 = v_shuffle32x4(v6, v6, 1, 1, 5, 5);
    v28 = v_shuffle32x4(v5, v5, 1, 1, 5, 5);
    v29 = (uint32_t)v6;
    v30 = v_fmuladd32x4(v_fneg32x4(v22), v23, v_fneg32x4(v_fmuladd32x4(v26, v27, v_fmul32x4(v24, v_shuffle32x4(v29, v29, 0, 0, 0, 0)))));
    v31 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a2->vt->vf26(a2, v28, v23, v27)   + 16) + 128))), 0xa54d1d66);
    v32 = v31 != -1 ? a2 : NULL;
    v33 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 64);
    a2->vt->vf17(a2, local_208);
    v34 = *(uint128_t *)local_208;
    v35 = *(uint128_t *)&local_208[16];
    v36 = *(uint128_t *)&local_208[32];
    if (v31 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v32->f0x8_64)))) {
        v37 = 0;
    } else {
        v38 = v32->vt->vf30(v32, v31);
        v32->vt->vf33(v32, (uint32_t)v38, local_208);
        v37 = *(uint128_t *)&local_208[16];
    }
    v39 = v_fmuladd32x4(v22, v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_fmuladd32x4(v26, v28, v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    local_138 = v37;
    sub_1412a5150(&local_128, a2, &local_138);
    v40 = local_128;
    v41 = v_shuffle32x4(v_fmul32x4(v40, v30), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))), 1)) {
        v43 = local_218;
        v44 = (uint32_t)v43;
        local_198 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v22, v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v26, v_fmul32x4(v24, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
        local_188 = v40;
        sub_141670130(local_208, &local_188, &local_198);
        local_1b8 = v39;
        local_1a8 = v40;
        sub_141670130(&local_148, &local_1a8, &local_1b8);
        v40 = v_fadd32x4(*(uint128_t *)local_208, local_148);
    }
    v45 = a3->f0xc8_f32 * 1.1f;
    v46 = (uint128_t)as_u32((float)(int64_t)(uint64_t)a4->f0xb8_32);
    if (v1 != 1) {
        v47 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41000000, v46, 0, 4, 2, 3), (uint128_t)as_u32(v45 + a4->f0x54_f32), 0, 1, 4, 3), 0x41000000, 0, 1, 2, 4);
        v39 = v39 ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v47 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v46, (uint128_t)as_u32(v45 + a4->f0x50_f32), 0, 4, 2, 3), 0x41300000, 0, 1, 4, 3), v46, 0, 1, 2, 4);
    }
    local_1c8 = v47;
    v48 = sub_140f56460(&local_1c8);
    v49 = v_shuffle32x4(v34, v36, 0, 4, 1, 5);
    v50 = as_f32((uint32_t)v48) + 0.5f;
    v51 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
    v52 = (uint32_t)v33;
    v53 = v_fadd32x4(v40, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6)), v_shuffle32x4(v_shuffle32x4(v34, v36, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v49, v51, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v49, v51, 0, 4, 1, 5))))));
    v54 = (uint32_t)(~insert128(v48, (uint32_t)-(int32_t)(v50 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v50) * 0.6f), 0, 32));
    v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
    v58 = rsqrtps(v57);
    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v53);
    sub_1415d4170(((struct class_146699020 *)(a2)), &local_158);
    v60 = v_fmuladd32x4(v_fneg32x4(v_select32x4(v_fcmp_olt32x4(u128(0x4110000041100000, 0x4110000041100000), v57), v_fmul32x4(v59, u128(0x4040000040400000, 0x4040000040400000)), v_select32x4(v_fcmp_olt32x4(v57, 0), v_fmul32x4(0, v59), v53))), v_shuffle32x4(v54, v54, 0, 0, 0, 0), local_158);
    v61 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a2->f0x3b30_64)), 1);
    *(ptr_u *)&local_208[8] = a2;
    *(uint8_t *)&local_208[16] = v61;
    *(ptr_u *)local_208 = (void *)&g_14669b2b0;
    ((struct class_14669b2b0 *)((struct class_14669b2b0 *)local_208))->vf1(&local_168);
    v62 = a1->f0x670_f32;
    v63 = (uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v62 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v62) * 0.3f), 0, 32));
    v64 = v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), local_168, v_fneg32x4(v60));
    sub_1415d4170(((struct class_146699020 *)(a2)), local_208);
    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v67), v_fmul32x4(v64, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68)), *(uint128_u *)local_208 ^ u128(0x8000000080000000, 0x8000000080000000));
    v70 = v_shuffle32x4(v_fmul32x4(v69, v30), 0, 0, 1, 2, 7);
    v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
    v72 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)));
    v73 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v72 < 0.0f) & as_u32(f32_min_x86(0.333f, v72) * 3.0f)) * a3->f0xa0_f32);
    local_178 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v73, v73, 0, 0, 0, 0), v69);
    return sub_14492c9b0(((struct class_146699020 *)(a2)), a3, a4, ((uint64_t)(&local_178)));
}

int32_t sub_14492c9b0(struct s_14492c9b0_0 *a1, struct s_14492c9b0_1 *a2, struct s_14492c9b0_2 *a3, uint64_t a4)
{
    uint32_t v1, v6, v14, v26, v49, v90, v106, v113, v124, v157, v178, v201, v222, v228, v282, v295, v322,
        v327, v334, v338;
    bool v2, v38, v315;
    uint64_t v3, v4, v7, v10, v12, v15, v18, v28, v31, v50, v53, v55, v57, v64, v66, v76, v78, v88, v91,
        v94, v104, v107, v110, v122, v125, v127, v130, v143, v144, v155, v158, v160, v161, v176, v177,
        v180, v182, v225, v231, v280, v283, v286, v288, v290, v293, v296, v299, v302, v304, v340;
    struct s_14492c9b0_34 *v5;
    struct s_14492c9b0_36 *v8;
    uint128_t v9, v17, v19, v20, v21, v22, v29, v30, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v52, v56, v58, v59, v61, v62, v65, v67, v68, v70, v72, v73, v75, v77,
        v79, v80, v81, v83, v84, v85, v86, v87, v93, v95, v96, v97, v98, v100, v101, v102, v103, v109,
        v111, v112, v114, v115, v116, v117, v118, v119, v120, v128, v129, v135, v136, v137, v138, v139,
        v140, v141, v148, v150, v151, v165, v166, v167, v168, v169, v170, v174, v179, v181, v183, v184,
        v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200,
        v202, v203, v204, v206, v207, v208, v209, v210, v211, v212, v213, v215, v216, v217, v218, v219,
        v220, v221, v224, v226, v230, v232, v233, v234, v235, v236, v237, v238, v239, v240, v241, v243,
        v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v257, v258, v259, v260,
        v262, v263, v264, v265, v267, v268, v269, v270, v271, v272, v273, v274, v275, v276, v277, v285,
        v289, v298, v301, v303, v306, v307, v308, v309, v310, v311, v312, v313, v314, v317, v318, v319,
        v321, v323, v325, v326, v332, v333, v335, v336, v337, v339;
    struct s_14492c9b0_32 *v11, *v54, *v60, *v69, *v291;
    struct s_14492c9b0_38 *v13;
    struct s_14492c9b0_40 *v16;
    void *v23, *v25, *v142, *v153, *v154, *v214, *v227;
    uint8_t v24;
    struct s_14492c9b0_41 *v27;
    struct s_14492c9b0_43 *v48;
    struct s_14492c9b0_45 *v51;
    struct s_14001bd40_0 *v63, *v74;
    struct s_14492c9b0_46 *v71;
    struct s_1450128a0_0 *v82, *v99;
    struct s_14492c9b0_48 *v89;
    struct s_14492c9b0_50 *v92;
    struct s_14492c9b0_52 *v105;
    struct s_14492c9b0_54 *v108;
    float v121, v131, v132, v133, v134, v145, v146, v147, v149, v152, v162, v163, v164, v171, v172, v173,
        v175, v205, v242, v256, v266, v278, v279, v287, v292, v300, v305, v316, v328, v329, v330;
    struct s_14492c9b0_60 *v123;
    struct s_14492c9b0_62 *v126;
    struct s_14492c9b0_56 *v156;
    struct s_14492c9b0_58 *v159;
    struct s_14492c9b0_0 *v223, *v229;
    uint32_t v261;
    struct s_14492c9b0_68 *v281;
    struct s_14492c9b0_70 *v284;
    struct s_14492c9b0_72 *v294;
    struct s_14492c9b0_74 *v297;
    struct s_14492c9b0_75 *v320;
    struct s_14492c9b0_76 *v324;
    struct s_14492c9b0_77 *v331;
    uint32_t local_45c;
    uint128_t local_458;
    uint8_t local_448[16];
    uint128_t local_438;
    uint32_t local_41c;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_3e8[256];
    uint8_t local_2e8[96];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[16];
    uint8_t local_228[17];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[12];
    uint8_t local_128[64];

    v1 = a2->f0x0_32;
    *(uint64_u *)&local_3e8[200] = a4;
    local_45c = v1;
    v2 = v1 == 1;
    v3 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), (uint64_t)v2 + 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_228))->ctor_2(a1, (uint8_t)v3, v2);
    *(ptr_u *)local_228 = (void *)&g_14669bc60;
    v4 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a1, (uint8_t)v4, 1);
    *(ptr_u *)local_2e8 = (void *)&g_14669bc60;
    v5 = ((struct s_14492c9b0_34 *)(*(ptr_u *)(*(uint64_u *)&local_2e8[8] + 0x3b30)));
    v6 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_2e8))) << 2));
    v7 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v5->f0x10_64 + 128))), v6);
    v8 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2e8[8]));
    if ((uint32_t)v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
        v9 = 0;
    } else {
        v10 = VCALL(v8, 30)(v8, (uint32_t)v7);
        VCALL(v8, 33)(v8, (uint32_t)v10, local_3e8);
        v9 = *(uint128_t *)&local_3e8[16];
    }
    v11 = (struct s_14492c9b0_32 *)a1->f0x3b30_64;
    *(uint128_t *)&local_2e8[32] = v9;
    v12 = sub_1450128a0(((struct s_14019c3e0_33 *)(v11->f0x0_64)), 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_248))->ctor_2(a1, (uint8_t)v12, 0);
    *(ptr_u *)local_248 = (void *)&g_14669bc60;
    v13 = ((struct s_14492c9b0_38 *)(*(ptr_u *)(*(uint64_u *)&local_248[8] + 0x3b30)));
    v14 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_248))) << 2));
    v15 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v13->f0x10_64 + 128))), v14);
    v16 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_248[8]));
    if ((uint32_t)v15 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v16->f0x8_64)))) {
        v17 = 0;
    } else {
        v18 = VCALL(v16, 30)(v16, (uint32_t)v15);
        VCALL(v16, 33)(v16, (uint32_t)v18, local_3e8);
        v17 = *(uint128_t *)&local_3e8[16];
    }
    v19 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    *(uint128_t *)&local_2e8[48] = v17;
    v20 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v21 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v22 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    v23 = *(ptr_u *)&local_228[8];
    v24 = *(uint8_t *)&local_228[16];
    v25 = *(ptr_u *)v23;
    *(uint128_t *)local_448 = v19;
    sub_14505efe0(((struct class_14669edf0 *)(local_228)), ((struct s_144dfbe50_1 *)(local_3e8)), (uint32_t)(VTCALL(v25, 50)(v23, v24)   - 1));
    sub_14505ef20(((struct s_14001cf40_32 *)(local_3e8)), ((struct s_14001cf40_32 *)(local_138)));
    v26 = *(uint32_u *)&local_138[8];
    v27 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_138));
    v28 = sub_144e05fa0(((struct class_146699e40 *)(v27->f0x8_64)));
    local_41c = v26;
    if (v26 == (uint32_t)v28) {
        v29 = 0;
        v30 = u128(0x3f80000000000000, 0x0);
    } else {
        v31 = VCALL(v27, 30)(v27, v26);
        VCALL(v27, 33)(v27, (uint32_t)v31, local_3e8);
        v29 = *(uint128_t *)&local_3e8[16];
        v30 = *(uint128_t *)local_3e8;
    }
    *(uint128_t *)&local_3e8[208] = v29;
    v32 = v_fadd32x4(v30, v30);
    v33 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    v34 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v35 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v37 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v38 = local_45c == 1;
    v39 = v_fmuladd32x4(v35, v32, v_fmul32x4(v36, v33));
    v40 = v_fmuladd32x4(v_fneg32x4(v33), v37, v_fmul32x4(v34, v32));
    v41 = v_fmuladd32x4(v_fneg32x4(v37), v35, v_fneg32x4(v_fmuladd32x4(v34, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v42 = v_shuffle32x4(v40, v_shuffle32x4(v41, v39, 0, 5, 2, 3), 4, 5, 2, 3);
    v43 = (uint32_t)v20;
    v44 = v_shuffle32x4(v39, v_shuffle32x4(v40, v41, 0, 5, 2, 3), 4, 5, 2, 3);
    v45 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
    v46 = v_shuffle32x4(v41, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)&local_3e8[80] = v44;
    *(uint128_t *)&local_3e8[96] = v46;
    v47 = v_fmuladd32x4(v46, v_shuffle32x4(v20, v20, 2, 2, 6, 6), v_fmuladd32x4(v44, v45, v_fmul32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
    *(uint128_t *)&local_3e8[64] = v47;
    if (__builtin_expect(!!(!v38), 0)) {
        v45 = v47 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_3e8[64] = v45;
    }
    local_408 = u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_2e8[64] = v47;
    v48 = ((struct s_14492c9b0_43 *)(*(ptr_u *)(*(uint64_u *)&local_228[8] + 0x3b30)));
    v49 = *(uint32_u *)(g_14669bc50 + ((int64_t)((int32_t (*)(FD_ANYARGS))VCALL(local_228, 1))(local_228, v45, u128(0x8000000080000000, 0x8000000080000000), v46)   << 2));
    v50 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v48->f0x10_64 + 128))), v49);
    v51 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_228[8]));
    if ((uint32_t)v50 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v51->f0x8_64)))) {
        v52 = 0;
    } else {
        v53 = VCALL(v51, 30)(v51, (uint32_t)v50);
        VCALL(v51, 33)(v51, (uint32_t)v53, local_3e8);
        v52 = *(uint128_t *)&local_3e8[16];
    }
    v54 = (struct s_14492c9b0_32 *)a1->f0x3b30_64;
    *(uint128_t *)&local_3e8[176] = v52;
    v55 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v54->f0x10_64 + 128))), 0x8133de19);
    if ((uint32_t)v55 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        v56 = u128(0x3f80000000000000, 0x0);
    } else {
        v57 = VCALL(a1, 30)(a1, (uint32_t)v55);
        VCALL(a1, 33)(a1, (uint32_t)v57, local_3e8);
        v56 = *(uint128_t *)local_3e8;
    }
    v58 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
    v59 = v_shuffle32x4(v56, v56, 2, 0, 5, 7);
    v60 = (struct s_14492c9b0_32 *)a1->f0x3b30_64;
    *(uint128_t *)&local_3e8[224] = v22;
    v61 = (uint32_t)v21;
    *(uint128_t *)&local_3e8[144] = v59;
    v62 = v_fmuladd32x4(v59, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v58, u128(0x3f800000, 0x0)));
    v63 = ((struct s_1400076c0_35 *)(*(ptr_u *)(v60->f0x10_64 + 128)));
    local_458 = v_fadd32x4(v62, v62);
    v64 = sub_14001bd40(v63, 0x8133de19);
    if (__builtin_expect(!!((uint32_t)v64 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))), 0)) {
        v65 = u128(0x3f80000000000000, 0x0);
    } else {
        v66 = VCALL(a1, 30)(a1, (uint32_t)v64);
        VCALL(a1, 33)(a1, (uint32_t)v66, local_3e8);
        v65 = *(uint128_t *)local_3e8;
    }
    v67 = *(uint32_u *)local_448;
    v68 = v_shuffle32x4(v65, v65, 1, 2, 4, 7);
    v69 = (struct s_14492c9b0_32 *)a1->f0x3b30_64;
    local_438 = v21;
    v70 = local_458;
    *(uint128_t *)&local_3e8[240] = v42;
    local_3f8 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
    v71 = (struct s_14492c9b0_46 *)v69->f0x10_64;
    local_418 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v72 = v_shuffle32x4(v65, v65, 2, 0, 5, 7);
    v73 = v_fmuladd32x4(v72, u128(0x80000000bf800000, 0x8000000080000000), v_fmul32x4(v68, 0x3f80000000000000));
    v74 = (struct s_14001bd40_0 *)v71->f0x80_64;
    *(uint128_t *)&local_3e8[128] = v72;
    v75 = v_fadd32x4(v73, v73);
    v76 = sub_14001bd40(v74, 0x8133de19);
    if ((uint32_t)v76 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        v77 = u128(0x3f80000000000000, 0x0);
    } else {
        v78 = VCALL(a1, 30)(a1, (uint32_t)v76, v73);
        VCALL(a1, 33)(a1, (uint32_t)v78, local_3e8);
        v77 = *(uint128_t *)local_3e8;
    }
    v79 = v_shuffle32x4(v77, v77, 1, 2, 4, 7);
    v80 = v_shuffle32x4(v77, v77, 2, 0, 5, 7);
    v81 = v_fmuladd32x4(v80, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(0x3f800000, v79));
    v82 = ((struct s_14019c3e0_33 *)(*(ptr_u *)a1->f0x3b30_64));
    v83 = v_fadd32x4(v81, v81);
    v84 = v_shuffle32x4(v83, v83, 2, 0, 5, 7);
    v85 = local_438;
    local_438 = v_shuffle32x4(v85, v85, 2, 2, 2, 2);
    v86 = *(uint128_u *)local_448;
    local_3f8 = v_fmuladd32x4(local_3f8, *(uint128_u *)&local_3e8[80], v_fmul32x4(v42, v_shuffle32x4(v61, v61, 0, 0, 0, 0)));
    local_418 = v_fmul32x4(local_418, *(uint128_u *)&local_3e8[240]);
    v87 = local_458;
    *(uint128_t *)&local_2e8[80] = v_fmul32x4(v_shuffle32x4(v70, v70, 2, 0, 1, 3), v58);
    *(uint128_t *)&local_3e8[160] = v_fmul32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7), v68);
    *(uint128_t *)&local_3e8[112] = *(uint32_u *)(g_14615d3c8 + ((uint64_t)v38 << 2));
    v88 = sub_1450128a0(v82, 5);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a1, (uint8_t)v88, 1);
    *(ptr_u *)local_2e8 = (void *)&g_14669fee0;
    v89 = ((struct s_14492c9b0_48 *)(*(ptr_u *)(*(uint64_u *)&local_2e8[8] + 0x3b30)));
    v90 = *(uint32_u *)(g_14669fec0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_2e8))) << 2));
    v91 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v89->f0x10_64 + 128))), v90);
    v92 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2e8[8]));
    if ((uint32_t)v91 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v92->f0x8_64)))) {
        v93 = 0;
    } else {
        v94 = VCALL(v92, 30)(v92, (uint32_t)v91, v83, v84);
        VCALL(v92, 33)(v92, (uint32_t)v94, local_3e8);
        v93 = *(uint128_t *)&local_3e8[16];
    }
    v95 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v75, v75, 1, 2, 4, 7)), *(uint128_u *)&local_3e8[128], *(uint128_t *)&local_3e8[160]);
    v96 = local_418;
    v97 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v87, v87, 1, 2, 0, 3)), *(uint128_u *)&local_3e8[144], *(uint128_t *)&local_2e8[80]);
    v98 = v_fmuladd32x4(v_shuffle32x4(v86, v86, 1, 1, 1, 1), *(uint128_u *)&local_3e8[80], v96);
    v99 = ((struct s_14019c3e0_33 *)(*(ptr_u *)a1->f0x3b30_64));
    v100 = *(uint128_u *)local_448;
    v101 = *(uint32_u *)&local_3e8[112];
    v102 = v_fmuladd32x4(local_438, *(uint128_u *)&local_3e8[96], local_3f8);
    v103 = v_fmuladd32x4(local_458, v_shuffle32x4(v56, v56, 3, 3, 7, 7), 0x3f80000000000000);
    local_438 = v102;
    v104 = sub_1450128a0(v99, 4);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_248))->ctor_2(a1, (uint8_t)v104, 0);
    *(ptr_u *)local_248 = (void *)&g_14669fee0;
    v105 = ((struct s_14492c9b0_52 *)(*(ptr_u *)(*(uint64_u *)&local_248[8] + 0x3b30)));
    v106 = *(uint32_u *)(g_14669fec0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_248))) << 2));
    v107 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v105->f0x10_64 + 128))), v106);
    v108 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_248[8]));
    if ((uint32_t)v107 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v108->f0x8_64)))) {
        v109 = 0;
    } else {
        v110 = VCALL(v108, 30)(v108, (uint32_t)v107, v96, v102);
        VCALL(v108, 33)(v108, (uint32_t)v110, local_3e8);
        v109 = *(uint128_t *)&local_3e8[16];
    }
    v111 = v_fsub32x4(v93, v109);
    v112 = v_fmuladd32x4(v_shuffle32x4(v100, v100, 2, 2, 2, 2), *(uint128_u *)&local_3e8[96], v98);
    v113 = local_45c;
    v114 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v83, v_shuffle32x4(v77, v77, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v80), v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v84, v79))), v_shuffle32x4(v101, v101, 0, 0, 0, 0));
    v115 = local_408 ^ local_438;
    *(uint128_t *)&local_3e8[112] = v114;
    v116 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v117 = v_fadd32x4(v_shuffle32x4(v116, v116, 0, 2, 4, 6), v_shuffle32x4(v116, v116, 1, 3, 5, 7));
    *(uint128_t *)local_448 = v115;
    *(uint128_t *)&local_3e8[128] = v_fadd32x4(v103, v97);
    local_458 = v112;
    v118 = v_fadd32x4(v_shuffle32x4(v117, v117, 0, 2, 4, 6), v_shuffle32x4(v117, v117, 1, 3, 5, 7));
    *(uint128_t *)&local_3e8[144] = v_fadd32x4(v95, v_fmuladd32x4(v75, v_shuffle32x4(v65, v65, 3, 3, 7, 7), 0x3f800000));
    v119 = rsqrtps(v118);
    v120 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119);
    v121 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & (uint32_t)v_fmul32x4(v120, v118));
    local_418 = v_shuffle32x4((uint128_t)as_u32(v121), (uint128_t)as_u32(v121), 0, 0, 0, 0);
    if (v113 != 1) {
        v122 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 4);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a1, (uint8_t)v122, 0);
        *(ptr_u *)local_2e8 = (void *)&g_14669fee0;
        v123 = ((struct s_14492c9b0_60 *)(*(ptr_u *)(*(uint64_u *)&local_2e8[8] + 0x3b30)));
        v124 = *(uint32_u *)(g_14669fec0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_2e8))) << 2));
        v125 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v123->f0x10_64 + 128))), v124);
        v126 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2e8[8]));
        v127 = sub_144e05fa0(((struct class_146699e40 *)(v126->f0x8_64)));
        v128 = *(uint128_t *)&local_3e8[176];
        if (__builtin_expect(!!((uint32_t)v125 == (uint32_t)v127), 0)) {
            v129 = 0;
        } else {
            v130 = VCALL(v126, 30)(v126, (uint32_t)v125, v120, u128(0x80000000800000, 0x80000000800000));
            VCALL(v126, 33)(v126, (uint32_t)v130, local_3e8);
            v129 = *(uint128_t *)&local_3e8[16];
        }
        v131 = a2->f0xc8_f32;
        v132 = a2->f0xcc_f32;
        v133 = a3->f0x70_f32;
        if (a2->f0xde_8 != 1) {
            v134 = v131 * 1.2f;
            v135 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3->f0xb8_32), 0, 32);
            local_198 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41300000, (uint128_t)as_u32(v134 + v133), 0, 4, 2, 3), v135, 0, 1, 4, 3), 0x41300000, 0, 1, 2, 4);
            v136 = sub_140f56460(&local_198);
            v137 = (uint128_t)as_u32(v134 + a3->f0x74_f32);
            local_1a8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v137, 0x41900000, 0, 4, 2, 3), v135, 0, 1, 4, 3), v137, 0, 1, 2, 4);
            v138 = v_shuffle32x4(sub_140f56460(&local_1a8), v136, 0, 4, 2, 3);
            v139 = v_fadd32x4(v138, v138);
            v140 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41900000, v135, 0, 4, 2, 3), (uint128_t)as_u32(v134 + a3->f0x6c_f32), 0, 1, 4, 3), 0x41900000, 0, 1, 2, 4);
            v141 = v_select32x4(v_fcmp_olt32x4(v139, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v139));
            v142 = ((char *)((void *)a2)) + 222;
            goto L_b37;
        }
        v143 = (uint64_t)a3->f0xbd_8 ^ 1;
        v144 = v143 << 2;
        v145 = v131 * *(float_u *)(g_146697a50 + v144);
        v146 = as_f32((uint32_t)sub_14249de40(v145 + v133));
        v147 = v146 + v146;
        v148 = (uint128_t)as_u32(v145 + a3->f0x74_f32);
        v149 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v147 < -1.0f) & as_u32(f32_fma(f32_min_x86(1.0f, v147), 0.5f, 0.5f))), *(float_u *)(g_146697a10 + v144), *(float_u *)(g_146697a00 + v144));
        local_1b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v148, 0x41900000, 0, 4, 2, 3), insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3->f0xb8_32), 0, 32), 0, 1, 4, 3), v148, 0, 1, 2, 4);
        v150 = sub_140f56460(&local_1b8);
        v151 = insert128(v150, as_u32(as_f32((uint32_t)v150) + as_f32((uint32_t)v150)), 0, 32);
        v152 = -1.0f;
        v153 = (void *)&g_146697a20;
        v154 = ((char *)((void *)a2)) + 204;
        v142 = ((char *)((void *)a2)) + 222;
    } else {
        v155 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 5);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a1, (uint8_t)v155, 1);
        *(ptr_u *)local_2e8 = (void *)&g_14669fee0;
        v156 = ((struct s_14492c9b0_56 *)(*(ptr_u *)(*(uint64_u *)&local_2e8[8] + 0x3b30)));
        v157 = *(uint32_u *)(g_14669fec0 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_2e8))) << 2));
        v158 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v156->f0x10_64 + 128))), v157);
        v159 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2e8[8]));
        v160 = sub_144e05fa0(((struct class_146699e40 *)(v159->f0x8_64)));
        v128 = *(uint128_t *)&local_3e8[176];
        if ((uint32_t)v158 == (uint32_t)v160) {
            v129 = 0;
        } else {
            v161 = VCALL(v159, 30)(v159, (uint32_t)v158, v120, u128(0x80000000800000, 0x80000000800000));
            VCALL(v159, 33)(v159, (uint32_t)v161, local_3e8);
            v129 = *(uint128_t *)&local_3e8[16];
        }
        v162 = a2->f0xc8_f32;
        v132 = a2->f0xcc_f32;
        v163 = a3->f0x68_f32;
        if (a2->f0xde_8 == 0) {
            v164 = v162 * 1.2f;
            v165 = insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3->f0xb8_32), 0, 32);
            v166 = (uint128_t)as_u32(v164 + v163);
            local_1c8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v166, v165, 0, 4, 2, 3), 0x41300000, 0, 1, 4, 3), v166, 0, 1, 2, 4);
            v167 = sub_140f56460(&local_1c8);
            v168 = v_shuffle32x4(u128(0x4190000041900000, 0x4190000041900000), v165, 0, 4, 2, 3);
            local_1d8 = v_shuffle32x4(v168, (uint128_t)as_u32(v164 + a3->f0x6c_f32), 0, 1, 4, 3);
            v169 = v_shuffle32x4(sub_140f56460(&local_1d8), v167, 0, 4, 2, 3);
            v170 = v_fadd32x4(v169, v169);
            v140 = v_shuffle32x4(v168, (uint128_t)as_u32(v164 + a3->f0x70_f32), 0, 1, 4, 3);
            v141 = v_select32x4(v_fcmp_olt32x4(v170, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v170));
            v142 = ((char *)((void *)a2)) + 222;
            goto L_b37;
        }
        v143 = (uint64_t)a3->f0xbd_8 ^ 1;
        v144 = v143 << 2;
        v171 = v162 * *(float_u *)(g_146697a50 + v144);
        v172 = as_f32((uint32_t)sub_14249de40(v171 + v163));
        v173 = v172 + v172;
        v149 = f32_fma(-as_f32((uint32_t)~(int32_t)-(int32_t)(v173 < -1.0f) & as_u32(f32_fma(f32_min_x86(1.0f, v173), 0.5f, 0.5f))), *(float_u *)(g_146697a10 + v144), *(float_u *)(g_146697a00 + v144));
        local_1f8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x41900000, insert128(__clobbered_xmm4, as_u32((float)(int64_t)(uint64_t)a3->f0xb8_32), 0, 32), 0, 4, 2, 3), (uint128_t)as_u32(v171 + a3->f0x6c_f32), 0, 1, 4, 3), 0x41900000, 0, 1, 2, 4);
        v174 = sub_140f56460(&local_1f8);
        v151 = insert128(v174, as_u32(as_f32((uint32_t)v174) + as_f32((uint32_t)v174)), 0, 32);
        v152 = -1.0f;
        v153 = (void *)&g_146697a30;
        v154 = ((char *)((void *)a2)) + 204;
        v142 = ((char *)((void *)a2)) + 222;
    }
    v175 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v151, (uint32_t)-(int32_t)(as_f32((uint32_t)v151) < v152), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v151))), 0, 32))), *(float_u *)(g_146697a40 + (v143 << 2)), *(float_u *)(((char *)(v153)) + v144));
    v176 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3b30_64 + 16) + 128))), 0x8133de19);
    v177 = sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)));
    v178 = local_41c;
    if ((uint32_t)v176 == (uint32_t)v177) {
        v179 = 0;
    } else {
        v180 = VCALL(a1, 30)(a1, (uint32_t)v176, u128(0xbf800000bf800000, 0xbf800000bf800000));
        VCALL(a1, 33)(a1, (uint32_t)v180, local_3e8);
        v179 = *(uint128_t *)&local_3e8[16];
    }
    if (v178 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v27->f0x8_64)))) {
        v181 = 0;
    } else {
        v182 = VCALL(v27, 30)(v27, v178);
        VCALL(v27, 33)(v27, (uint32_t)v182, local_3e8);
        v181 = *(uint128_t *)&local_3e8[16];
    }
    v183 = v_fsub32x4(v179, v181);
    v184 = v_shuffle32x4(v_fmul32x4(v183, v183), 0, 0, 1, 2, 7);
    v185 = v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7));
    v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
    v187 = rsqrtps(v186);
    local_148 = *(uint128_t *)local_448;
    local_158 = v_fcmp_olt32x4(0, v186) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v187, v187), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v187, v187), v183);
    sub_1415cb1d0(local_3e8, &local_158, &local_148);
    v188 = *(uint128_t *)local_3e8;
    v189 = v_shuffle32x4(v_fmul32x4(v188, v188), 0, 0, 1, 2, 7);
    v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
    v191 = v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7));
    v192 = rsqrtps(v191);
    v193 = v_fcmp_olt32x4(0, v191) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v192, v192), v191), u128(0x3f0000003f000000, 0x3f0000003f000000)), v192, v192), v188);
    v194 = v_shuffle32x4(v_fmul32x4(v193, local_458), 0, 0, 1, 2, 7);
    v195 = v_fadd32x4(v_shuffle32x4(v194, v194, 0, 2, 4, 6), v_shuffle32x4(v194, v194, 1, 3, 5, 7));
    v196 = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 2, 4, 6), v_shuffle32x4(v195, v195, 1, 3, 5, 7));
    if (1.0f > as_f32((uint32_t)v196)) {
        v197 = local_408;
        v198 = ~insert128(0xbf800000, (uint32_t)-(int32_t)!(-1.0f < as_f32((uint32_t)v196)), 0, 32) & as_u128(acosf(v196 ^ v197));
        v199 = ~insert128(v198, (uint32_t)-(int32_t)(as_f32((uint32_t)v198) < 0.1f), 0, 32) & v198;
        v200 = v_select32x4(insert128(0x3dcccccd, (uint32_t)-(int32_t)!(0.1f < as_f32((uint32_t)v199)), 0, 32), v199, v198);
        v201 = v197;
    } else {
        v200 = 0x40490fdb;
        v201 = local_408;
    }
    v202 = *(uint128_t *)&local_3e8[64];
    v203 = v_shuffle32x4(v_fmul32x4(v193, v202), 0, 0, 1, 2, 7);
    v204 = v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7));
    v205 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7)))), insert128(v200, as_u32(as_f32((uint32_t)v200) + as_f32((uint32_t)v200)), 0, 32), insert128(v200, as_u32(f32_fma(-as_f32((uint32_t)v200), 2.0f, -0.0f)), 0, 32))) + v149;
    v206 = (uint128_t)as_u32(v121 * as_f32(v201 ^ as_u32(v175)));
    v207 = (uint32_t)as_u128(cosf(v205));
    v208 = (uint32_t)as_u128(sinf(v205));
    v209 = *(uint32_u *)v154;
    v210 = v_fadd32x4(v128, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v202, v_shuffle32x4(v207, v207, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v208, v208, 0, 0, 0, 0), local_458))), v_shuffle32x4(v209, v209, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v206, v206, 0, 0, 0, 0), local_438))));
    goto L_b40;
L_b37:
    local_1e8 = v140;
    sub_140f56460(&local_1e8);
    v211 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_shuffle32x4(v141, v141, 1, 1, 3, 3)), 0.8f, 1.2f));
    v212 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v141), -0.4f, -0.9f));
    v210 = v_fmuladd32x4(v_fmuladd32x4(v114, v_shuffle32x4(v211, v211, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v212, v212, 0, 0, 0, 0)), *(uint128_u *)&local_3e8[128], v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&local_3e8[144])))), local_418, v129);
L_b40:
    v213 = v_fsub32x4(v210, v128);
    v214 = (void *)a1->f0x0_64;
    v215 = v_shuffle32x4((uint128_t)as_u32(v132), (uint128_t)as_u32(v132), 0, 0, 0, 0);
    v216 = (uint128_t)as_u32(v132 * v132);
    local_3f8 = v_shuffle32x4(v216, v216, 0, 0, 0, 0);
    v217 = v_shuffle32x4(v_fmul32x4(v213, v213), 0, 0, 1, 2, 7);
    v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
    v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
    v220 = rsqrtps(v219);
    v221 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v219, v_fmul32x4(v220, v220)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v220, v220), v213);
    v222 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v214, 26)(a1, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3db851ec3db851ec, 0x3db851ec3db851ec))   + 16) + 128))), 0xf242374f);
    v223 = v222 != -1 ? a1 : NULL;
    if (v222 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v223->f0x8_64)))) {
        v224 = 0;
    } else {
        v225 = VCALL(v223, 30)(v223, v222);
        VCALL(v223, 33)(v223, (uint32_t)v225, local_3e8);
        v224 = *(uint128_t *)&local_3e8[16];
    }
    v226 = local_3f8;
    v227 = (void *)a1->f0x0_64;
    *(uint128_t *)&local_3e8[160] = v215;
    v228 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(VTCALL(v227, 26)(a1)   + 16) + 128))), 0xfa0cc6e4);
    v229 = v228 != -1 ? a1 : NULL;
    if (__builtin_expect(!!(v228 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v229->f0x8_64)))), 0)) {
        v230 = 0;
    } else {
        v231 = VCALL(v229, 30)(v229, v228);
        VCALL(v229, 33)(v229, (uint32_t)v231, local_3e8);
        v230 = *(uint128_t *)&local_3e8[16];
    }
    v232 = *(uint128_t *)*(uint64_u *)&local_3e8[200];
    sub_1415d4170(a1, local_3e8);
    v233 = local_408;
    v234 = *(uint128_t *)local_448;
    v235 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
    v236 = v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7));
    v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
    v238 = rsqrtps(v237);
    v239 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v237), v_fmul32x4(v232, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v238, v238), v237), u128(0x3f0000003f000000, 0x3f0000003f000000)), v238, v238)), v233 ^ *(uint128_u *)local_3e8);
    v240 = v_shuffle32x4(v_fmul32x4(v234, v239), 0, 0, 1, 2, 7);
    v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
    v242 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v241, v241, 0, 2, 4, 6), v_shuffle32x4(v241, v241, 1, 3, 5, 7)));
    v243 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v242 < 0.0f) & as_u32(f32_min_x86(0.333f, v242) * 3.0f)) * a2->f0xa0_f32);
    v244 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v243, v243, 0, 0, 0, 0)), *(uint128_t *)&local_3e8[64], v239);
    sub_1415d4170(a1, local_3e8);
    v245 = v_shuffle32x4(v_fmul32x4(v244, v244), 0, 0, 1, 2, 7);
    v246 = v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7));
    v247 = v_fadd32x4(v_shuffle32x4(v246, v246, 0, 2, 4, 6), v_shuffle32x4(v246, v246, 1, 3, 5, 7));
    v248 = rsqrtps(v247);
    v249 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v248, v248), v247), u128(0x3f0000003f000000, 0x3f0000003f000000)), v248, v248);
    v250 = v_fmul32x4(v244, v249);
    v251 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v247), v250, v233 ^ *(uint128_u *)local_3e8);
    VCALL(a1, 17)(a1, local_3e8, v250, v249);
    v252 = (uint32_t)v251;
    v253 = v_shuffle32x4(v251, v251, 2, 2, 6, 6);
    *(uint128_t *)(((char *)((void *)a2)) + 16) = v_fmuladd32x4(v253, *(uint128_u *)&local_3e8[32], v_fmuladd32x4(v_shuffle32x4(v251, v251, 1, 1, 5, 5), *(uint128_u *)&local_3e8[16], v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), *(uint128_u *)local_3e8)));
    v254 = v_shuffle32x4(v_fmul32x4(v251, v234), 0, 0, 1, 2, 7);
    v255 = v_fadd32x4(v_shuffle32x4(v254, v254, 0, 2, 4, 6), v_shuffle32x4(v254, v254, 1, 3, 5, 7));
    if (a2->f0xdc_8 != 0) {
        v256 = -0.0f;
    } else {
        v256 = -0.3f;
    }
    v257 = *(uint128_t *)&local_3e8[112];
    v258 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(v226, v219), v_fmul32x4(v221, v215), v_select32x4(v_fcmp_olt32x4(v219, u128(0x3db851ec3db851ec, 0x3db851ec3db851ec)), v_fmul32x4(v221, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), v213)), v128);
    a2->f0xdc_8 = v256 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v255, v255, 0, 2, 4, 6), v_shuffle32x4(v255, v255, 1, 3, 5, 7)));
    v259 = a2->f0xcc_32;
    v260 = v_fmul32x4(v251, v_shuffle32x4(v259, v259, 0, 0, 0, 0));
    local_258 = v_fadd32x4(v128, v260);
    if (a2->f0xde_8 == 1) {
        v261 = a2->f0xd4_32;
        v262 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
        v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
        v264 = v_fadd32x4(v_shuffle32x4(v263, v263, 0, 2, 4, 6), v_shuffle32x4(v263, v263, 1, 3, 5, 7));
        v265 = rsqrtps(v264);
        v266 = *(float_u *)(g_146182150 + ((uint64_t)(v261 > 0) << 2));
        v267 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v264) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v265, v265), v264), u128(0x3f0000003f000000, 0x3f0000003f000000)), v265, v265), v260), local_458), 0, 0, 1, 2, 7);
        v268 = v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7));
        v269 = v_fadd32x4(v_shuffle32x4(v268, v268, 0, 2, 4, 6), v_shuffle32x4(v268, v268, 1, 3, 5, 7));
        if (__builtin_expect(!!(v261 == -1 && as_f32((uint32_t)v269) > v266), 0)) {
            *(uint128_t *)(((char *)((void *)a2)) + 96) = v258;
            a2->f0xdd_8 = 1;
            a2->f0xd4_32 = 1;
            return 0;
        }
        if (v261 != 0 || !(as_f32((uint32_t)v269) > v266)) {
            if (v261 < 1) goto L_14492def4;
        } else {
            a2->f0xd4_32 = 1;
        }
        if (as_f32((uint32_t)v269) > v266) {
            if (a2->f0xdd_8 != 1) {
                a2->f0xd4_32 = 2;
                return ((uint64_t)(uint32_t)v261 & 0xffffffffffffff00) | 1;
            }
            *(uint128_t *)(((char *)((void *)a2)) + 96) = v258;
            a2->f0xd4_32 = 1;
            return 0;
        }
        a2->f0xd4_32 = 0;
    L_14492def4:
        if (a3->f0xbd_8 == 1) {
            *(uint128_t *)(((char *)((void *)a2)) + 96) = v258;
            a2->f0xdd_8 = 1;
            a2->f0xd4_32 = 0;
            return 0;
        }
        v253 = 0;
    }
    local_408 = v258;
    v270 = v_fsub32x4(*(uint128_t *)&local_2e8[32], *(uint128_u *)&local_2e8[48]);
    v271 = v_shuffle32x4(v_fmul32x4(v270, v270), 0, 0, 1, 2, 7);
    v272 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v230, v224), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v257, u128(0x3f8e2ed83f8e2ed8, 0x3f8e2ed83f8e2ed8), v_fmuladd32x4(u128(0xbed8cef3bed8cef3, 0xbed8cef3bed8cef3), *(uint128_u *)&local_3e8[144], v_fmul32x4(u128(0x3f2254b83f2254b8, 0x3f2254b83f2254b8), *(uint128_u *)&local_3e8[128])))), local_418, v128)));
    v273 = v_shuffle32x4(v_fmul32x4(v272, v272), 0, 0, 1, 2, 7);
    v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
    v275 = v_fadd32x4(v_shuffle32x4(v274, v274, 0, 2, 4, 6), v_shuffle32x4(v274, v274, 1, 3, 5, 7));
    v276 = v_fadd32x4(v_shuffle32x4(v271, v271, 0, 2, 4, 6), v_shuffle32x4(v271, v271, 1, 3, 5, 7));
    v277 = rsqrtps(v275);
    v278 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v276, v276, 0, 2, 4, 6), v_shuffle32x4(v276, v276, 1, 3, 5, 7)));
    v279 = as_f32(rsqrtss(as_u32(v278)));
    v280 = sub_1450128a0(((struct s_14019c3e0_33 *)(*(uint64_u *)a1->f0x3b30_64)), 3);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_2e8))->ctor_2(a1, (uint8_t)v280, 1);
    *(ptr_u *)local_2e8 = (void *)&g_14669bc60;
    v281 = ((struct s_14492c9b0_68 *)(*(ptr_u *)(*(uint64_u *)&local_2e8[8] + 0x3b30)));
    v282 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_2e8))) << 2));
    v283 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v281->f0x10_64 + 128))), v282);
    v284 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_2e8[8]));
    if (__builtin_expect(!!((uint32_t)v283 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v284->f0x8_64)))), 0)) {
        v285 = 0;
    } else {
        v286 = VCALL(v284, 30)(v284, (uint32_t)v283, v253);
        VCALL(v284, 33)(v284, (uint32_t)v286, local_3e8);
        v285 = *(uint128_t *)&local_3e8[16];
    }
    v287 = v279 * v279;
    v288 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3b30_64 + 16) + 128))), 0x8133de19);
    if ((uint32_t)v288 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        v289 = 0;
    } else {
        v290 = VCALL(a1, 30)(a1, (uint32_t)v288);
        VCALL(a1, 33)(a1, (uint32_t)v290, local_3e8);
        v289 = *(uint128_t *)&local_3e8[16];
    }
    v291 = (struct s_14492c9b0_32 *)a1->f0x3b30_64;
    *(uint128_t *)&local_3e8[64] = v289;
    v292 = v287 * v278;
    v293 = sub_1450128a0(((struct s_14019c3e0_33 *)(v291->f0x0_64)), 2);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_248))->ctor_2(a1, (uint8_t)v293, 0);
    *(ptr_u *)local_248 = (void *)&g_14669bc60;
    v294 = ((struct s_14492c9b0_72 *)(*(ptr_u *)(*(uint64_u *)&local_248[8] + 0x3b30)));
    v295 = *(uint32_u *)(g_14669bc50 + ((int64_t)(int32_t)sub_1450141d0(((struct class_1465ec0c0 *)(local_248))) << 2));
    v296 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(v294->f0x10_64 + 128))), v295);
    v297 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_248[8]));
    if ((uint32_t)v296 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v297->f0x8_64)))) {
        v298 = 0;
    } else {
        v299 = VCALL(v297, 30)(v297, (uint32_t)v296);
        VCALL(v297, 33)(v297, (uint32_t)v299, local_3e8);
        v298 = *(uint128_t *)&local_3e8[16];
    }
    v300 = f32_fma(v292, -0.5f, 0.5f);
    v301 = v_fmul32x4(v272, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmul32x4(v275, v_fmul32x4(v277, v277))), u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v277, v277));
    v302 = sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x3b30_64 + 16) + 128))), 0x8133de19);
    if ((uint32_t)v302 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a1->f0x8_64)))) {
        v303 = 0;
    } else {
        v304 = VCALL(a1, 30)(a1, (uint32_t)v302);
        VCALL(a1, 33)(a1, (uint32_t)v304, local_3e8);
        v303 = *(uint128_t *)&local_3e8[16];
    }
    v305 = f32_fma(v300, v279, v279);
    v306 = *(uint128_t *)&local_3e8[224];
    v307 = (uint32_t)v306;
    if (*(uint8_t *)v142 == 0) {
        v308 = v_fsub32x4(v285, *(uint128_u *)&local_3e8[64]);
        v309 = v_fsub32x4(v298, v303);
        v310 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v309, v309, 2, 0, 5, 7)), v_shuffle32x4(v308, v308, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v309, v309, 1, 2, 4, 7), v_shuffle32x4(v308, v308, 2, 0, 5, 7)));
        v311 = v_shuffle32x4(v_fmul32x4(v310, v310), 0, 0, 1, 2, 7);
        v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
        v313 = v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7));
        v314 = rsqrtps(v313);
        v306 = *(uint128_t *)&local_3e8[224];
        *(uint128_t *)local_448 = v_fcmp_olt32x4(0, v313) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v314, v314), v313), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v314, v314), v310);
    }
    v315 = 1.1754944e-38f <= v278;
    v316 = v305 * v278;
    v317 = *(uint128_t *)&local_3e8[240];
    v318 = v_fmul32x4(v301, *(uint128_u *)&local_3e8[160]);
    *(uint8_t *)local_3e8 = 0;
    v319 = v_fmuladd32x4(v_shuffle32x4(v307, v307, 0, 0, 0, 0), v317, *(uint128_u *)&local_3e8[208]);
    v320 = (struct s_14492c9b0_75 *)a3->f0xb0_64;
    v321 = v_fcmp_olt32x4(local_3f8, v275);
    local_268 = *(uint128_u *)(((char *)((void *)a3)) + 168);
    if (v320 != NULL) {
        v322 = atomic_add32((uint64_t)&v320->f0x8_32, 1);
    }
    v323 = local_458;
    v324 = (struct s_14492c9b0_76 *)a3->f0xa0_64;
    v325 = v_fmuladd32x4(v_shuffle32x4(v306, v306, 1, 1, 5, 5), *(uint128_t *)&local_3e8[80], v319);
    local_278 = *(uint128_u *)(((char *)((void *)a3)) + 152);
    *(uint128_t *)&local_3e8[80] = v325;
    v326 = *(uint128_t *)&local_3e8[176];
    if (v324 != NULL) {
        v327 = atomic_add32((uint64_t)&v324->f0x8_32, 1);
    }
    v328 = as_f32((uint32_t)-(int32_t)v315 & as_u32(v316));
    v329 = v328 * 1.1f;
    v330 = v328 * 0.56f;
    v331 = (struct s_14492c9b0_77 *)a3->f0x90_64;
    v332 = v_fmuladd32x4(v_shuffle32x4(v306, v306, 2, 2, 6, 6), *(uint128_t *)&local_3e8[96], *(uint128_u *)&local_3e8[80]);
    local_288 = *(uint128_u *)(((char *)((void *)a3)) + 136);
    v333 = local_408;
    *(uint128_t *)&local_3e8[96] = v332;
    if (v331 != NULL) {
        v334 = atomic_add32((uint64_t)&v331->f0x8_32, 1);
    }
    v335 = *(uint128_t *)&local_2e8[64];
    v336 = local_438;
    v337 = *(uint128_t *)&local_3e8[96];
    v338 = local_45c;
    local_178 = v_fadd32x4(v_select32x4(v321, v318, v_select32x4(v_fcmp_olt32x4(v275, u128(0x3db851ec3db851ec, 0x3db851ec3db851ec)), v_fmul32x4(v301, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a)), v272)), v326);
    local_188 = v326;
    *(uint128_t *)local_128 = v335;
    *(uint128_t *)&local_128[16] = v336;
    *(uint128_t *)&local_128[32] = v323;
    v339 = *(uint128_t *)local_448;
    *(uint128_t *)&local_128[48] = v337;
    local_168 = v339;
    local_208 = v333;
    v340 = sub_14166f350(v338 == 1, &local_188, &local_208, &local_178, ((uint64_t)(&local_168)), ((uint64_t)(local_128)), v330, v329, ((uint64_t)(&local_258)), ((uint64_t)(&local_288)), ((uint64_t)(&local_278)), ((uint64_t)(&local_268)), ((uint64_t)(local_3e8)));
    *(uint128_t *)(((char *)((void *)a2)) + 96) = local_258;
    a2->f0xdd_8 = *(uint8_t *)local_3e8;
    return v340;
}

void sub_14492e580(struct s_144dc9cb0_0 *a1, struct s_14492e580_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14492e580_32 *v1;
    uint32_t local_c;

    v1 = (struct s_14492e580_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            v1->f0x428_32 = local_c;
        }
    }
    return;
}

struct s_14492e5c0_16 *sub_14492e5c0(void *a1, struct s_14492e5c0_1 *a2)
{
    struct s_14492e5c0_16 *v1;

    v1 = (struct s_14492e5c0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x428_32 = *(uint32_u *)a1;
    }
    return v1;
}

void sub_14492e5e0(struct s_14492e5e0_0 *a1, struct s_14492e5e0_1 *a2, uint32_t a3)
{
    struct s_14492e5e0_32 *v1;

    v1 = (struct s_14492e5e0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x428_32); return;
}

void sub_14492e600(struct s_144dc9cb0_0 *a1, struct s_14492e600_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14492e600_32 *v1;
    uint32_t local_c;

    v1 = (struct s_14492e600_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144dc9ca0(a1, a3, a5, &local_c) != 0) {
            v1->f0x424_32 = local_c;
        }
    }
    return;
}

struct s_14492e640_16 *sub_14492e640(void *a1, struct s_14492e640_1 *a2)
{
    struct s_14492e640_16 *v1;

    v1 = (struct s_14492e640_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x424_32 = *(uint32_u *)a1;
    }
    return v1;
}

void sub_14492e660(struct s_14492e660_0 *a1, struct s_14492e660_1 *a2, uint32_t a3)
{
    struct s_14492e660_32 *v1;

    v1 = (struct s_14492e660_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x424_32); return;
}

void sub_14492e680(struct s_1450b3ee0_0 *a1, struct s_14492e680_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_14492e680_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = (struct s_14492e680_32 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1450b3ed0(a1, a3, v2, &local_c) != 0) {
            v1->f0x88_32 = (local_c & 3) | (v1->f0x88_32 & 0xfffffffc);
        }
    }
    return;
}

struct s_14492e6d0_16 *sub_14492e6d0(void *a1, struct s_14492e6d0_1 *a2)
{
    struct s_14492e6d0_16 *v1;

    v1 = (struct s_14492e6d0_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0x88_32 = (*(uint32_u *)a1 & 3) | (v1->f0x88_32 & 0xfffffffc);
    }
    return v1;
}

void sub_14492e6f0(struct s_14492e6f0_0 *a1, struct s_14492e6f0_1 *a2, uint32_t a3)
{
    struct s_14492e6f0_32 *v1;

    v1 = (struct s_14492e6f0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    sub_14076f850(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v1->f0x88_32); return;
}

struct class_1466978b0 *class_1466978b0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 1072);
    }
    return this;
}

void class_1466978b0::vf1()
{
    v256_t v1, v4;
    uint64_t v2, v3, v5, v6;
    void *v7;
    uint128_t local_e8;
    uint8_t local_cc[100];

    *(uint64_u *)(((char *)((void *)this)) + 144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 152) = 0x3f800000;
    this->f0x424_64 = 0;
    sub_141be8b60(((struct s_141be8b60_0 *)(((char *)((void *)this)) + 864)));
    sub_141be88b0(((struct s_141be88b0_0 *)(((char *)((void *)this)) + 160)), 0);
    this->f0x17e_16 = 0;
    v1 = *(v256_t *)&g_146182080;
    v2 = this->f0x360_64;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    this->f0x360_64 = v3;
    this->f0x140_f32 = f32_fma(5.3644182e-8f, (float)(int32_t)((uint32_t)v3 & 0x7fffff), -0.05f);
    *(uint32_u *)&local_cc[96] = 4;
    *(v256_u *)local_cc = v1;
    *(uint32_u *)&local_cc[32] = 0x3eb2b8c2;
    *(uint64_u *)&local_cc[36] = 0;
    *(uint32_u *)&local_cc[44] = 0x3eb2b8c2;
    local_e8 = u128(0x3f80000000000000, 0x0);
    sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 384)), 1, 4, -0.34906584f, 0x3fc90fdb, ((uint64_t)(local_cc)), ((uint64_t)(&local_e8)));
    sub_141be88b0(((struct s_141be88b0_0 *)(((char *)((void *)this)) + 512)), 1);
    this->f0x2de_16 = 0;
    v4 = *(v256_t *)&g_146182080;
    v5 = this->f0x360_64;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    this->f0x360_64 = v6;
    this->f0x2a0_f32 = f32_fma(5.3644182e-8f, (float)(int32_t)((uint32_t)v6 & 0x7fffff), -0.05f);
    *(v256_u *)local_cc = v4;
    *(uint32_u *)&local_cc[32] = 0x3eb2b8c2;
    *(uint32_u *)&local_cc[96] = 4;
    *(uint64_u *)&local_cc[36] = 0;
    *(uint32_u *)&local_cc[44] = 0x3eb2b8c2;
    local_e8 = u128(0x3f80000000000000, 0x0);
    sub_14536c320(((struct s_1401a1530_0 *)(((char *)((void *)this)) + 736)), 1, 4, -1.5707964f, 0x3eb2b8c2, ((uint64_t)(local_cc)), ((uint64_t)(&local_e8)));
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0xfb24c742);
    v7 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    sub_141be8920(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((char *)((void *)this)) + 880);
    return;
}

uint64_t class_1466978b0::vf3()
{
    void *v1, *v4, *v8;
    struct s_14492e960_35 *v2;
    struct s_144f62a80_2 *v3;
    struct s_14492e960_36 *v5;
    uint8_t v6, v7;
    uint8_t local_3bc8[16];
    uint64_t local_3bb8;
    uint8_t local_3b98[15192];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (struct s_14492e960_35 *)sub_14036f1c0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
    if ((v2->f0x90_8 & 1) != 0) {
        *(uint64_u *)&local_3b98[15184] = 0;
        v3 = (struct s_144f62a80_2 *)sub_14037bcb0(v1);
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3b98)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3, 0);
        v5 = ((struct class_146699020 *)(*(ptr_u *)&local_3b98[15184]));
        v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_3bb8))->ctor_2(v5, v6, 0);
        local_3bb8 = (uint64_t)&g_14669b070;
        sub_144e48af0(((struct s_14212dc80_1 *)(&local_3bb8)), local_3bc8);
        v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v5->f0x3b30_64 + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)&local_3bb8))->ctor_2(v5, v7, 1);
        local_3bb8 = (uint64_t)&g_14669b070;
        sub_144e48af0(((struct s_14212dc80_1 *)(&local_3bb8)), local_3bc8);
        v2 = (struct s_14492e960_35 *)sub_14492f620(this, v5);
        this->f0x61_8 = 0;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
        v8 = *(ptr_u *)&local_3b98[15184];
        if (v8 != NULL) {
            v2 = (struct s_14492e960_35 *)VCALL(v8, 0)(v8, 0);
        }
    } else {
        this->f0x61_8 = 1;
        this->f0x62_8 = this->f0x62_8 & 0xfd;
    }
    return (uint64_t)v2;
}

uint64_t class_1466978b0::vf9(struct s_14492ead0_1 *a2)
{
    void *v1, *v18, *v20, *v21, *v28, *v29, *v30, *v31;
    uint64_t v2, v8, v14, v23, v24, v26;
    uint32_t v3, v4, v27, v34, v35;
    uint128_t v5, v6, v7, v9, v10, v11, v12, v13, v15, v16;
    struct s_144f62a80_2 *v17;
    struct s_14492ead0_37 *v19, *v32;
    int32_t v22;
    struct s_14492ead0_38 *v25;
    uint8_t v33;
    struct s_14492ead0_40 *v36;
    struct s_14492ead0_39 *v37;
    uint8_t local_3bb0[24];
    uint64_t local_3b98;
    uint8_t local_3b88[15176];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return v2;
    }
    v2 = VCALL(a2, 1)(a2);
    if (!((uint32_t)v2 == 4)) {
        if ((uint32_t)v2 != 11) {
            return v2;
        }
        v2 = *(uint64_u *)(a2->f0x28_64 + 32);
        if (v2 != 0 && v2 == *(uint64_u *)(a2->f0x30_64 + 32)) {
            return v2;
        }
        v17 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
        v18 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_3b98))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v18)) + ((uint64_t)*(uint8_t *)(((char *)(v18)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v17);
        sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
        v19 = (struct s_14492ead0_37 *)a2->f0x38_64;
        if (v19 != NULL) {
            v20 = ((char *)((void *)this)) + 379;
            v21 = ((char *)((void *)this)) + 731;
            for (;;) {
                v22 = a2->f0x8_32;
                if (lshr32(v19->f0x8c_32, (uint32_t)(v22 != 0)) & 1) {
                    v23 = 0xffff000000000000;
                } else {
                    v23 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v22 << 1) + 240) << 48;
                }
                v24 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v22 << 3) + 40))), *(uint16_u *)(((char *)((void *)v19)) + ((uint64_t)(uint32_t)v22 << 1) + 40));
                v25 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
                if (v25 == NULL) {
                    v26 = 0;
                } else {
                    v27 = v25->f0x10_32;
                    v26 = v27 + (v27 == 0);
                }
                sub_140cf2ee0(((uint64_t)(local_3bb0)), ((struct s_140193c00_1 *)(&local_3b98)), ((uint64_t)(uint16_t)v24 << 32) | (v26 | v23));
                v28 = *(ptr_u *)local_3bb0;
                if (((uint64_t)1920 >> (VCALL(v28, 52)(v28, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                    v29 = v20;
                    *(uint8_t *)v29 = 1;
                } else {
                    v30 = *(ptr_u *)local_3bb0;
                    if (((uint64_t)0x7800 >> (VCALL(v30, 52)(v30, *(uint32_u *)&local_3bb0[8])   & 0x3f)) & 1) {
                        v31 = v21;
                        *(uint8_t *)v31 = 1;
                    }
                }
                v32 = (struct s_14492ead0_37 *)a2->f0x38_64;
                if (v32 == NULL) break;
                v19 = (struct s_14492ead0_37 *)v32->f0x20_64;
                a2->f0x38_64 = (uint64_t)v19;
                if (v19 == NULL) break;
                a2->f0x10_32 = 0;
                v33 = v19->f0x8b_8;
                a2->f0x14_32 = v33;
                if (v33 == 0) {
                    v34 = 1;
                    for (;;) {
                        v35 = v19->f0x8b_8;
                        if (v34 < v35) break;
                        v19 = (struct s_14492ead0_37 *)v19->f0x20_64;
                        if (v19 == NULL || a2->f0x18_8 == 0) goto continue_b27;
                        do {
                            if (v19->f0x8b_8 != 0 && v19->f0x4c_8 != 1) goto continue_b27;
                            v19 = (struct s_14492ead0_37 *)v19->f0x20_64;
                        } while (v19 != NULL);
                    L_14492eea5:
                        a2->f0x10_32 = v33;
                        a2->f0x38_64 = 0;
                        goto break_b36;
                    continue_b27:
                        if (v19 == NULL) goto L_14492eea5;
                        v34 = 0;
                    }
                    a2->f0x10_32 = v34;
                    *(uint64_u *)&local_3bb0[16] = v34;
                    v36 = (struct s_14492ead0_40 *)sub_145165400();
                    a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v19)) + (*(uint64_u *)&local_3bb0[16] << 1) + 112) * v36->f0x14_32 + v36->f0x8_64;
                    a2->f0x14_32 = v35;
                    a2->f0x38_64 = (uint64_t)v19;
                } else {
                    v37 = (struct s_14492ead0_39 *)sub_145165400();
                    a2->f0x40_64 = v19->f0x70_16 * v37->f0x14_32 + v37->f0x8_64;
                }
            }
        }
    break_b36:
        local_3b98 = (uint64_t)&g_146696f80;
        v2 = sub_144e2aa90(local_3b88);
    } else {
        v2 = a2->f0x8_64;
        v3 = *(uint32_u *)(a2->f0x10_64 + 20);
        if (v3 != 0) {
            v4 = v3;
        } else {
            if (*(uint32_u *)v2 == 0) {
                return v2;
            }
            v5 = *(uint128_t *)(v2 + 16);
            v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v7 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v5));
            v8 = v_truncsats32to16x4(v_ftosi_rtz32x4(v7));
            v9 = v_shuffle32x4(v_shuffle32x4(v5, v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), v5), 4, 5, 2, 3), ((uint128_t)v8 << 64) | v8, 0, 1, 2, 4);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)this)) + 224) = v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v9);
            this->f0xec_32 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 240) = *(uint128_t *)(v2 + 32);
            this->f0xfc_32 = 1;
            v4 = *(uint32_u *)(a2->f0x10_64 + 20);
        }
        if (v4 == 1 && *(uint32_u *)v2 != 0) {
            v11 = *(uint128_t *)(v2 + 16);
            v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v13 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v11));
            v14 = v_truncsats32to16x4(v_ftosi_rtz32x4(v13));
            v15 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v13), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v14 << 64) | v14, 0, 1, 2, 4);
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)(((char *)((void *)this)) + 576) = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v15);
            this->f0x24c_32 = 1;
            *(uint128_t *)(((char *)((void *)this)) + 592) = *(uint128_t *)(v2 + 32);
            this->f0x25c_32 = 1;
        }
    }
    return v2;
}

uint64_t class_1466978b0__vf16(void)
{
    return (uint64_t)&g_149fec668;
}

void class_1466978b0::vf17(uint32_t a2, struct s_14492ef00_1 *a3)
{
    if (a2 == 0) {
        sub_14492ef00(this, a3); return;
    }
    return;
}

void sub_14492ef00(struct class_1466978b0 *a1, struct s_14492ef00_1 *a2)
{
    uint32_t v1;
    struct s_144f62a80_2 *v2;
    void *v3, *v15, *v16, *v20, *v23, *v24, *v26, *v27;
    struct s_14492ef00_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v18;
    uint8_t v14, v19, v21;
    struct s_144f62a80_2 *v22;
    struct s_1415f8880_0 *v25;
    uint128_t local_7758;
    uint128_t local_7748;
    uint8_t local_7738[16];
    uint8_t local_7728[32];
    uint8_t local_3be8[15192];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 6) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_14492f3b0(a1); return;
    case 1:
        *(uint64_u *)&local_3be8[15184] = 0;
        v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v3 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3be8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2, 0);
        v4 = ((struct class_146699020 *)(*(ptr_u *)&local_3be8[15184]));
        v5 = a1->f0x90_32;
        v6 = a1->f0x94_32;
        v7 = a1->f0x98_32;
        VCALL(v4, 17)(v4, local_7738);
        v8 = *(uint128_t *)local_7738;
        v9 = *(uint128_t *)&local_7728[16];
        v10 = *(uint128_t *)local_7728;
        v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v13 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))));
        v14 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_7738[8] = v4;
        *(uint8_t *)local_7728 = v14;
        *(ptr_u *)local_7738 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_7738))->vf2(&local_7748);
        v15 = ((char *)((void *)a1)) + 160;
        v16 = ((char *)((void *)a1)) + 864;
        v17 = v_shuffle32x4(v_fmul32x4(v13, local_7748), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        a1->f0x420_32 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        local_7758 = v13;
        sub_14492c9b0(v4, ((struct s_1415fa700_2 *)(v15)), ((struct s_1415fa700_32 *)(v16)), ((uint64_t)(&local_7758)));
        v19 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 142);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_7738))->ctor_2(v4, v19, 0);
        *(ptr_u *)local_7738 = (void *)&g_14669b070;
        sub_14212ecb0(((struct s_14212ecb0_0 *)(local_7738)), ((struct s_140502f70_0 *)(v15)));
        if (a1->f0x17b_8 == 0) {
            a1->f0x168_f32 = a1->f0x168_f32 + a1->f0x40_f32;
        }
        v20 = ((char *)((void *)a1)) + 512;
        local_7758 = v13;
        sub_14492c9b0(v4, ((struct s_1415fa700_2 *)(v20)), ((struct s_1415fa700_32 *)(v16)), ((uint64_t)(&local_7758)));
        v21 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(v4->f0x3b30_64 + 8)))) + 143);
        ((struct class_146698b00 *)((struct class_146698b00 *)local_7738))->ctor_2(v4, v21, 1);
        *(ptr_u *)local_7738 = (void *)&g_14669b070;
        sub_14212ecb0(((struct s_14212ecb0_0 *)(local_7738)), ((struct s_140502f70_0 *)(v20)));
        if (a1->f0x2db_8 == 0) {
            a1->f0x2c8_f32 = a1->f0x2c8_f32 + a1->f0x40_f32;
        }
        sub_14492f620(a1, v4);
        sub_14492f830(a1);
        sub_14492fa00(a1, v4);
        sub_1415f9a20(v4, ((struct s_1415f9a20_1 *)(v15)), ((struct s_1415f9a20_2 *)(v16)));
        sub_1415f9a20(v4, ((struct s_1415f9a20_1 *)(v20)), ((struct s_1415f9a20_2 *)(v16)));
        sub_14492fc60(a1, v4);
        break;
    case 2: case 3: case 5:
        return;
    case 4:
        *(uint64_u *)&local_3be8[15184] = 0;
        v22 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        sub_144f626a0(((struct s_144f626a0_0 *)(local_3be8)), ((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v22, 0);
        v24 = *(ptr_u *)&local_3be8[15184];
        if (v24 != NULL) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24)   == 2) {
                v25 = ((struct s_1415f8880_0 *)(*(ptr_u *)&local_3be8[15184]));
                v26 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
                ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7738))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)(((char *)(v26)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(*(uint64_u *)(a2->f0x8_64 + 8))));
                sub_1415f8880(v25, ((struct s_1415f8880_1 *)(local_7738)), ((struct s_1415f8880_2 *)(((char *)((void *)a1)) + 160)));
                a1->f0x17b_8 = 0;
                sub_1415f8880(v25, ((struct s_1415f8880_1 *)(local_7738)), ((struct s_1415f8880_2 *)(((char *)((void *)a1)) + 512)));
                a1->f0x2db_8 = 0;
                *(ptr_u *)local_7738 = (void *)&g_146696f80;
                sub_144e2aa90(local_7728);
                break;
            }
        }
        a1->f0x17b_8 = 0;
        a1->f0x2db_8 = 0;
        break;
    case 6:
        sub_14492ffc0(a1); return;
    default:
        __unreachable();
    }
    v27 = *(ptr_u *)&local_3be8[15184];
    if (v27 != NULL) {
        VCALL(v27, 0)(v27, 0);
    }
    return;
}

uint64_t sub_14492f3b0(struct class_1466978b0 *a1)
{
    struct s_14492f3b0_32 *v1;
    struct class_1465e2ae0 *v2;
    float v3, v4, v7, v9, v12, v13, v18, v19;
    bool v5, v10, v14, v20;
    void *v6;
    struct class_1465e3520 *v8;
    struct class_1465e2ae0 *v11;
    uint32_t v15;
    uint8_t v16;
    struct class_1465e3520 *v17;

    v1 = (struct s_14492f3b0_32 *)a1->f0x20_64;
    v2 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 2, 0);
    v2->f0x28_32 = v1->f0x90_32;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v2)));
    v2->f0x2c_32 = v1->f0x94_32;
    v2->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v2)));
    v2->f0x18_32 = 4;
    v3 = f32_min_x86(f32_max_x86(a1->f0x428_f32 * a1->f0x14c_f32, 0.0f), 1.0f);
    v2->f0x34_f32 = v3;
    v4 = v2->f0x20_f32;
    v5 = f32_unordered(v4, 0.0f);
    if (!f32_lessgreater(v4, 0.0f) && !v5) {
        v2->f0x30_f32 = v3;
    }
    v6 = ((char *)((void *)v1)) + 96;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 112))) & 7) == 0) {
            v7 = v1->f0x80_f32;
            if (v7 == 0.0f) goto L_b10;
        }
    }
    v8 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    v8->f0x28_32 = v1->f0x90_32;
    v8->f0x30_32 = (uint32_t)sub_1407f4f10(v8);
    v8->f0x2c_32 = v1->f0x94_32;
    v8->f0x30_32 = (uint32_t)sub_1407f4f10(v8);
    v8->f0x18_32 = 2;
    v8->f0x34_f32 = v3;
    v9 = v8->f0x20_f32;
    v10 = f32_unordered(v9, 0.0f);
    if (!f32_lessgreater(v9, 0.0f) && !v10) {
        v8->f0x30_f32 = v3;
    }
L_b10:
    v11 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 3, 0);
    v11->f0x28_32 = v1->f0x90_32;
    v11->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v11)));
    v11->f0x2c_32 = v1->f0x94_32;
    v11->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v11)));
    v11->f0x18_32 = 4;
    v12 = f32_min_x86(f32_max_x86(a1->f0x428_f32 * a1->f0x2ac_f32, 0.0f), 1.0f);
    v11->f0x34_f32 = v12;
    v13 = v11->f0x20_f32;
    v14 = f32_unordered(v13, 0.0f);
    if (!f32_lessgreater(v13, 0.0f) && !v14) {
        v11->f0x30_f32 = v12;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v6)) & 7) == 0) {
        v15 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v1)) + 112)));
        v16 = ~(uint8_t)v15;
        v17 = (struct class_1465e3520 *)(((uint64_t)v15 & 0xffffffffffffff00) | v16);
        if ((v16 & 7) == 0) {
            v18 = v1->f0x80_f32;
            if (__builtin_expect(!!(v18 == 0.0f), 0)) {
                return (uint64_t)v17;
            }
        }
    }
    v17 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 5, 0);
    v17->f0x28_32 = v1->f0x90_32;
    v17->f0x30_32 = (uint32_t)sub_1407f4f10(v17);
    v17->f0x2c_32 = v1->f0x94_32;
    v17->f0x30_32 = (uint32_t)sub_1407f4f10(v17);
    v17->f0x18_32 = 2;
    v17->f0x34_f32 = v12;
    v19 = v17->f0x20_f32;
    v20 = f32_unordered(v19, 0.0f);
    if (f32_lessgreater(v19, 0.0f) || v20) {
        return (uint64_t)v17;
    }
    v17->f0x30_f32 = v12;
    return (uint64_t)v17;
}

struct s_14492f620_16 *sub_14492f620(struct class_1466978b0 *a1, struct s_14492f620_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v17, v19;
    uint8_t v10, v12;
    struct s_14492f620_16 *v13;
    float v16, v18, v20;
    uint32_t v21, v22;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[48];

    v1 = a1->f0x90_32;
    v2 = a1->f0x94_32;
    v3 = a1->f0x98_32;
    VCALL(a2, 17)(a2, local_a8);
    v4 = *(uint128_t *)local_a8;
    v5 = *(uint128_t *)&local_a8[32];
    v6 = *(uint128_t *)&local_a8[16];
    v7 = v_shuffle32x4(v4, v5, 0, 4, 1, 5);
    v8 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
    v9 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v4, v5, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v7, v8, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v7, v8, 0, 4, 1, 5), v_shuffle32x4(v1, v1, 0, 0, 0, 0))));
    v10 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_a8[8] = a2;
    *(uint8_t *)&local_a8[16] = v10;
    *(ptr_u *)local_a8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_a8))->vf3(&local_b8);
    v11 = v_fmul32x4(v9, local_b8);
    v12 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
    *(ptr_u *)&local_a8[8] = a2;
    *(uint8_t *)&local_a8[16] = v12;
    *(ptr_u *)local_a8 = (void *)&g_14669b1c0;
    ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_a8))->vf2(&local_c8);
    v13 = (struct s_14492f620_16 *)a1->f0x20_64;
    v14 = v_shuffle32x4(v_fmul32x4(v9, local_c8), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (!(f32_max_x86(as_f32(as_u32(v16) ^ 0x80000000), v16) > v13->f0xa0_f32)) {
        v17 = v_shuffle32x4(v11, 0, 0, 1, 2, 7);
        v18 = v13->f0xa4_f32;
        v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
        if (!(v20 > v18)) {
            if (as_f32(as_u32(v18) ^ 0x80000000) > v20) {
                if ((a1->f0x88_8 & 2) == 0) {
                    v21 = 0x3f800000;
                } else {
                    v21 = 0;
                }
                a1->f0x2ac_32 = v21;
                v22 = 0x3f800000;
                a1->f0x14c_32 = v22;
                return v13;
            }
            a1->f0x2ac_32 = 0;
        } else {
            a1->f0x2ac_32 = 0x3f800000;
            if (__builtin_expect(!!((a1->f0x88_8 & 1) == 0), 0)) {
                v22 = 0x3f800000;
                a1->f0x14c_32 = v22;
                return v13;
            }
        }
        v22 = 0;
        a1->f0x14c_32 = v22;
        return v13;
    }
    a1->f0x2ac_32 = 0x3f800000;
    v22 = 0x3f800000;
    a1->f0x14c_32 = v22;
    return v13;
}

void sub_14492f830(struct class_1466978b0 *a1)
{
    uint128_t v1, v2, v4, v5, v6, v8, v12, v13, v15, v17;
    struct class_1465e2ef0 *v3;
    uint64_t v7, v9, v11, v16, v18, v20;
    struct class_1463ce850 *v10;
    struct class_1465e2ef0 *v14;
    struct class_1463ce850 *v19;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 192);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v3 = (struct class_1465e2ef0 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), 0, 0);
    v4 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v5 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4);
    v6 = v_fround_rtz32x4(v_fmul32x4(v5, v2));
    v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
    local_88 = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v7 << 64) | v7, 0, 1, 2, 4);
    v8 = v_fround_rtz32x4(v_fmul32x4(v5, v1));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    local_98 = v_shuffle32x4(v_shuffle32x4(v1, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v1), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    sub_140b980e0(((struct s_1400ff240_0 *)(v3)), &local_98, &local_88, 0.02f);
    v10 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v11 = v10->vt->vf39(v10, 0, &local_88, 0.02f);
    v3->f0x58_64 = v3->f0x58_64 | v11;
    v12 = *(uint128_t *)(((char *)((void *)a1)) + 544);
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 560);
    v14 = (struct class_1465e2ef0 *)sub_140b98160(((struct s_14036ec40_0 *)(a1)), 1, 0);
    v15 = v_fround_rtz32x4(v_fmul32x4(v5, v13));
    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    local_88 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
    v17 = v_fround_rtz32x4(v_fmul32x4(v12, v5));
    v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
    local_98 = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
    sub_140b980e0(((struct s_1400ff240_0 *)(v14)), &local_98, &local_88, 0.02f);
    v19 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v20 = v19->vt->vf39(v19, 0, &local_88, 0.02f);
    v14->f0x58_64 = v14->f0x58_64 | v20;
    return;
}

void sub_14492fa00(struct class_1466978b0 *a1, void *a2)
{
    struct s_14492fa00_32 *v1;
    uint32_t v2, v12;
    float v3, v5, v6, v10, v13, v15, v16, v19;
    struct s_14492fa00_33 *v4;
    bool v7, v11, v17, v20;
    void *v8;
    struct s_14492fa00_34 *v9;
    struct s_14492fa00_35 *v14;
    struct s_14492fa00_36 *v18;
    uint8_t local_b0[17];
    uint8_t local_98[40];

    v1 = (struct s_14492fa00_32 *)a1->f0x20_64;
    v2 = v1->f0x44_32;
    v3 = v1->f0x40_f32 * a1->f0x154_f32;
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(ptr_u *)local_98 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(float_u *)&local_98[32] = v3;
    *(uint32_u *)&local_98[36] = v2;
    v4 = (struct s_14492fa00_33 *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 2);
    *(ptr_u *)local_b0 = (void *)&g_1462feb60;
    *(ptr_u *)&local_b0[8] = a2;
    *(uint8_t *)&local_b0[16] = 2;
    sub_1415fd0e0(v4, ((struct class_14669edf0 *)(local_b0)), ((uint64_t)(local_98)), 1.0f);
    v5 = f32_min_x86(f32_max_x86(a1->f0x428_f32 * a1->f0x14c_f32, 0.0f), 1.0f);
    v4->f0x34_f32 = v5;
    v6 = v4->f0x20_f32;
    v7 = f32_unordered(v6, 0.0f);
    if (!f32_lessgreater(v6, 0.0f) && !v7) {
        v4->f0x30_f32 = v5;
    }
    v8 = ((char *)((void *)v1)) + 80;
    v9 = (struct s_14492fa00_34 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 4, 0);
    if (v9 != NULL) {
        sub_141489c90(v9, ((struct s_140fea4a0_35 *)(local_b0)), 0x4d7a5337, v8, 0x3f800000, 0x3f800000);
        v9->f0x34_f32 = v5;
        v10 = v9->f0x20_f32;
        v11 = f32_unordered(v10, 0.0f);
        if (!f32_lessgreater(v10, 0.0f) && !v11) {
            v9->f0x30_f32 = v5;
        }
    }
    v12 = v1->f0x44_32;
    v13 = v1->f0x40_f32 * a1->f0x2b4_f32;
    *(ptr_u *)local_98 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_98[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_98[24] = 0x3f8000003f800000;
    *(float_u *)&local_98[32] = v13;
    *(uint32_u *)&local_98[36] = v12;
    v14 = (struct s_14492fa00_35 *)sub_1415fd050(((struct s_14036ec40_0 *)(a1)), 3);
    *(ptr_u *)&local_b0[8] = a2;
    *(ptr_u *)local_b0 = (void *)&g_1462feb60;
    *(uint8_t *)&local_b0[16] = 3;
    sub_1415fd0e0(v14, ((struct class_14669edf0 *)(local_b0)), ((uint64_t)(local_98)), 1.0f);
    v15 = f32_min_x86(f32_max_x86(a1->f0x428_f32 * a1->f0x2ac_f32, 0.0f), 1.0f);
    v14->f0x34_f32 = v15;
    v16 = v14->f0x20_f32;
    v17 = f32_unordered(v16, 0.0f);
    if (!f32_lessgreater(v16, 0.0f) && !v17) {
        v14->f0x30_f32 = v15;
    }
    v18 = (struct s_14492fa00_36 *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 5, 0);
    if (v18 != NULL) {
        sub_141489c90(v18, ((struct s_140fea4a0_35 *)(local_b0)), 0x4d7a5337, v8, 0x3f800000, 0x3f800000);
        v18->f0x34_f32 = v15;
        v19 = v18->f0x20_f32;
        v20 = f32_unordered(v19, 0.0f);
        if (!f32_lessgreater(v19, 0.0f) && !v20) {
            v18->f0x30_f32 = v15;
        }
    }
    return;
}

void sub_14492fc60(struct class_1466978b0 *a1, struct s_14492fc60_1 *a2)
{
    struct s_144e4df70_0 *v1;
    void *v2, *v3, *v4, *v19, *v28;
    uint64_t v5, v11, v20, v26;
    uint32_t v6, v21;
    struct s_14492fc60_1 *v7, *v22;
    uint128_t v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v23, v24, v25, v27, v29, v30, v31, v32,
        v33, v34;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = ((char *)((void *)a1)) + 160;
    v3 = ((char *)((void *)a1)) + 864;
    v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v5 = *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v6 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v5)), 0xa54d1d66);
    v7 = v6 != -1 ? a2 : NULL;
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 256);
    v8 = local_b8;
    if (v6 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v7->f0x8_64)))) {
        v9 = 0;
        v10 = u128(0x3f80000000000000, 0x0);
    } else {
        v11 = VCALL(v7, 30)(v7, v6);
        VCALL(v7, 33)(v7, (uint32_t)v11, local_a8);
        v9 = *(uint128_t *)&local_a8[16];
        v10 = *(uint128_t *)local_a8;
    }
    v12 = v_fsub32x4(v8, v9);
    v13 = v_shuffle32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10, 0, 1, 2, 7);
    v14 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
    v15 = v_fneg32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7));
    v16 = v_fmuladd32x4(v15, v_shuffle32x4(v12, v12, 1, 2, 4, 7), v_fmul32x4(v14, v_shuffle32x4(v12, v12, 2, 0, 5, 7)));
    v17 = v_fadd32x4(v16, v16);
    local_b8 = v_fadd32x4(v_fmuladd32x4(v17, v_shuffle32x4(v10, v10, 3, 3, 7, 7), v12), v_fmuladd32x4(v15, v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v14)));
    sub_144fe4690(v1, 0x804946ad, &local_b8);
    v18 = sub_14492be00(a2, ((struct s_14492be00_1 *)(v2)), ((struct s_14008e810_34 *)(v3)), a1->f0x420_32);
    sub_144e4df00(v1, 0xf9cced0d, v18);
    sub_144e4df00(v1, 0x92de865e, a1->f0x428_f32 * a1->f0x14c_f32);
    v19 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
    v20 = *(uint64_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint8_t *)(((char *)(v19)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    v21 = (uint32_t)sub_14001bd40(((struct s_1400076c0_35 *)(*(uint64_u *)v20)), 0xa54d1d66);
    v22 = v21 != -1 ? a2 : NULL;
    local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    v23 = local_b8;
    if (v21 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v22->f0x8_64)))) {
        v24 = 0;
        v25 = u128(0x3f80000000000000, 0x0);
    } else {
        v26 = VCALL(v22, 30)(v22, v21);
        VCALL(v22, 33)(v22, (uint32_t)v26, local_a8);
        v24 = *(uint128_t *)&local_a8[16];
        v25 = *(uint128_t *)local_a8;
    }
    v27 = v_fsub32x4(v23, v24);
    v28 = ((char *)((void *)a1)) + 512;
    v29 = v_shuffle32x4(v25 ^ u128(0x8000000080000000, 0x8000000080000000), v25, 0, 1, 2, 7);
    v30 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
    v31 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
    v32 = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v30, v_shuffle32x4(v27, v27, 2, 0, 5, 7)));
    v33 = v_fadd32x4(v32, v32);
    local_b8 = v_fadd32x4(v_fmuladd32x4(v33, v_shuffle32x4(v25, v25, 3, 3, 7, 7), v27), v_fmuladd32x4(v31, v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v30)));
    sub_144fe4690(v1, 0xb9d233a4, &local_b8);
    v34 = sub_14492be00(a2, ((struct s_14492be00_1 *)(v28)), ((struct s_14008e810_34 *)(v3)), a1->f0x420_32);
    sub_144e4df00(v1, 0x84703494, v34);
    sub_144e4df00(v1, 0x64318d88, a1->f0x428_f32 * a1->f0x2ac_f32);
    sub_144e4df00(v1, 0xc08e9b96, a1->f0x424_32);
    sub_144fe4690(v1, 0xbdb95962, ((char *)((void *)a1)) + 144);
    return;
}

void sub_14492ffc0(struct class_1466978b0 *a1)
{
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 2, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 3, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
    sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0); return;
}

void class_1466978b0::dtor()
{
    struct s_144930010_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9;
    struct s_144930010_33 *v4;
    struct s_144930010_34 *v7;

    this->vt = ((struct class_1466978b0_vtbl *)((void *)&g_1466978b0));
    v1 = (struct s_144930010_32 *)this->f0x410_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    v4 = (struct s_144930010_33 *)this->f0x400_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v7 = (struct s_144930010_34 *)this->f0x3f0_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 1)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    ((struct class_146695010 *)((struct class_146695010 *)this))->dtor(); return;
}
