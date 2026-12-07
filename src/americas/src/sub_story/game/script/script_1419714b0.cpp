#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/animation/animation_1403718a0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbc30.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec740.h"
#include "americas/src/sub_story/game/animation/animation_14133e7f0.h"
#include "americas/src/sub_story/game/script/script_1414887c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/script/script_141801210.h"
#include "americas/src/sub_story/game/renderer/renderer_141844140.h"
#include "americas/src/sub_story/game/audio/audio_1418c9880.h"
#include "americas/src/sub_story/game/network/network_141a58bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141abab90.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/script/script_141bbd9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c03ab0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8e40.h"
#include "americas/src/sub_story/game/audio/audio_141d0d410.h"
#include "americas/src/sub_story/game/peds/peds_141ddc370.h"
#include "americas/src/sub_story/game/renderer/renderer_14212f9c0.h"
#include "americas/src/sub_story/game/script/script_14212fc70.h"
#include "americas/src/sub_story/game/script/script_14212fee0.h"
#include "americas/src/sub_story/game/script/script_14212ff40.h"
#include "americas/src/sub_story/game/script/script_144363870.h"
#include "americas/src/sub_story/game/renderer/renderer_144935d40.h"
#include "americas/src/sub_story/game/script/script_144936d00.h"
#include "americas/src/sub_story/game/script/script_1449370f0.h"
#include "americas/src/sub_story/game/script/script_1449371a0.h"
#include "americas/src/sub_story/game/script/script_144937250.h"
#include "americas/src/sub_story/game/stats/stats_144937310.h"
#include "americas/src/sub_story/game/stats/stats_1449373c0.h"
#include "americas/src/sub_story/game/stats/stats_144937470.h"
#include "americas/src/sub_story/game/script/script_144939540.h"
#include "americas/src/sub_story/game/script/script_144939620.h"
#include "americas/src/sub_story/game/script/script_144939650.h"
#include "americas/src/sub_story/game/script/script_144939790.h"
#include "americas/src/sub_story/game/script/script_144939840.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/renderer/renderer_1459943f0.h"
#include "americas/src/sub_story/game/animation/animation_145be6740.h"
#include "americas/src/sub_story/game/script/script_145e854b0.h"
#include "americas/src/sub_story/game/script/script_145f31e70.h"

uint64_t sub_1419714b0(struct class_146697800 *a1, struct s_1419714c0_1 *a2)
{
    return sub_1419714c0(a1, a2);
}

uint64_t sub_1419714c0(struct class_146697800 *a1, struct s_1419714c0_1 *a2)
{
    uint32_t v1, v3, v7, v43, v56, v73, v85, v86;
    uint64_t v2, v4, v28, v29, v33, v36, v41, v42, v45, v48, v53, v57, v65, v70;
    uint8_t v5, v49, v54, v62, v72, v75, v76, v78, v80, v82, v84;
    bool v6, v50, v55, v64;
    struct s_144f62a80_2 *v8;
    void *v9, *v11, *v32, *v39, *v40, *v47, *v61;
    struct s_144f62a80_2 *v10;
    uint128_t v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v35, v44;
    struct s_1419714c0_44 *v13;
    struct s_1419714c0_32 *v30;
    struct s_144f62a80_2 *v31;
    float v34, v59;
    struct s_141af9180_2 *v37, *v52;
    struct s_144f62a80_2 *v38;
    struct s_144f62a80_2 *v46;
    int32_t v51;
    struct s_1419714c0_47 *v58;
    struct s_144f62a80_2 *v60;
    struct s_1419714c0_37 *v63, *v66, *v68, *v69, *v71, *v74, *v77, *v79, *v81, *v83;
    struct s_1419714c0_38 *v67;
    uint128_t local_b2d8;
    uint8_t local_b2c8[24];
    uint8_t local_b2a8[16];
    uint128_t local_b298;
    uint8_t local_b288[16];
    uint64_t local_b278;
    uint8_t local_b268[15144];
    uint8_t local_7728[16];
    uint8_t local_7718[15144];
    uint8_t local_3bd8[16];
    uint8_t local_3bc8[32];

    __chkstk();
    v1 = a2->f0x0_32;
    if (v1 > 9) {
        return v1;
    }
    v2 = *(int32_u *)(g_14676eec8 + ((uint64_t)v1 << 2)) + (uint64_t)g_14676eec8;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (a1->f0x1088_32 & 0xfffffefd) | 0x100;
        a1->f0x1088_32 = v3;
        v4 = a1->f0xf78_64;
        a1->f0xf78_64 = (((uint32_t)v4 << 1) & 0x400000) | (((-(int32_t)(((uint32_t)v4 & 0x82) != 2) ^ (uint32_t)v4) & 0x8000000) ^ (v4 & 0xffffffffdffff3ff)) | 0x20000000;
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
            a1->f0x1088_32 = v3 & 0xffffffbd;
        }
        v5 = a1->f0x60_8;
        v6 = v5 == 0;
        if (v5 < 2) {
            v7 = v6;
        } else {
            v7 = a1->f0x1060_32;
        }
        a1->f0x1060_32 = v7;
        v8 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v9 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v9)) + ((uint64_t)*(uint8_t *)(((char *)(v9)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v8);
        v10 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v11 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7728))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v10);
        VCALL(&local_b278, 22)(&local_b278, &local_b2d8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b268[15136] + 8)))) + 123) != 1) {
            v12 = local_b2d8;
        } else {
            v13 = (struct s_1419714c0_44 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b268[15136] + 8))));
            v14 = v13->f0x40_32;
            v15 = v13->f0x44_32;
            v16 = v13->f0x48_32;
            VCALL(&local_b278, 17)(&local_b278, local_3bd8);
            v17 = *(uint128_t *)local_3bd8;
            v18 = *(uint128_t *)&local_3bc8[16];
            v19 = *(uint128_t *)local_3bc8;
            v20 = v_shuffle32x4(v17, v18, 0, 4, 1, 5);
            v21 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v12 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v20, v21, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0))))), local_b2d8);
        }
        VCALL(&local_b278, 59)(&local_b278, local_3bd8);
        v22 = *(uint128_t *)local_3bd8;
        v23 = *(uint128_t *)&local_3bc8[16];
        v24 = *(uint128_t *)local_3bc8;
        v25 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
        v26 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
        v27 = (uint32_t)v12;
        *(uint128_t *)(((char *)((void *)a1)) + 3472) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v22, v23, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v25, v26, 2, 6, 3, 7), v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v25, v26, 0, 4, 1, 5), v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
        *(uint128_t *)(((char *)((void *)a1)) + 3632) = 0;
        *(uint128_t *)(((char *)((void *)a1)) + 3840) = 0;
        a1->f0x1068_32 = 0;
        a1->f0x1080_32 = 0;
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1 && (a1->f0xf7a_8 & 2) != 0) {
            v28 = a1->f0xf40_64 + 1932;
            *(uint32_u *)v28 = *(uint32_u *)v28 + 1;
        }
        sub_14212f9c0(a1, ((struct class_1466998a0 *)(&local_b278)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            sub_145be6740(a1, ((struct class_1466998a0 *)(&local_b278)));
        }
        sub_1412eca50(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
        sub_144939540(a1, ((struct s_144939540_1 *)(local_7728)));
        sub_141d0d410(a1, ((struct class_1466998a0 *)(&local_b278)));
        *(ptr_u *)local_7728 = (void *)&g_146696f80;
        sub_144e2aa90(local_7718);
        local_b278 = (uint64_t)&g_146696f80;
        v29 = (uint64_t)local_b268;
        v2 = sub_144e2aa90(((void *)(v29)));
        return v2;
    case 1:
        v30 = (struct s_1419714c0_32 *)a1->f0x20_64;
        v31 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v32 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v32)) + ((uint64_t)*(uint8_t *)(((char *)(v32)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v31);
        v33 = a1->f0xf78_64;
        a1->f0xf78_64 = (v33 >> 19) & 1 ? (v33 & 0xffffffffffe7efff) | 0x101000 : v33 & 0xfffffffffff7efff;
        v34 = a1->f0x48_f32;
        if (v34 != 0.0f) {
            a1->f0x1089_8 = a1->f0x1089_8 & 0xfe;
        }
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0 && (a1->f0x1088_8 & 4) != 0) {
            v35 = sub_141570690(((struct s_14036ec40_0 *)(a1)));
            if (v34 > as_f32((uint32_t)v35) + v30->f0x704_f32) {
                a1->f0xf7b_8 = a1->f0xf7b_8 | 0x10;
            }
        }
        sub_141af67c0(a1, ((struct class_1466998a0 *)(&local_b278)));
        sub_141afed10(a1, ((struct s_141afed10_1 *)(&local_b278)));
        *(uint8_t *)local_7728 = 0;
        v36 = sub_14212fc70(a1, ((struct class_1466998a0 *)(&local_b278)), local_7728);
        if (*(uint8_t *)local_7728 == 1) {
            *(uint8_t *)(sub_141af6ad0(a1) + 104) = 2;
        }
        if ((uint32_t)v36 == -1) {
            if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1 || a1->f0x60_8 >= 3) {
                sub_1412bbc30(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_1418c9880(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_141b08760(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)), 0);
                sub_141844140(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                if ((uint8_t)sub_144939620(a1) != 0) {
                    sub_145f31e70(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                }
                sub_1412ec7d0(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_144936d00(a1, ((struct class_1466998a0 *)(&local_b278)));
                sub_141bbda50(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                sub_141ca8e40(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                if (*(uint8_t *)(a1->f0x20_64 + 1841) == 1) {
                    sub_141abab90(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
                }
            }
        } else {
            sub_14133e7f0(a1, ((struct class_1466998a0 *)(&local_b278)));
            a1->f0x61_8 = v36;
            a1->f0x62_8 = a1->f0x62_8 | 2;
        }
        break;
    case 2: case 3: case 5: case 8:
        return v2;
    case 4:
        v37 = ((struct s_140034e90_1 *)(*(ptr_u *)(a2->f0x8_64 + 8)));
        v38 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v39 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v39)) + ((uint64_t)*(uint8_t *)(((char *)(v39)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v38);
        v40 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7728))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v40)) + ((uint64_t)*(uint8_t *)(((char *)(v40)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v37);
        sub_1408c8c30(((struct class_146696f80 *)(local_7728)), &local_b278, 1);
        sub_14540eb20(((struct class_146696f80 *)(local_7728)), 0);
        a1->f0xf7c_8 = a1->f0xf7c_8 & 0xfd;
        local_b2d8 = *(uint128_t *)&g_149fee560;
        *(uint64_u *)&local_b2c8[16] = 0;
        *(uint128_t *)local_b2c8 = 0;
        if ((uint8_t)sub_141afb4a0(a1, v37, ((struct s_141afb4a0_2 *)(local_7728)), ((uint64_t)(&local_b2d8))) == 0) {
            v41 = 0;
            v42 = 16;
        } else {
            sub_141b03440(a1, ((struct s_141b03440_1 *)(local_7728)));
            v41 = (uint64_t)&local_b2d8;
            v42 = (uint64_t)local_b2c8;
        }
        if ((a1->f0xf7b_8 & 0x20) != 0) {
            sub_141c03ab0(a1, ((struct class_1466998a0 *)(&local_b278)));
        }
        sub_141af8840(a1, ((struct class_1466998a0 *)(&local_b278)), v37);
        if ((a1->f0x1085_8 & 1) != 0) {
            v43 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7718[15136] + 8)))) + 56);
            if (v43 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7728[8])))) {
                v44 = u128(0x3f80000000000000, 0x0);
            } else {
                v45 = VCALL(local_7728, 30)(local_7728, v43);
                VCALL(local_7728, 33)(local_7728, (uint32_t)v45, local_3bd8);
                v44 = *(uint128_t *)local_3bd8;
            }
        } else {
            v44 = v_shuffle32x4(0, v_shuffle64x2(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_select32x4(v_eq32x4(v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xbf3504f3bf3504f3, 0xbf3504f3bf3504f3), u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3)), 1, 2), 0, 5, 2, 7);
        }
        v46 = (struct s_144f62a80_2 *)sub_141af7ed0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v47 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3bd8))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v47)) + ((uint64_t)*(uint8_t *)(((char *)(v47)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v46);
        sub_141afc100(a1, ((struct s_141afc100_1 *)(&local_b278)), ((uint64_t)(local_3bd8)), 0);
        sub_141af8370(a1, local_b288, ((struct class_1466998a0 *)(local_3bd8)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
            sub_1459943f0(a1, ((struct class_1466998a0 *)(&local_b278)));
        } else {
            sub_141afa3f0(a1, ((struct class_1466998a0 *)(&local_b278)));
        }
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            sub_141abab90(((struct s_14036ec40_0 *)(a1)), ((struct class_1466998a0 *)(&local_b278)));
        }
        if (v41 == 0) {
            v48 = 0;
        } else {
            v49 = a1->f0x60_8;
            v50 = v49 == 0;
            if (v49 < 2) {
                v51 = v50;
            } else {
                v51 = a1->f0x1060_32;
            }
            v48 = v42 + (int64_t)v51 * 12;
        }
        sub_14156f0b0(a1, ((struct class_1466998a0 *)(&local_b278)), ((void *)(v48)));
        local_b298 = v44;
        sub_1415ce410(a1, ((struct class_1466998a0 *)(&local_b278)), ((struct s_14007c4d0_32 *)(v41)), &local_b298, ((uint64_t)(local_b288)), ((uint64_t)(local_b2a8)));
        sub_141afab80(a1, ((struct s_14039dc10_1 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)));
        sub_144935d40(a1, ((struct class_146699020 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)));
        sub_14039dc10(a1, ((struct s_14039dc10_1 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)), v41);
        sub_141aff7c0(a1, ((struct class_146696f80 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)), v37);
        if (*(uint8_t *)(a1->f0x20_64 + 1843) != 0) {
            v52 = v37;
        } else {
            v52 = (struct s_141af9180_2 *)a1->f0xf60_64;
        }
        sub_141b03810(a1, ((struct s_141b03810_1 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)), v52, ((uint64_t)(local_b2a8)));
        sub_141af69f0(a1, ((struct class_1466998a0 *)(local_7728)), ((struct class_1466998a0 *)(&local_b278)));
        v53 = sub_14212fee0(a1);
        a1->f0x1088_32 = (a1->f0x1088_32 & 0xffffbfff) | ((uint32_t)(uint8_t)v53 << 14);
        v54 = a1->f0x60_8;
        v55 = v54 == 0;
        if (v54 < 2) {
            v56 = v55;
        } else {
            v56 = a1->f0x1060_32;
        }
        v57 = (a1->f0xf78_64 & 0xfffffffff7ffffff) | (-((uint32_t)*(uint8_t *)(((char *)((void *)a1)) + (int64_t)(int32_t)(1 - v56) * 560 + 720) ^ 1) & 0x8000000);
        a1->f0xf78_64 = v57;
        sub_141af9f50(a1, v37);
        v58 = ((struct s_1419714c0_47 *)(*(ptr_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_b268[15136] + 8)))) + 48)));
        v59 = as_f32((uint32_t)sub_141570640(((struct s_14036ec40_0 *)(a1))));
        if (a1->f0x60_8 == 0) {
            v59 = as_f32(as_u32(v59) ^ 0x80000000);
        }
        v58->f0x2c4_f32 = f32_min_x86(f32_max_x86(v59, -1.0f), 1.0f);
        v58->f0x2ca_8 = v58->f0x2ca_8 & 0xfe;
        sub_141801210(a1);
        *(ptr_u *)local_3bd8 = (void *)&g_146696f80;
        sub_144e2aa90(local_3bc8);
        *(ptr_u *)local_7728 = (void *)&g_146696f80;
        sub_144e2aa90(local_7718);
        local_b278 = (uint64_t)&g_146696f80;
        v29 = (uint64_t)local_b268;
        v2 = sub_144e2aa90(((void *)(v29)));
        return v2;
    case 6:
        a1->f0x1050_32 = a1->f0x1050_32 + 1;
        if ((uint8_t)sub_141844200(((struct s_14036ec40_0 *)(a1))) != 0) {
            a1->f0x1088_8 = a1->f0x1088_8 | 8;
        }
        v60 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v61 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)&local_b278))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)*(uint8_t *)(((char *)(v61)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v60);
        sub_14212ff40(a1);
        sub_141afa900(a1, ((struct class_1466998a0 *)(&local_b278)));
        sub_141ddc370(a1);
        sub_144363870(((struct s_14133ea40_0 *)(((char *)((void *)a1)) + 1296)));
        if (*(uint8_t *)(a1->f0x20_64 + 1841) == 0) {
            v62 = a1->f0x60_8;
            v63 = (struct s_1419714c0_37 *)a1->f0xf40_64;
            v64 = v62 == 0;
            if (v62 < 2) {
                v65 = v64;
            } else {
                v65 = a1->f0x1060_32;
            }
            sub_145e854b0(v63, ((struct class_1466998a0 *)(&local_b278)), v65);
        }
        a1->f0xfc0_32 = 0xbf800000;
        a1->f0x1088_32 = (a1->f0x1088_32 & 0xfffffe7f) | 0x80;
        a1->f0xf78_32 = a1->f0xf78_32 & 0xefff7d8f;
        a1->f0x107c_32 = 0;
        break;
    case 7:
        v66 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v67 = (struct s_1419714c0_38 *)a2->f0x10_64;
        v66->f0x170_64 = (uint64_t)sub_1449370f0;
        v66->f0x178_32 = 0;
        v66->f0x17c_16 = 4096;
        v66->f0x188_64 = (uint64_t)a1;
        v68 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v68->f0x0_64 = (uint64_t)sub_1449371a0;
        v68->f0x8_32 = 0;
        v68->f0xc_16 = 4096;
        v68->f0x18_64 = (uint64_t)a1;
        v69 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v69->f0x20_64 = (uint64_t)sub_144937250;
        v69->f0x28_32 = 0;
        v69->f0x2c_16 = 4096;
        v69->f0x58_64 = (uint64_t)a1;
        v70 = v68->f0xa_8;
        v68->f0xa_8 = v70 + 1;
        *(ptr_u *)(((char *)((void *)v68)) + (v70 << 3) + 16) = ((char *)((void *)v69)) + 32;
        v69->f0x28_16 = 1;
        if ((uint8_t)sub_144939620(a1) != 0) {
            v71 = (struct s_1419714c0_37 *)a1->f0xf40_64;
            v71->f0xb0_64 = (uint64_t)sub_144939650;
            v71->f0xb8_32 = 0;
            v71->f0xbc_16 = 4096;
            v71->f0xd8_64 = (uint64_t)a1;
            v72 = v69->f0x2a_8;
            v69->f0x2a_8 = v72 + 1;
            *(ptr_u *)(((char *)((void *)v69)) + ((uint64_t)v72 << 3) + 48) = ((char *)((void *)v71)) + 176;
            v71->f0xb8_16 = 1;
            v73 = v67->f0x4_32;
            v67->f0x4_32 = v73 + 1;
            *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)v73 << 3) + 8) = ((char *)((void *)v71)) + 176;
        }
        v74 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v74->f0x60_64 = (uint64_t)sub_144937310;
        v74->f0x68_32 = 0;
        v74->f0x6c_16 = 4096;
        v74->f0x88_64 = (uint64_t)a1;
        v75 = v69->f0x2a_8;
        v69->f0x2a_8 = v75 + 1;
        *(ptr_u *)(((char *)((void *)v69)) + ((uint64_t)v75 << 3) + 48) = ((char *)((void *)v74)) + 96;
        v76 = v66->f0x17a_8;
        v66->f0x17a_8 = v76 + 1;
        *(ptr_u *)(((char *)((void *)v66)) + ((uint64_t)v76 << 3) + 384) = ((char *)((void *)v74)) + 96;
        v74->f0x68_16 = 2;
        v77 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v77->f0x90_64 = (uint64_t)sub_144939790;
        v77->f0x98_32 = 0;
        v77->f0x9c_16 = 4096;
        v77->f0xa8_64 = (uint64_t)a1;
        v78 = v69->f0x2a_8;
        v69->f0x2a_8 = v78 + 1;
        *(ptr_u *)(((char *)((void *)v69)) + ((uint64_t)v78 << 3) + 48) = ((char *)((void *)v77)) + 144;
        v77->f0x98_16 = 1;
        v79 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v79->f0xe0_64 = (uint64_t)sub_1449373c0;
        v79->f0xe8_32 = 0;
        v79->f0xec_16 = 4096;
        v79->f0x108_64 = (uint64_t)a1;
        v80 = v69->f0x2a_8;
        v69->f0x2a_8 = v80 + 1;
        *(ptr_u *)(((char *)((void *)v69)) + ((uint64_t)v80 << 3) + 48) = ((char *)((void *)v79)) + 224;
        v79->f0xe8_16 = 1;
        v81 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v81->f0x110_64 = (uint64_t)sub_144937470;
        v81->f0x118_32 = 0;
        v81->f0x11c_16 = 4096;
        v81->f0x138_64 = (uint64_t)a1;
        v82 = v69->f0x2a_8;
        v69->f0x2a_8 = v82 + 1;
        *(ptr_u *)(((char *)((void *)v69)) + ((uint64_t)v82 << 3) + 48) = ((char *)((void *)v81)) + 272;
        v81->f0x118_16 = 1;
        v83 = (struct s_1419714c0_37 *)a1->f0xf40_64;
        v83->f0x140_64 = (uint64_t)sub_144939840;
        v83->f0x148_32 = 0;
        v83->f0x14c_16 = 4096;
        v83->f0x168_64 = (uint64_t)a1;
        v84 = v77->f0x9a_8;
        v77->f0x9a_8 = v84 + 1;
        *(ptr_u *)(((char *)((void *)v77)) + ((uint64_t)v84 << 3) + 160) = ((char *)((void *)v83)) + 320;
        v83->f0x148_16 = 1;
        v85 = v67->f0x4c_32;
        *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)v85 << 3) + 80) = ((char *)((void *)v66)) + 368;
        v67->f0x4c_32 = v85 + 2;
        *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)(v85 + 1) << 3) + 80) = v68;
        v86 = v67->f0x4_32;
        *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)v86 << 3) + 8) = ((char *)((void *)v81)) + 272;
        *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)(v86 + 1) << 3) + 8) = ((char *)((void *)v79)) + 224;
        *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)(v86 + 2) << 3) + 8) = ((char *)((void *)v83)) + 320;
        v67->f0x4_32 = v86 + 4;
        *(ptr_u *)(((char *)((void *)v67)) + ((uint64_t)(v86 + 3) << 3) + 8) = ((char *)((void *)v74)) + 96;
        return (uint64_t)&v74->f0x60_64;
    case 9:
        return sub_141a58bd0(a1);
    default:
        __unreachable();
    }
    local_b278 = (uint64_t)&g_146696f80;
    v29 = (uint64_t)local_b268;
    v2 = sub_144e2aa90(((void *)(v29)));
    return v2;
}
