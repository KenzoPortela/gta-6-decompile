#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e5f6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_1400461f0.h"
#include "americas/src/sub_story/game/audio/audio_1400465c0.h"
#include "americas/src/sub_story/game/audio/audio_140046610.h"
#include "americas/src/sub_story/game/audio/audio_140046660.h"
#include "americas/src/sub_story/game/audio/audio_140046740.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1401ccb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_1402dd990.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/control/control_140755130.h"
#include "americas/src/sub_story/game/audio/audio_14082d230.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_14089b680.h"
#include "americas/src/sub_story/game/peds/peds_1408de420.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a95860.h"
#include "americas/src/sub_story/game/physics/physics_140c02690.h"
#include "americas/src/sub_story/game/system/system_140c4ae20.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6afb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/audio/audio_144e93230.h"
#include "americas/src/sub_story/game/peds/peds_144f68c40.h"
#include "americas/src/sub_story/game/network/network_145086680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144e5f6d0(struct s_140046740_1 *a1)
{
    uint64_t v1, v2, v3, v5, v6, v14, v19, v20, v34, v35, v36, v40, v41, v42, v46, v48, v51, v53, v54,
        v55, v58, v59;
    void *v4, *v16, *v28;
    uint128_t v7, v12, v13, v17, v18, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v38,
        v39, v43, v44, v45, v50, v60, v61, v62, v63;
    float v8, v11;
    int32_t v9, v49;
    struct s_144e5f6d0_32 *v10;
    struct s_144e5f6d0_34 *v15;
    uint32_t v37, v47, v57;
    struct s_1401ccb50_2 *v52;
    v256_t v56;
    uint8_t local_9a8[136];
    uint8_t local_920[40];
    uint128_t local_8f8;
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint128_t local_8c8;
    uint128_t local_8b8;
    uint128_t local_8a8;
    uint128_t local_898;
    uint128_t local_888;
    uint128_t local_878;
    uint128_t local_868;
    uint128_t local_858;
    uint128_t local_848;
    uint8_t local_838[16];
    uint8_t local_828[16];
    uint128_t local_818;
    uint8_t local_808[16];
    uint8_t local_7f8[16];
    uint8_t local_7e8[32];
    uint8_t local_7c8[770];
    uint8_t local_4ac[964];

    v1 = (uint32_t)sub_144e60030();
    v2 = v1 * 912;
    v3 = v1 * 8164;
    v4 = (void *)g_1476aead0 + v2;
    v5 = v2 + (uint64_t)g_1476aee5c;
    *(uint32_u *)v5 = 905;
    v6 = v3 + (uint64_t)g_1476acae0;
    *(uint32_u *)v6 = 0;
    memset(v4, 0, 905);
    sub_140046660();
    local_818 = 0;
    sub_140046740(local_7c8, a1, 40.0f, sub_144f696c0(), &local_818, 0);
    v7 = *(uint128_t *)((void *)a1 + 240);
    local_848 = v7;
    sub_140a95890(local_7f8, &local_848);
    v8 = *(float_u *)local_7f8;
    v9 = *(uint32_u *)&local_7c8[752];
    v10 = *(ptr_u *)&g_14a02cf00;
    *(uint64_u *)&local_9a8[56] = v1;
    *(ptr_u *)&local_9a8[112] = a1;
    v11 = 1.0f / *(float_u *)&local_7f8[8];
    *(uint32_u *)&local_7c8[752] = v9 + 1;
    *(uint8_t *)(g_1476aaafa + v1) = 0;
    *(uint32_u *)&local_9a8[68] = 0x476aaa01;
    v12 = (uint128_t)as_u32(v8 + v11);
    v13 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, insert128(0x3f800000, as_u32(v11 + *(float_u *)&local_7f8[4]), 0, 32), 0, 4, 2, 3), 0x7f7fffff, 0, 1, 4, 3), v12, 0, 1, 2, 4);
    v14 = (uint64_t)local_9a8 + ((int64_t)v9 << 5);
    *(uint128_t *)(v14 + 1104) = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)local_7f8, 0xff7fffff, 0, 1, 4, 3), (uint128_t)as_u32(v8), 0, 1, 2, 4);
    *(uint128_t *)(v14 + 1120) = v13;
    v15 = *(ptr_u *)(v10->f0x7b0_64 + 80);
    if (v15 != NULL) {
        v16 = (void *)v15->f0xc8_64;
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        } else {
            v18 = *(uint128_t *)(v16 + 240);
            v17 = *(uint128_t *)(v16 + 256);
            *(uint32_u *)&local_9a8[68] = 0;
        }
    } else {
        v17 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v18 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    }
    *(uint128_t *)&local_920[8] = v17;
    *(uint128_t *)&local_920[24] = v18;
    v19 = v3 + (uint64_t)g_1476aab00;
    local_858 = v7;
    sub_1407551e0(local_808, &local_858);
    sub_1400465c0(local_7e8, local_808);
    v20 = *(uint64_u *)&local_9a8[56] * 480;
    v21 = *(uint32_u *)&g_1476b41e0;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = *(uint64_u *)&g_1476b41d8;
    v24 = *(uint32_u *)&g_14a91d744;
    v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
    v26 = *(uint128_t *)local_7e8;
    v27 = *(uint128_t *)&local_7e8[16];
    v28 = *(ptr_u *)&g_1492db3b0;
    *(uint64_u *)&local_9a8[72] = 0;
    v29 = *(uint64_u *)(g_1476b8a20 + v20);
    v30 = v_sitof32x4(v_add32x4(v23, v_eq32x4(__clobbered_xmm4, __clobbered_xmm4)));
    *(ptr_u *)&local_9a8[104] = (void *)g_1476b8a10 + v20;
    v31 = (uint128_t)as_u32(as_f32((uint32_t)v22) * 0.5f);
    v32 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29);
    v33 = v_fmuladd32x4(v22, v30, v32);
    *(uint64_u *)&local_9a8[80] = 0xff7fffff7f7fffff;
    *(uint64_u *)&local_9a8[88] = 0;
    v34 = 0;
    v35 = 0;
    v36 = 320;
    do {
        *(uint64_u *)&local_9a8[120] = v34;
        v37 = (uint32_t)v34 << 9;
        *(uint64_u *)&local_9a8[128] = v35;
        v38 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v37 - 0x4c00)), 0, 32);
        v39 = insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v37 - 0x4a00)), 0, 32);
        v40 = 0;
        v41 = 0xffffbc00;
        do {
            v42 = v40 + ((uint64_t)v28 + v36);
            if (*(uint16_u *)v42 == 0) goto continue_b4;
            v43 = v_fadd32x4(v25, (uint128_t)*(uint64_u *)(v42 - 8));
            v44 = v_shuffle32x4(insert128(v_shuffle32x4(v38, insert128(__clobbered_xmm5, as_u32((float)(int32_t)v41), 0, 32), 0, 4, 2, 3), (uint64_t)v43, 64, 64), v38, 0, 1, 2, 4);
            local_888 = v44;
            v45 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v39, insert128(__clobbered_xmm5, as_u32((float)(int32_t)(v41 + 512)), 0, 32), 0, 4, 2, 3), v43, 0, 1, 5, 7), v39, 0, 1, 2, 4);
            local_898 = v45;
            sub_144e5fe90(&local_888, &local_898, (uint16_t)v35);
            local_8b8 = v_shuffle32x4(v33, v33, 0, 1, -1, 4);
            local_8a8 = v_shuffle32x4(v32, v32, 0, 1, -1, 4);
            local_8c8 = v44;
            local_8d8 = v45;
            v46 = sub_144e60060(&local_8a8, &local_8b8, &local_8c8, &local_8d8, (uint32_t)v35);
            if (__builtin_expect(!!((uint8_t)v46 != 0), 0)) {
                *(uint64_u *)&local_9a8[72] = (v46 & 0xffffffffffffff00) | 1;
            }
            v47 = *(uint32_u *)v6;
            local_868 = v45;
            local_878 = v44;
            v48 = sub_144e60200(local_7c8, &local_878, &local_868, (uint32_t)v35, v4, v47 == 0, (uint32_t)v25);
            v28 = *(ptr_u *)&g_1492db3b0;
            if ((uint32_t)v48 == 0) goto continue_b4;
            v49 = *(uint32_u *)v6;
            if (v49 == 4080) break;
            if (__builtin_expect(!!(*(uint8_t *)&local_9a8[68] == 0), 0)) {
                if (*(uint8_t *)(g_1476aaafa + *(uint64_u *)&local_9a8[56]) == 0) {
                    *(uint8_t *)(g_1476aaafa + *(uint64_u *)&local_9a8[56]) = (~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)&local_920[24], v45) & v_fcmp_ole32x4(v44, *(uint128_u *)&local_920[8])) & 7) == 0;
                }
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v44, v27) & v_fcmp_ole32x4(v26, v45)) & 3) == 0) {
                v50 = *(uint128_t *)&local_9a8[80];
                *(uint128_t *)&local_9a8[80] = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v50, v43, 0, 5, 2, 3), v_shuffle32x4(v43, v50, 0, 5, 2, 3)), v50, v43);
            }
            *(uint32_u *)v6 = v49 + 1;
            *(uint16_u *)(v19 + ((int64_t)v49 << 1)) = v35;
        continue_b4:
            v40 = v40 + 12;
            v41 = (uint32_t)v41 + 512;
            v35 = (uint32_t)v35 + 1;
        } while (v40 != 816);
        v51 = *(uint64_u *)&local_9a8[120];
        v34 = v51 + 1;
        v35 = (uint32_t)*(uint64_u *)&local_9a8[128] + 68;
        v36 = v36 + 816;
    } while (v51 != 59);
    v52 = *(ptr_u *)&local_9a8[112];
    if (*(uint8_t *)&local_7c8[768] == 0 && *(uint8_t *)&local_7c8[769] == 0) {
        *(uint32_u *)v6 = 0;
        *(uint32_u *)v5 = 905;
        memset(v4, 0, 905);
    }
    v53 = 0;
    do {
        v54 = (uint64_t)local_9a8 + v53;
        v55 = v54 + 1292;
        sub_144e93a10(v55);
        sub_144e93a10(v54 + 1300);
        sub_144e93a10(v54 + 1308);
        sub_144e93a10(v54 + 1316);
        *(uint128_u *)(v54 + 1276) = 0;
        sub_144e93a10(local_920);
        v56 = zext256_64(*(uint64_u *)local_920);
        *(v256_u *)v55 = v_shuffle64x4(v56, v56, 0, 0, 0, 0);
        *(uint32_u *)(v54 + 1332) = 0;
        *(uint64_u *)(v54 + 1324) = 0;
        v53 = v53 + 60;
    } while (v53 != 960);
    *(uint32_u *)&local_4ac[960] = 0;
    sub_1401ccb50(local_838, local_828, v52);
    sub_145087320(v28 + 0xc07c, local_838, local_828, local_4ac);
    v57 = *(uint32_u *)&local_4ac[960];
    *(uint8_t *)(g_1476af281 + *(uint64_u *)&local_9a8[56]) = 0;
    if (__builtin_expect(!!(v57 != 0), 0)) {
        v58 = (uint64_t)local_4ac;
        v59 = 0;
        for (;;) {
            v60 = v_sitof32x4((uint128_t)*(uint64_u *)v58);
            v61 = v_sitof32x4((uint128_t)*(uint64_u *)(v58 + 8));
            v62 = v_fcmp_oeq32x4(v60, v61);
            if ((v_shuffle32x4(v62, v62, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
                v63 = *(uint32_u *)(v58 + 56);
                local_8f8 = v_shuffle32x4(v_shuffle32x4(v61, v63, 0, 1, 4, 3), v61, 0, 1, 2, 4);
                local_8e8 = v_shuffle32x4(v_shuffle32x4(v60, v63, 0, 1, 4, 3), v60, 0, 1, 2, 4);
                if ((uint32_t)sub_140046610(local_7c8, &local_8e8, &local_8f8) != 1) {
                    *(uint8_t *)(g_1476af281 + *(uint64_u *)&local_9a8[56]) = 1;
                    break;
                }
            }
            v59 = v59 + 1;
            v58 = v58 + 60;
            if (v59 >= v57) break;
        }
    }
    *(uint64_u *)(g_1476af270 + (*(uint64_u *)&local_9a8[56] << 3)) = *(uint128_t *)&local_9a8[80];
    *(uint8_t *)(*(uint64_u *)&local_9a8[104] + 65) = (uint8_t)*(uint64_u *)&local_9a8[72] & 1;
    return;
}

void sub_144e5fe90(void *a1, void *a2, uint16_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11, v12, v13;
    int64_t v14, v15, v18;
    void *v16;
    int32_t v17;

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)&g_14a210d10 * 1840);
    v4 = v_fmul32x4(v_fsub32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v4) > as_f32((uint32_t)v5))), 0)) {
        v4 = v5;
    }
    v6 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v7 = v_fsub32x4(v3, v6);
    v8 = v_fmul32x4(v7, v7);
    ((void (*)(FD_ANYARGS))sub_144e5ffc0)(176,   &v9);
    v10 = as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) - as_f32((uint32_t)v9);
    v11 = as_f32(as_u32(v10) ^ 0x80000000);
    if (__builtin_expect(!!(v11 > v10), 0)) {
        v10 = v11;
    }
    v12 = as_f32((uint32_t)v4) + *(float_u *)(0.001f >= v10 ? (uint64_t)&g_14840d828 : (uint64_t)&g_14840d82c);
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v12 * v12 >= v13), 0)) {
        v14 = *(uint32_u *)&g_14840d8a4;
        v15 = (v14 << 11) + (v14 << 2);
        v16 = (void *)g_14840d020 + v15;
        v17 = *(uint32_u *)v16;
        if (v17 != 256) {
            *(uint32_u *)v16 = v17 + 1;
            v18 = v15 + (uint64_t)&g_14840c820 + ((int64_t)v17 << 3);
            *(uint16_u *)v18 = a3;
            *(float_u *)(v18 + 4) = v13;
        }
    }
    return;
}

void sub_144e5ffc0(void)
{
    sub_144e5ffe0();
    return;
}

int32_t sub_144e5ffe0(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) != 0) {
        return sub_144e60050();
    }
    return sub_144e60030();
}

int32_t sub_144e60030(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1476aaacc;
    return *(uint8_t *)&g_1476af262 == 0 ? v1 : 1 - v1;
}

int32_t sub_144e60050(void)
{
    return 1 - *(uint32_u *)&g_1476aaacc;
}

int8_t sub_144e60060(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1, v2, v10, v12, v13;
    void *v3, *v4, *v6;
    int16_t v5;
    uint64_t v7, v8, v11;
    v256_t v9;
    uint32_t v14;
    bool v15;
    uint8_t v16;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[44];

    v2 = *(uint128_t *)a2;
    v1 = *(uint128_t *)a1;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a3, v2) & v_fcmp_ole32x4(v1, *(uint128_u *)a4)) & 3) != 0), 1)) {
        return 0;
    }
    v3 = *(ptr_u *)&g_1492db3b0;
    v4 = v3 + (uint64_t)a5 * 12;
    v5 = *(uint16_u *)(v4 + 320);
    if (v5 < 1) {
        return 0;
    }
    v6 = *(ptr_u *)v3;
    v7 = *(int16_u *)(v4 + 322);
    v8 = (int64_t)v5 - 1;
    for (;;) {
        sub_144e93a10(local_a8);
        sub_144e93a10(&local_a8[8]);
        sub_144e93a10(&local_a8[16]);
        sub_144e93a10(&local_a8[24]);
        *(uint128_t *)local_b8 = 0;
        sub_144e93a10(&local_c0);
        v9 = zext256_64(local_c0);
        *(v256_u *)local_a8 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        *(uint32_u *)&local_a8[40] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        sub_144e93b20(v6 + (uint64_t)(uint32_t)v7 * 44, local_b8);
        v10 = *(uint32_u *)&local_a8[40];
        v11 = v8 - 1;
        v12 = v_sitof32x4((uint128_t)*(uint64_u *)local_b8);
        v13 = v_sitof32x4((uint128_t)*(uint64_u *)&local_b8[8]);
        v14 = movemask32x4(v_fcmp_ole32x4(v1, v_shuffle32x4(v_shuffle32x4(v13, v10, 0, 1, 4, 3), v13, 0, 1, 2, 4)) & v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 1, 4, 3), v12, 0, 1, 2, 4), v2));
        v15 = (~(uint8_t)v14 & 3) == 0;
        v16 = v15;
        if (v15) {
            return v16;
        }
        if (v8 != 0) {
            v7 = v7 + 1;
            v8 = v11;
        } else {
            break;
        }
    }
    return v16;
}

int32_t sub_144e60200(struct s_144e60200_0 *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint32_t a7)
{
    uint64_t v1, v2, v7, v8, v14, v16, v26, v30, v31, v32, v35, v40, v47, v50, v51;
    uint32_t v3, v17, v18, v29, v36, v46, v49, v55;
    uint8_t v4, v28, v33, v53;
    uint128_t v5, v6, v20, v21, v22, v23, v24, v25, v39, v41, v42, v43, v44, v45;
    void *v9, *v10, *v11, *v12, *v34, *v38, *v52, *v54, *v56;
    int16_t v13;
    float v15;
    v256_t v19, v37;
    bool v27, v48;
    uint64_t local_170;
    uint8_t local_168[16];
    uint8_t local_158[44];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    local_98 = *(uint128_t *)a3;
    local_a8 = *(uint128_t *)a2;
    v1 = sub_1400461f0(a1, &local_a8, &local_98, 0);
    local_b8 = *(uint128_t *)a3;
    local_c8 = *(uint128_t *)a2;
    v2 = sub_144e60720(a1, &local_c8, &local_b8);
    v3 = a1->f0x2f0_32;
    v4 = (uint32_t)v2 != 1;
    if (v3 != 0) {
        v5 = *(uint128_t *)a3;
        v6 = *(uint128_t *)a2;
        v7 = (uint64_t)v3 << 5;
        v8 = 0;
        do {
            v9 = (void *)a1 + v8;
            v8 = v8 + 32;
            v4 = v4 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, *(uint128_u *)(v9 + 640)) & v_fcmp_ole32x4(*(uint128_t *)(v9 + 624), v5)) & 7) == 0);
        } while (v7 != v8);
    }
    if (__builtin_expect(!!((uint32_t)v1 == 0 && (v4 & 1) == 0), 1)) {
        return 0;
    }
    v10 = *(ptr_u *)&g_1492db3b0;
    v11 = (void *)a5;
    v12 = v10 + (uint64_t)a4 * 12;
    v13 = *(uint16_u *)(v12 + 320);
    v14 = *(int16_u *)(v12 + 322);
    if ((uint32_t)v1 != 2) {
        v15 = as_f32(a7);
        if ((uint32_t)v1 != 1) {
            if ((v4 & (v13 > 0)) != 1) {
                return 0;
            }
            v16 = 0;
            v17 = 0;
            do {
                v18 = v16 + v14;
                sub_144e93a10(local_158);
                sub_144e93a10(&local_158[8]);
                sub_144e93a10(&local_158[16]);
                sub_144e93a10(&local_158[24]);
                *(uint128_t *)local_168 = 0;
                sub_144e93a10(&local_170);
                v19 = zext256_64(local_170);
                *(v256_u *)local_158 = v_shuffle64x4(v19, v19, 0, 0, 0, 0);
                *(uint32_u *)&local_158[40] = 0;
                *(uint64_u *)&local_158[32] = 0;
                sub_144e93b20((uint64_t)v18 * 44 + *(uint64_u *)v10, local_168);
                v20 = (uint128_t)as_u32(v15 + *(float_u *)&local_158[40]);
                v21 = v_sitof32x4((uint128_t)*(uint64_u *)local_168);
                v22 = v_shuffle32x4(v_shuffle32x4(v21, v20, 0, 1, 4, 3), v21, 0, 1, 2, 4);
                v23 = *(uint64_u *)&local_168[8];
                local_128 = v22;
                v24 = v_sitof32x4(v23);
                v25 = v_shuffle32x4(v_shuffle32x4(v24, v20, 0, 1, 4, 3), v24, 0, 1, 2, 4);
                local_118 = v25;
                v26 = sub_144e60720(a1, &local_128, &local_118);
                v27 = (uint32_t)v26 != 1;
                a1->f0x301_8 = a1->f0x301_8 | v27;
                if (__builtin_expect(!!(v27), 0)) {
                    v28 = 1;
                } else {
                    v29 = a1->f0x2f0_32;
                    if (__builtin_expect(!!(v29 == 0), 0)) {
                        v28 = 0;
                    } else {
                        v30 = (uint64_t)v29 << 5;
                        v31 = 0;
                        v28 = 0;
                        do {
                            v32 = (uint64_t)a1 + v31;
                            v31 = v31 + 32;
                            v28 = v28 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v22, *(uint128_u *)(v32 + 640)) & v_fcmp_ole32x4(*(uint128_t *)(v32 + 624), v25)) & 7) == 0);
                        } while (v30 != v31);
                    }
                }
                v33 = v28 & 1;
                v16 = v16 + 1;
                v17 = v17 + v33;
                v34 = v11 + (v18 >> 3);
                *(uint8_t *)v34 = (rol8(254, (uint8_t)v18 & 0x1f) & *(uint8_t *)v34) | (v33 << ((uint8_t)v18 & 7));
            } while (v16 != (uint16_t)v13);
        } else {
            if (v13 < 1) {
                return 0;
            }
            v35 = 0;
            v17 = 0;
            for (;;) {
                v36 = v35 + v14;
                sub_144e93a10(local_158);
                sub_144e93a10(&local_158[8]);
                sub_144e93a10(&local_158[16]);
                sub_144e93a10(&local_158[24]);
                *(uint128_t *)local_168 = 0;
                sub_144e93a10(&local_170);
                v37 = zext256_64(local_170);
                v38 = *(ptr_u *)&g_1492db3b0;
                *(v256_u *)local_158 = v_shuffle64x4(v37, v37, 0, 0, 0, 0);
                *(uint32_u *)&local_158[40] = 0;
                *(uint64_u *)&local_158[32] = 0;
                sub_144e93b20((uint64_t)v36 * 44 + *(uint64_u *)v38, local_168);
                v39 = (uint128_t)as_u32(v15 + *(float_u *)&local_158[40]);
                v40 = (__clobbered_r9 & 0xffffffffffffff00) | a6;
                v41 = v_sitof32x4((uint128_t)*(uint64_u *)local_168);
                v42 = v_shuffle32x4(v_shuffle32x4(v41, v39, 0, 1, 4, 3), v41, 0, 1, 2, 4);
                v43 = *(uint64_u *)&local_168[8];
                local_e8 = v42;
                v44 = v_sitof32x4(v43);
                v45 = v_shuffle32x4(v_shuffle32x4(v44, v39, 0, 1, 4, 3), v44, 0, 1, 2, 4);
                local_d8 = v45;
                v46 = (uint32_t)sub_1400461f0(a1, &local_e8, &local_d8, v40);
                v47 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                a1->f0x300_8 = a1->f0x300_8 | (v46 != 0);
                if (__builtin_expect(!!(v46 == 0), 0)) {
                    local_f8 = v45;
                    local_108 = v42;
                    v48 = (uint32_t)sub_144e60720(a1, &local_108, &local_f8) != 1;
                    a1->f0x301_8 = a1->f0x301_8 | v48;
                    if (!v48) {
                        v49 = a1->f0x2f0_32;
                        if (v49 == 0) {
                            v47 = 0;
                        } else {
                            v50 = (uint64_t)v49 << 5;
                            v51 = 0;
                            v47 = 0;
                            for (;;) {
                                v52 = (void *)a1 + v51;
                                v51 = v51 + 32;
                                v47 = (v47 & 0xffffffffffffff00) | ((uint8_t)v47 | ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v42, *(uint128_u *)(v52 + 640)) & v_fcmp_ole32x4(*(uint128_t *)(v52 + 624), v45)) & 7) == 0));
                                if (v50 == v51) break;
                            }
                        }
                    }
                }
                v53 = (uint8_t)v47 & 1;
                a3 = (void *)((v47 & 0xffffffffffffff00) | v53);
                v35 = v35 + 1;
                v17 = v17 + v53;
                v54 = v11 + (v36 >> 3);
                *(uint8_t *)v54 = (rol8(254, (uint8_t)v36 & 0x1f) & *(uint8_t *)v54) | (v53 << ((uint8_t)v36 & 7));
                if (v35 == (uint16_t)v13) break;
            }
        }
    } else {
        if (v13 >= 1) {
            v55 = v13;
            do {
                v56 = v11 + ((uint32_t)v14 >> 3);
                *(uint8_t *)v56 = *(uint8_t *)v56 | (uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7));
                v14 = (uint32_t)v14 + 1;
                v55 = v55 - 1;
            } while (v55 != 0);
        }
        a1->f0x300_8 = 1;
        v17 = v13;
    }
    return v17;
}

int32_t sub_144e60720(struct s_144e60720_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v1, *(uint128_u *)((void *)a1 + 512)) & v_fcmp_ole32x4(*(uint128_t *)((void *)a1 + 496), v2)) & 3) == 0), 0)) {
        v3 = a1->f0x234_32;
        v4 = sub_140c4ae20(a1, v_shuffle64x2(v1, v1, 1, 2), v_shuffle64x2(v2, v2, 1, 2), (uint128_t)v3 ^ u128(0x8000000080000000, 0x8000000080000000), v3);
    } else {
        v4 = 1;
    }
    return v4;
}
