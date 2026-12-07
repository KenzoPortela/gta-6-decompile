#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030d60.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_14017c8d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1402651e0.h"
#include "americas/src/sub_story/game/peds/peds_1402651f0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/peds/peds_1402652c0.h"
#include "americas/src/sub_story/game/peds/peds_1402653d0.h"
#include "americas/src/sub_story/game/peds/peds_140265630.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406de820.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/text/text_140f1d700.h"
#include "americas/src/sub_story/game/network/network_141472e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430a8980.h"
#include "americas/src/sub_story/game/task/ai_143623990.h"
#include "americas/src/sub_story/game/task/ai_1436259d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcf50.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/script/script_145069eb0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/task/ai_1451289a0.h"
#include "americas/src/sub_story/game/task/ai_145243d50.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145126410(struct s_145126410_0 *a1, uint128_t a2)
{
    uint32_t v1, v6;
    struct s_145126410_33 *v2;
    struct s_145126410_35 *v3;
    struct s_140066b50_0 *v4;
    uint64_t v5, v7;
    uint8_t v8;
    struct s_145126410_36 *v9;
    uint8_t local_4b;
    uint8_t local_4a;
    uint8_t local_49;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_145126410_33 *)sub_144d9f7c0(v1);
    if (v2->f0x16f0_32 == 0xee717723) {
        v3 = *(ptr_u *)(sub_144da10f0(v1) + 1640);
        if (v3 != NULL && v3->f0x188_8 != 0) {
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_145126620(a1) != 0), 0)) {
            return;
        }
    }
    v4 = (struct s_140066b50_0 *)sub_144e6e9f0(sub_144e6ea40(v1));
    v5 = a1->f0x908_64;
    if (v5 == 0) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v7 = sub_140066b50(v4, 0x7e4a226);
    if (__builtin_expect(!!((uint8_t)sub_1450a1410(v2) != 0), 0)) {
        v8 = 1;
    } else {
        if (__builtin_expect(!!((v2->f0x1708_8 & 8) != 0), 0)) {
            a1->f0x42e0_32 = v6;
        }
        sub_1402648b0(v4, 0xf7555690);
        v8 = 0;
    }
    a1->f0x42e0_32 = 0;
    local_4b = v7;
    sub_14017c8d0(v4, 0x81c45e18, &local_4b, 0x8000);
    local_4a = v8;
    sub_14017c8d0(v4, 0x7e4a226, &local_4a, 0x8000);
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0), 0)) {
        if (*(uint8_t *)(sub_145073c10() + 3055) == 1 && v2->f0x16f0_32 != 0xee717723) {
            local_49 = v8;
            sub_14017c8d0(v4, 0xd74d43bf, &local_49, 0x8000);
        }
    }
    if (__builtin_expect(!!((uint8_t)v7 != v8), 0)) {
        sub_140bd3520(a1);
    }
    v9 = (struct s_145126410_36 *)a1->f0x6b8_64;
    if (v9 != NULL && v9->f0x30_32 == 128 && v9->f0x1b9_8 == 0) {
        v2->f0x16e_8 = v2->f0x16e_8 | 0xc;
    }
    sub_145126650(v5, (void *)a1 + 2320, a1->f0x0_64, a2); return;
}

int8_t sub_145126620(struct s_145126620_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x42b0_32 != 0 || a1->f0x42b4_8 != 0) {
        return v1;
    }
    if (a1->f0x42b5_8 != 1 || a1->f0x800_64 == 0) {
        v1 = 0;
    }
    return v1;
}

void sub_145126650(uint64_t a1, struct s_145126650_1 *a2, struct s_145126650_2 *a3, uint128_t a4)
{
    struct s_145126650_33 *v1, *v11;
    uint32_t v2, v7, v8;
    struct s_145126650_34 *v3;
    struct s_14017c310_0 *v4;
    uint64_t v5, v6, v10, v13, v19, v20, v21, v22, v23, v24;
    bool v9;
    struct s_145127800_2 *v12;
    uint128_t v14;
    uint8_t v15, v16, v18;
    void *v17;
    uint8_t local_9c;
    uint8_t local_9b;
    uint8_t local_9a;
    uint8_t local_99[41];
    uint32_t local_70;
    uint32_t local_6c;

    v1 = (struct s_145126650_33 *)a2->f0x380_64;
    if (v1 != NULL) {
        v1->f0x3e_8 = 0;
    }
    v2 = a3->f0x9c_32;
    v3 = (struct s_145126650_34 *)sub_144d9f7c0(v2);
    v4 = (struct s_14017c310_0 *)sub_144e6e9f0(sub_144e6ea40(v2));
    if (a2->f0x194_8 != 0 || a2->f0x196_8 == 1) {
        sub_1402656b0(a2, a3);
    }
    sub_145126bb0(a2, a3, v3, v4);
    if (v3->f0x16f0_32 != 0xee717723) {
        a2->f0x16a_16 = 0;
    }
    a2->f0x144_16 = 0;
    a2->f0x148_8 = 0;
    v5 = sub_1402648b0(v4, 0xac15dacc);
    v6 = sub_1402648b0(v4, 0xc303d231);
    v7 = (uint32_t)sub_1402648b0(v4, 0x8d0239c3);
    v8 = (uint32_t)v6 != 1 ? (uint32_t)v6 : ((uint32_t)v5 == 1 ? v7 : (uint32_t)v5);
    v9 = v8 - 1 < 5;
    v10 = v9 ? (uint32_t)(((uint64_t)(v8 * 5) << 3) + 2608) : 2688;
    *(uint64_u *)&local_99[1] = (v9 ? v8 * 336 + 632 : 1304) + a1;
    v11 = (struct s_145126650_33 *)a2->f0x380_64;
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        sub_145126a90(a2, a4);
        v12 = *(ptr_u *)&local_99[1];
    } else {
        *(uint64_u *)&local_99[17] = v10;
        v13 = v3->f0x2688_64;
        *(ptr_u *)&local_99[25] = v4;
        *(uint64_u *)&local_99[9] = v13;
        v14 = sub_1401ff510(v4, 0xc48978be);
        v15 = v3->f0x62be_8;
        v11->f0x10_64 = a1;
        *(uint64_u *)&local_99[33] = a1;
        v11->f0x3c_8 = v15 < 2;
        v11->f0x3d_8 = v11->f0x1c_32 != (uint32_t)v6;
        v11->f0x18_32 = v5;
        v11->f0x1c_32 = v6;
        v11->f0x20_32 = v7;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v11->f0x3f_8 = v11->f0x24_32 != v3->f0x6368_32;
            if (v16 != 0) {
                v17 = (void *)v3 + 0x6368;
                v12 = *(ptr_u *)&local_99[1];
                v11->f0x24_32 = v3->f0x6364_32;
            } else {
                sub_1455db994();
                v18 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v11->f0x24_32 = v3->f0x6364_32;
                if (v18 == 0) {
                    sub_1455db994();
                }
                v17 = (void *)v3 + 0x6368;
                v12 = *(ptr_u *)&local_99[1];
            }
        } else {
            v11->f0x3f_8 = v11->f0x24_32 != v3->f0x6368_32;
            v17 = (void *)v3 + 0x6368;
            v12 = *(ptr_u *)&local_99[1];
            v11->f0x24_32 = v3->f0x6364_32;
        }
        v19 = *(uint64_u *)&local_99[17];
        v20 = *(uint64_u *)&local_99[33];
        v21 = *(uint64_u *)&local_99[9];
        v11->f0x28_32 = *(uint32_u *)v17;
        sub_145126ad0(v11, a2, *(uint32_u *)(v20 + v19 + 16), v14, v21);
        sub_145126a90(a2, a4);
        v22 = *(uint64_u *)(v11->f0x0_64 + 24);
        if (__builtin_expect(!!(v22 != (uint64_t)sub_145126b40), 1)) {
            ((fn_t)v22)(v11, a2, v20, v14);
        } else {
            sub_145126b40(v11, a2);
        }
        v4 = *(ptr_u *)&local_99[25];
    }
    sub_145127800(a2, a4, v12);
    a2->f0x368_32 = 0;
    a2->f0x374_32 = 0;
    if (__builtin_expect(!!(a2->f0x168_8 == 1), 0)) {
        *(uint8_t *)local_99 = 1;
        sub_140264ac0(v4, 0x11dbfdf2, local_99, 0x8000);
        local_6c = a2->f0x184_32;
        v23 = (uint64_t)&local_6c;
    } else {
        local_9a = 0;
        sub_140264ac0(v4, 0x11dbfdf2, &local_9a, 0x8000);
        v23 = (uint64_t)&g_1466e2508;
    }
    sub_1404b8950(v4, 0x8359e4bd, v23, 0x8000);
    if (__builtin_expect(!!(a2->f0x169_8 == 1), 0)) {
        local_9b = 1;
        sub_140264ac0(v4, 0x8be79382, &local_9b, 0x8000);
        local_70 = a2->f0x188_32;
        v24 = (uint64_t)&local_70;
    } else {
        local_9c = 0;
        sub_140264ac0(v4, 0x8be79382, &local_9c, 0x8000);
        v24 = (uint64_t)&g_1466e2508;
    }
    sub_1404b8950(v4, 0x715d9ca7, v24, 0x8000);
    a2->f0x195_16 = 0;
    return;
}

void sub_145126a90(struct s_145126a90_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0x18c_f32;
    if (__builtin_expect(!!(!(0.0f > v1)), 0)) {
        v2 = v1 - a2;
    } else {
        a1->f0x190_32 = 0;
        a1->f0x0_64 = 0;
        v2 = -1.0f;
    }
    a1->f0x18c_f32 = v2;
    return;
}

void sub_145126ad0(struct s_145126ad0_0 *a1, struct s_145126ad0_1 *a2, float a3, float a4, uint64_t a5)
{
    struct s_145126ad0_32 *v1;

    v1 = (struct s_145126ad0_32 *)a5;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_32 == 512 && v1->f0x1ba_8 == 1), 0)) {
        a2->f0x18c_64 = 0xbf800000;
        a2->f0x0_64 = 0;
        return;
    }
    if (__builtin_expect(!!(a1->f0x24_32 != a1->f0x28_32), 0)) {
        a2->f0x190_32 = a2->f0x190_32 | (uint32_t)(((uint64_t)(0.0f > a4) << 1) + 2);
        a2->f0x18c_32 = as_u32(a3);
        a2->f0x0_32 = a1->f0x24_32;
        a2->f0x4_32 = a1->f0x28_32;
    }
    return;
}

int32_t sub_145126b40(struct s_145126b40_0 *a1, struct s_145126b40_1 *a2)
{
    int32_t v1, v2;
    bool v3;
    uint8_t v4, v5;

    if (a1->f0x3d_8 == 1) {
        a2->f0x16a_16 = 0;
    }
    v1 = a1->f0x1c_32;
    v2 = a1->f0x20_32;
    v3 = v1 != v2;
    if (__builtin_expect(!!(v3), 0)) {
        if (__builtin_expect(!!(v1 >= v2), 0)) {
            if (v1 <= v2) goto L_145126b50;
            v4 = 0;
            v5 = 1;
        } else {
            v4 = 1;
            v5 = 0;
        }
        a2->f0x16a_8 = v4;
        a2->f0x16b_8 = v5;
    }
L_145126b50:
    if (__builtin_expect(!!(a2->f0x16a_8 == 1), 0)) {
        a2->f0x368_8 = a2->f0x368_8 | 1;
    }
    if (__builtin_expect(!!(a2->f0x16b_8 == 1), 0)) {
        a2->f0x374_8 = a2->f0x374_8 | 1;
    }
    if (!v3) {
        a2->f0x16a_16 = 0;
    }
    return v1;
}

void sub_145126bb0(struct s_145126bb0_0 *a1, struct s_145126bb0_1 *a2, struct s_145126bb0_2 *a3, struct s_14017c310_0 *a4)
{
    uint8_t v1, v2, v3;
    void *v4;
    uint128_t v5, v6, v8;
    float v7;
    uint32_t v9;
    v256_t v10, v11, v12;
    uint64_t v13, v14;
    uint32_t local_dc;
    uint128_t local_d8;
    uint8_t local_c8[136];

    v1 = (uint8_t)sub_145126de0((void *)a3 + 8144);
    v2 = v1 ^ 1;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if ((uint8_t)sub_1402651f0(a2->f0x9c_32, local_c8) == 0) {
            v3 = 0;
        } else if ((uint8_t)sub_144e2caf0((void *)a3 + 5296) == 0) {
            v3 = 0;
        } else if ((a3->f0x170_32 & 0x800) != 0) {
            v3 = 0;
        } else {
            local_dc = 0x3dcccccd;
            sub_14027f120(a4, 0xb8d299a5, &local_dc);
            v4 = (void *)a3 + 5520;
            sub_140066dc0(v4);
            v5 = v_fsub32x4(*(uint128_t *)v4, *(uint128_u *)local_c8);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = as_f32(local_dc);
            v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v3 = (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) >= v7 * v7) | v2;
        }
    } else {
        v3 = 1;
    }
    v9 = a3->f0x1b8_32;
    if (((uint8_t)sub_145126dc0(v9, (uint8_t)a3->f0x1bc_32) & (uint8_t)((v9 >> 9) & 1)) != 0 || v3 != 0) {
        sub_145127700(local_c8);
        v10 = *(v256_u *)&a1->f0x4b0_8;
        v11 = *(v256_u *)((void *)a1 + 1232);
        v12 = *(v256_u *)((void *)a1 + 1288);
        *(v256_u *)&local_c8[64] = *(v256_u *)((void *)a1 + 1264);
        *(v256_u *)local_c8 = v10;
        *(v256_u *)&local_c8[32] = v11;
        *(v256_u *)&local_c8[88] = v12;
        *(uint32_u *)&local_c8[120] = a1->f0x528_32;
        v13 = a1->f0x4b0_8 != 0 ? (uint64_t)local_c8 : 0;
        *(uint64_u *)&local_c8[128] = a1->f0x530_64;
        sub_1451274b0(a1, a2, a3);
        sub_145127020(a1, a2, a4, v13);
    }
    local_d8 = *(uint128_t *)((void *)a2 + 112);
    sub_145126ea0(a1, &local_d8, a4);
    v14 = sub_145126db0((void *)a3 + 5296);
    *(uint8_t *)local_c8 = !((a3->f0x170_32 >> 11) & 1) & (uint8_t)v14;
    sub_140264ac0(a4, 0x464d93ea, local_c8, 2);
    return;
}

uint64_t sub_145126db0(struct s_145126db0_0 *a1)
{
    if (a1->f0x168_8 == 1) {
        return sub_144e2caf0(a1);
    }
    return 0;
}

int8_t sub_145126dc0(uint32_t a1, uint8_t a2)
{
    bool v1;

    if (__builtin_expect(!!((a2 & 0xf) != 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)a1 & 2) == 0), 0)) {
            return 0;
        }
        v1 = (a1 & 0xc00) == 0;
    } else {
        v1 = (a2 & 0xf0) == 0;
    }
    return !v1;
}

int8_t sub_145126de0(struct s_145126de0_0 *a1)
{
    struct s_145126de0_33 *v1;
    uint32_t v2;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        return 0;
    }
    if (sub_145126e50(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return 0;
    }
    v1 = (struct s_145126de0_33 *)a1->f0x6b8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x30_32;
    if (v2 == 8192 || v2 == 0x4000 || v2 == 0x8000) {
        return 1;
    }
    return 0;
}

int8_t sub_145126e40(struct s_144f872a0_0 *a1)
{
    return sub_144f872a0(a1, 0);
}

void *sub_145126e50(uint32_t a1)
{
    struct s_145126e50_32 *v1;
    struct s_145126e50_34 *v2;
    struct s_145126e50_35 *v3;

    v1 = (struct s_145126e50_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)(v1->f0x668_64 + 32);
    if (v2 != NULL && v2->f0x68_32 != 0) {
        v3 = (struct s_145126e50_35 *)v2->f0x20_64;
        if (v3 != NULL) {
            return (v3->f0xd0_32 & 0x7ff) == 269 ? (void *)v3 : NULL;
        }
    }
    return NULL;
}

void sub_145126ea0(struct s_145126ea0_0 *a1, void *a2, struct s_14017c310_0 *a3)
{
    uint128_t v1, v5, v6, v7, v8, v11;
    v256_t v2, v3, v4;
    float v9, v10, v12;
    uint32_t local_dc;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint8_t local_b8[136];

    v1 = *(uint128_t *)a2;
    sub_145127700(local_b8);
    v2 = *(v256_u *)&a1->f0x4b0_8;
    v3 = *(v256_u *)((void *)a1 + 1232);
    v4 = *(v256_u *)((void *)a1 + 1288);
    *(v256_u *)&local_b8[64] = *(v256_u *)((void *)a1 + 1264);
    *(v256_u *)local_b8 = v2;
    *(v256_u *)&local_b8[32] = v3;
    *(v256_u *)&local_b8[88] = v4;
    *(uint32_u *)&local_b8[120] = a1->f0x528_32;
    *(uint64_u *)&local_b8[128] = a1->f0x530_64;
    if (a1->f0x4b0_8 == 1) {
        local_c8 = v1;
        sub_144dc3790(&local_c8, local_d8);
        sub_140066dc0(&local_b8[16]);
        v5 = v_fsub32x4(*(uint128_t *)&local_b8[16], *(uint128_u *)local_d8);
        v6 = v_fmul32x4(v5, v5);
        v7 = v_shuffle32x4(v6, 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        v11 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        *(uint32_u *)local_d8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9);
        v12 = as_f32(rsqrtss((uint32_t)v11));
        local_dc = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32);
        sub_14017c310(a3, 0xe74a94cf, &local_dc, 2);
        sub_14017c310(a3, 0x3e5eab7c, local_d8, 2);
    }
    return;
}

void sub_145127020(struct s_145127020_0 *a1, struct s_145127020_1 *a2, struct s_1402648b0_0 *a3, void *a4)
{
    v256_t v1, v2, v3;
    uint64_t v4;
    void *v5, *v12;
    uint128_t v6, v7, v8, v9, v11, v13, v14, v15;
    float v10, v16, v17, v18, v19, v20;
    uint8_t local_c8[64];
    uint8_t local_88[72];

    if (a4 == NULL) {
        return;
    }
    if ((uint32_t)sub_1402648b0(a3, 0x8d0239c3) != 1) {
        return;
    }
    sub_145127700(local_c8);
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)((void *)a1 + 1232);
    v3 = *(v256_u *)((void *)a1 + 1288);
    *(v256_u *)local_88 = *(v256_u *)((void *)a1 + 1264);
    *(v256_u *)local_c8 = v1;
    *(v256_u *)&local_c8[32] = v2;
    *(v256_u *)&local_88[24] = v3;
    *(uint32_u *)&local_88[56] = a1->f0x528_32;
    *(uint64_u *)&local_88[64] = a1->f0x530_64;
    if (a1->f0x4b0_8 != 1) {
        return;
    }
    v4 = sub_144ead850(a2);
    v5 = a4 + 16;
    sub_140066dc0(v5);
    sub_140066dc0(&local_c8[16]);
    v6 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)&local_c8[16]);
    v7 = v_fmul32x4(v6, v6);
    if ((uint8_t)v4 != 0) {
        v8 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    } else {
        v11 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_shuffle32x4(v11, v11, 0, 0, 0, 0));
    }
    if (!(v10 > 0.0025000002f)) {
        v12 = a4 + 64;
        sub_145127250(v12);
        sub_145127250(local_88);
        v13 = v_fmul32x4(*(uint128_t *)v12, *(uint128_u *)local_88);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = as_f32((uint32_t)v15 & 0x7fffffff);
        v17 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15);
        v18 = 1.0f - v16;
        v19 = as_f32(rsqrtss(as_u32(v18)));
        v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v18) & as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18));
        if (!(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v16), 0, 32) & insert128(v15, as_u32(f32_fma(f32_fma(v16, f32_fma(v16, f32_fma(v16, -0.0012624911f, 0.00667009f), -0.017088126f), 0.03089188f), v17 * v17, f32_fma(v16, f32_fma(v16, f32_fma(v16, -0.050174303f, 0.08897899f), -0.2145988f), 1.5707963f)) * (v20 + v20)), 0, 32))) > 0.1745f)) {
            return;
        }
    }
    sub_1402651e0(sub_144d9f7c0(a2->f0x9c_32) + 8144);
    return;
}

struct s_145127250_0 *sub_145127250(struct s_145127250_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145127250_32 *v3;
    void *v6, *v8, *v9;
    uint128_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    if (__builtin_expect(!!(a1->f0x24_8 != 1), 1)) {
        return a1;
    }
    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        a1->f0x24_8 = 0;
        return a1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        a1->f0x24_8 = 0;
        return a1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = *(uint128_t *)((void *)a1 + 16);
            v8 = v6 + (uint32_t)v2 * v3->f0x8_32;
            v9 = v8 + 64;
            v10 = *(uint128_t *)v9;
            v11 = *(uint128_t *)(v8 + 80);
            v12 = *(uint128_t *)(v8 + 96);
            v13 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
            v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
            v16 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v17 = rsqrtps(v16);
            v18 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
            v19 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
            v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 4);
            v21 = v_fadd32x4(v18, v20);
            v22 = v_fsub32x4(v18, v20);
            v23 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17));
            v24 = *(uint32_u *)(v8 + 104);
            v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
            v26 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
            v27 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
            v28 = (uint32_t)v23;
            v29 = *(uint32_u *)v9;
            v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
            v31 = *(uint32_u *)(v8 + 84);
            v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
            v33 = (uint32_t)v_fcmp_olt32x4(0, v15);
            v34 = v_select32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v25) & v_fcmp_olt32x4(v32, v25), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v32), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v27, v27, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v26, v26, 0, 2, 5, 4), v16, 4, 1, 2, 3)))));
            v35 = (uint32_t)v34;
            v36 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_shuffle32x4(v36, v7, 0, 5, 2, 7);
            v38 = v_shuffle32x4(v36, v7, 4, 1, 2, 7);
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v38, v38, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle64x2(v7, v36, 1, 2), v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v37, v37, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v7))));
            return a1;
        }
    }
    a1->f0x24_8 = 0;
    return a1;
}

void sub_1451274b0(struct s_145127bd0_0 *a1, struct s_1451274b0_1 *a2, struct s_145127bd0_2 *a3)
{
    struct s_144eadd50_3 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint128_t local_1a8;
    uint8_t local_198[16];
    uint8_t local_188[16];
    uint8_t local_178[48];
    uint8_t local_148[49];
    uint128_t local_f8;

    v1 = (struct s_144eadd50_3 *)sub_144eade40(a2->f0x38_64);
    local_1a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_1a8, local_198);
    sub_145127700(local_188);
    sub_144eadd50(local_178, local_198, 0, v1);
    v2 = *(uint128_t *)&a2->f0x40_32;
    v3 = *(uint128_t *)((void *)a2 + 80);
    v4 = *(uint128_t *)((void *)a2 + 96);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a2->f0x68_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a2->f0x40_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a2->f0x54_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    local_f8 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    sub_1451282b0(local_148, &local_f8, v1);
    *(uint8_t *)&local_148[48] = 1;
    sub_145127700(&local_f8);
    sub_145127bd0(a1, a2, a3, &local_f8, 1, 0);
    sub_145127790(a1, 1, local_188);
    sub_145127790(a1, 2, &local_f8);
    return;
}

struct s_145127700_0 *sub_145127700(struct s_145127700_0 *a1)
{
    a1->f0x0_8 = 0;
    sub_145127760((void *)a1 + 16);
    sub_145127740((void *)a1 + 64);
    a1->f0x70_8 = 0;
    a1->f0x74_64 = 0;
    a1->f0x80_64 = 0;
    return a1;
}

struct s_145127740_0 *sub_145127740(struct s_145127740_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 16) = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f80000000000000;
    a1->f0x20_32 = 0x1ffff;
    a1->f0x24_8 = 0;
    return a1;
}

struct s_145127760_0 *sub_145127760(struct s_145127760_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0x1ffff;
    a1->f0x24_16 = 0;
    a1->f0x28_64 = 0xffffffff00000000;
    return a1;
}

void sub_145127790(void *a1, uint32_t a2, struct s_145127790_2 *a3)
{
    v256_t v1, v2, v3;
    void *v4, *v5;

    v1 = *(v256_u *)a3;
    v2 = *(v256_u *)((void *)a3 + 32);
    v3 = *(v256_u *)((void *)a3 + 64);
    v4 = a1 + (uint64_t)a2 * 144;
    *(v256_u *)(v4 + 1000) = *(v256_u *)((void *)a3 + 88);
    *(v256_u *)(v4 + 976) = v3;
    *(v256_u *)(v4 + 944) = v2;
    v5 = v4 + 912;
    *(v256_u *)v5 = v1;
    *(uint32_u *)(v4 + 1032) = a3->f0x78_32;
    *(uint64_u *)(v4 + 1040) = a3->f0x80_64;
    *(uint8_t *)v5 = 1;
    return;
}

void sub_145127800(struct s_145127800_0 *a1, float a2, struct s_145127800_2 *a3)
{
    uint32_t v1, v2, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint8_t v3, v7;
    float v4, v5, v6, v8, v9;

    v2 = a1->f0x368_32;
    v1 = a1->f0x374_32;
    if (__builtin_expect(!!(((uint8_t)(v1 | v2) & 6) == 0), 0)) {
        if (__builtin_expect(!!(((uint8_t)v2 & 0x39) != 0), 0)) {
            v3 = 0;
        } else {
            if (((uint8_t)v1 & 0x39) != 0) goto L_14512799d;
            v3 = (v1 & 0x40) >> 6;
        }
        if (__builtin_expect(!!(v2 != 0 && v3 == 0), 0)) {
            if (((uint8_t)v2 & 0x31) == 0) {
                v4 = -1.0f;
            } else {
                v4 = f32_max_x86(-1.0f, a3->f0xf8_f32);
            }
            if (((uint8_t)v2 & 8) != 0) {
                v4 = f32_max_x86(v4, a3->f0x104_f32);
            }
            if (((uint8_t)v2 & 0x40) == 0) goto L_b48;
            v4 = f32_max_x86(v4, a3->f0x74_f32);
            goto L_b48;
        }
        if (v1 == 0) {
            v5 = a1->f0x158_f32;
            v4 = a1->f0x160_f32;
            goto L_b8;
        }
    L_14512799d:
        if (((uint8_t)v1 & 0x61) == 0) {
            v6 = -1.0f;
        } else {
            v6 = f32_max_x86(-1.0f, a3->f0x108_f32);
        }
        if (((uint8_t)v1 & 0x18) == 0) {
            v5 = -1.0f;
            goto L_b38;
        }
        v6 = f32_max_x86(v6, a3->f0x114_f32);
        v5 = -1.0f;
        goto L_b38;
    }
    if (__builtin_expect(!!(((uint8_t)v2 & 0x39) != 0), 0)) {
        v7 = 0;
    } else {
        if (((uint8_t)v1 & 0x39) != 0) goto L_145127ad5;
        v7 = (v1 & 0x40) >> 6;
    }
    if (v2 != 0 && v7 == 0) {
        if (((uint8_t)v2 & 0x31) == 0) {
            v4 = -1.0f;
        } else {
            v4 = f32_max_x86(-1.0f, a3->f0xf8_f32);
        }
        if (((uint8_t)v2 & 8) != 0) {
            v4 = f32_max_x86(v4, a3->f0x104_f32);
        }
        if (((uint8_t)v2 & 2) != 0) {
            v4 = f32_max_x86(v4, a3->f0xfc_f32);
        }
        if (((uint8_t)v2 & 0x40) != 0) {
            v4 = f32_max_x86(v4, a3->f0x74_f32);
        }
        if (((uint8_t)v2 & 4) == 0) goto L_b48;
        v4 = f32_max_x86(v4, a3->f0x100_f32);
        goto L_b48;
    }
    if (v1 == 0) {
        v5 = a1->f0x158_f32;
        v4 = a1->f0x160_f32;
        goto L_b8;
    }
L_145127ad5:
    if (((uint8_t)v1 & 0x61) == 0) {
        v6 = -1.0f;
    } else {
        v6 = f32_max_x86(-1.0f, a3->f0x108_f32);
    }
    if (((uint8_t)v1 & 0x18) != 0) {
        v6 = f32_max_x86(v6, a3->f0x114_f32);
    }
    if (((uint8_t)v1 & 2) != 0) {
        v6 = f32_max_x86(v6, a3->f0x10c_f32);
    }
    if (((uint8_t)v1 & 4) != 0) {
        v6 = f32_max_x86(v6, a3->f0x110_f32);
        v5 = -1.0f;
        goto L_b38;
    L_b48:
        a1->f0x160_f32 = v4;
        a1->f0x158_64 = 0xbf80000000000000;
        a1->f0x164_32 = 0;
        a1->f0x370_32 = v2;
        v5 = 0.0f;
        goto L_b8;
    }
    v5 = -1.0f;
L_b38:
    if ((v1 >> 8) & 1) {
        v6 = f32_max_x86(v6, a3->f0x70_f32);
    }
    a1->f0x164_f32 = v6;
    a1->f0x158_64 = 0xbf800000;
    a1->f0x160_32 = 0;
    a1->f0x37c_32 = v1;
    goto L_b9;
L_b8:
    if (v5 > v4) {
        a1->f0x158_32 = 0xbf800000;
        v5 = -1.0f;
    }
L_b9:
    v8 = a1->f0x15c_f32;
    if (v8 > a1->f0x164_f32) {
        a1->f0x15c_32 = 0xbf800000;
        v9 = -1.0f;
    } else {
        v9 = v8;
    }
    if (__builtin_expect(!!(!(0.0f > v5)), 0)) {
        a1->f0x36c_32 = v2;
        a1->f0x158_f32 = v5 + a2;
        a1->f0x168_8 = 1;
        if (((uint8_t)v2 & 0x10) != 0) {
            v10 = 0x11c2b90;
            a1->f0x184_32 = v10;
        } else if (((uint8_t)v2 & 0x20) != 0) {
            v11 = 0x35f8c8e2;
            a1->f0x184_32 = v11;
        } else if (((uint8_t)v2 & 1) != 0) {
            v12 = 0x96182b38;
            a1->f0x184_32 = v12;
        } else if (((uint8_t)v2 & 2) != 0) {
            v13 = 0x78b5b4a8;
            a1->f0x184_32 = v13;
        } else if (((uint8_t)v2 & 4) != 0) {
            v14 = 0x74c192fa;
            a1->f0x184_32 = v14;
        } else if (((uint8_t)v2 & 8) != 0) {
            v15 = 0xf7c1cb01;
            a1->f0x184_32 = v15;
        } else if (((uint8_t)v2 & 0x40) != 0) {
            v16 = 0x104a3a20;
            a1->f0x184_32 = v16;
        }
    } else {
        a1->f0x36c_64 = 0;
        a1->f0x168_8 = 0;
        v17 = 0x1d632ba1;
        a1->f0x184_32 = v17;
    }
    if (!(0.0f > v9)) {
        a1->f0x378_32 = v1;
        a1->f0x15c_f32 = v9 + a2;
        a1->f0x169_8 = 1;
        if (((uint8_t)v1 & 0x20) != 0) {
            v18 = 0x8622d804;
        } else if (((uint8_t)v1 & 0x40) != 0) {
            v18 = 0x6ccb77e9;
        } else {
            if (((uint8_t)v1 & 0x10) != 0) {
                v18 = 0xcbffc00;
                a1->f0x188_32 = v18;
                return;
            }
            if (((uint8_t)v1 & 1) != 0) {
                v18 = 0x96182b38;
            } else if (((uint8_t)v1 & 2) != 0) {
                v18 = 0xfc341102;
            } else if (((uint8_t)v1 & 4) != 0) {
                v18 = 0x25a285f7;
            } else if (((uint8_t)v1 & 8) != 0) {
                v18 = 0xf7c1cb01;
            } else {
                if (!((v1 >> 8) & 1)) {
                    return;
                }
                v18 = 0x54eb7e33;
            }
        }
    } else {
        a1->f0x378_64 = 0;
        a1->f0x169_8 = 0;
        v18 = 0x1d632ba1;
    }
    a1->f0x188_32 = v18;
    return;
}

void sub_145127bd0(struct s_145127bd0_0 *a1, struct s_145127bd0_1 *a2, struct s_145127bd0_2 *a3, struct s_145127bd0_3 *a4, uint8_t a5, uint64_t a6)
{
    bool v1;
    struct s_1402653d0_0 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v22, v23, v24, v25, v26, v28, v29;
    void *v10, *v12, *v21;
    v256_t v11;
    uint32_t v13, v17, v18, v32, v33, v34;
    uint64_t v14, v19, v27;
    struct s_1451282b0_2 *v15;
    struct s_145127bd0_33 *v16;
    struct s_145127bd0_32 *v20;
    float v30;
    struct s_144eadd50_3 *v31;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[25];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5 == 0;
    if (v1) {
        v2 = (struct s_1402653d0_0 *)sub_145128070(a3);
    } else if ((uint8_t)sub_145128170((void *)a3 + 5296) == 0) {
        v2 = (struct s_1402653d0_0 *)sub_145128070(a3);
    } else if ((a3->f0x170_32 & 0x800) == 0) {
        v2 = (void *)a3 + 5584;
        sub_1402653d0(v2);
    } else {
        v2 = (struct s_1402653d0_0 *)sub_145128070(a3);
    }
    sub_144fb8210(v2, &local_d8, 1);
    if ((uint8_t)sub_144ead850(a2) == 0) {
        v3 = local_d8;
        *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_c8[24] = 2;
        *(uint128_t *)local_e8 = v3;
        sub_145244870(local_c8, local_e8);
        sub_144fb81a0(local_c8, local_e8, 1);
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x3f800000, 0x0), *(uint128_u *)local_e8)) & 7) == 0), 0)) {
            sub_144fb81a0(sub_144ecfea0(a3), local_e8, 1);
            v4 = *(uint128_t *)local_e8;
        } else {
            *(uint32_u *)&local_e8[8] = 0;
            v5 = *(uint128_t *)local_e8;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v4 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
        }
        *(uint128_t *)local_c8 = 0;
        *(uint64_u *)&local_c8[16] = 0x3f00000000000000;
        *(uint8_t *)&local_c8[24] = 2;
        local_98 = v4;
        sub_1452444e0(local_c8, &local_98);
        sub_144fb8210(local_c8, &local_d8, 1);
    }
    if (__builtin_expect(!!(!v1), 0)) {
        v10 = (void *)a3 + 5296;
        if ((uint8_t)sub_144e2caf0(v10) != 0) {
            if ((a3->f0x170_32 & 0x800) == 0) {
                v11 = *(v256_u *)((void *)a3 + 5520);
                v12 = (void *)a4 + 64;
                *(v256_u *)((void *)a4 + 32) = *(v256_u *)((void *)a3 + 5536);
                *(v256_u *)((void *)a4 + 16) = v11;
                if (a3->f0x15b5_8 == 1) {
                    v13 = a3->f0x15b0_32;
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) {
                        v15 = NULL;
                    } else {
                        v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
                        if (v16 == NULL) {
                            v15 = NULL;
                        } else {
                            v17 = v16->f0x30_32;
                            v18 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
                            v15 = (struct s_1451282b0_2 *)((((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v14 + v16->f0x0_64 : 0);
                        }
                    }
                } else {
                    v15 = NULL;
                }
                sub_1451282b0(v12, &local_d8, v15);
                a4->f0x80_64 = a3->f0x1610_64;
                v19 = sub_145126db0(v10);
                a4->f0x74_32 = 2 - (uint32_t)(!((a3->f0x170_32 >> 11) & 1) & (uint8_t)v19);
                return;
            }
        }
    }
    v20 = (struct s_145127bd0_32 *)a6;
    v21 = (void *)a3 + 8144;
    sub_144fb81a0(sub_144edcb10(a3), &local_78, 1);
    v22 = local_78;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = sub_1451281d0(v21, &local_ec);
    if (v20 != NULL) {
        *(uint64_u *)local_c8 = v20->f0x0_64;
        *(uint64_u *)&local_c8[8] = v20->f0x8_64;
    } else {
        sub_1451280a0((void *)a3 + 5264, local_c8, a2, 2, 0);
    }
    v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
    ((uint64_t (*)(FD_ANYARGS))sub_145128080)(a3, local_c8, a1->f0x14c_32, 1,   &v29);
    if ((uint8_t)v27 == 0) {
        v30 = as_f32((uint32_t)v29);
    } else {
        v30 = f32_min_x86(as_f32((uint32_t)v29), as_f32(local_ec) + 0.48f);
    }
    v31 = (struct s_144eadd50_3 *)sub_144eade40(a2->f0x38_64);
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, &local_88);
    *(uint128_t *)local_e8 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0), v28, local_88);
    sub_144eadd50((void *)a4 + 16, local_e8, 0, v31);
    a4->f0x70_8 = 1;
    a4->f0x78_8 = a4->f0x78_8 | 1;
    v32 = a3->f0x174_32;
    if (__builtin_expect(!!((v32 >> 16) & 1), 1)) {
        v33 = 1;
        a4->f0x74_32 = v33;
    } else if ((v32 >> 17) & 1) {
        v34 = 2;
        a4->f0x74_32 = v34;
    }
    sub_1451284e0(a1, a2->f0x9c_32, a3, &local_d8);
    sub_1451282b0((void *)a4 + 64, &local_d8, v31);
    return;
}

void *sub_145128070(void *a1)
{
    return a1 + 0x6cf0;
}

uint64_t sub_145128080(struct s_145128080_0 *a1, struct s_145128600_1 *a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1;

    ((float (*)(FD_ANYARGS))sub_145128600)(a1, a2, a1->f0x28d8_64, a3, a4,   &v1);
    return v1;
}

void sub_1451280a0(struct s_1451280a0_0 *a1, struct s_1451280a0_1 *a2, struct s_144e2d5a0_1 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint32_t local_1c;

    if (__builtin_expect(!!(a1->f0x8_32 != (uint32_t)a4), 0)) {
        v1 = a5;
        local_1c = 5;
        v2 = sub_144e2d5a0(a1, a3, &local_1c, a4, v1);
        v3 = local_1c;
        a2->f0x0_32 = v2;
        a2->f0xc_32 = v3;
        a2->f0x8_32 = a4;
        if (!(as_f32((uint32_t)v2) > 1.0f)) {
            if (!(0.0f > as_f32((uint32_t)v2))) {
                if (__builtin_expect(!!((uint32_t)a4 == 0), 1)) {
                    sub_1409c7a60(a2, v2);
                    a2->f0x4_32 = 0x3f000000;
                    return;
                }
                if ((uint32_t)a4 == 1) {
                    a2->f0x8_32 = 1;
                }
                a2->f0x4_32 = 0x3f000000;
                return;
            }
        }
        if ((uint32_t)a4 == 0) {
            sub_1409c7a60(a2, v2);
            a2->f0x4_32 = 0x3f000000;
            return;
        }
        if ((uint32_t)a4 != 1) {
            a2->f0x4_32 = 0x3f000000;
            return;
        }
        a2->f0x8_32 = 1;
        a2->f0x0_32 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
        a2->f0x4_32 = 0x3f000000;
        return;
    }
    a2->f0x0_64 = a1->f0x0_64;
    a2->f0x8_32 = a4;
    a2->f0xc_32 = a1->f0xc_32;
    return;
}

int32_t sub_145128170(struct s_145128170_0 *a1)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint128_t local_18;

    if (__builtin_expect(!!(a1->f0x160_64 != 0 && a1->f0x110_8 == 1), 0)) {
        v1 = (void *)a1 + 288;
        sub_1402653d0(v1);
        local_18 = *(uint128_t *)v1;
        v2 = a1->f0x130_32;
        v3 = sub_144edcf50(&local_18, v2);
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_1451281d0(struct s_1451281d0_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;

    if (a1->f0x2448_64 == 0 || a1->f0x2450_64 == 0 || a1->f0x2458_64 == 0) {
        v1 = 0x3ecccccd;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    if ((uint8_t)sub_14535e590(a1->f0x2478_16) == 0) {
        v1 = 0x3ecccccd;
        v2 = 0;
        *(uint32_u *)a2 = v1;
        return v2;
    }
    v3 = (void *)a1->f0x2480_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if ((uint8_t)sub_14526ac00(*(uint64_u *)v3) == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    v4 = a1->f0x2488_64;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v4 = sub_14526ac00(*(uint64_u *)v4);
        if ((uint8_t)v4 == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    if (a1->f0x251c_32 != 0) {
        v4 = sub_140265270((void *)a1 + 9496);
        if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    if (a1->f0x24dc_32 != 0) {
        v4 = sub_140265270((void *)a1 + 9432);
        if ((uint8_t)v4 == 0) {
            v1 = 0x3ecccccd;
            v2 = 0;
            *(uint32_u *)a2 = v1;
            return v2;
        }
    }
    v1 = a1->f0x2574_32;
    v2 = 1;
    *(uint32_u *)a2 = v1;
    return v2;
}

void sub_1451282b0(struct s_1451282b0_0 *a1, void *a2, struct s_1451282b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint8_t v31, v34;
    struct s_1451282b0_32 *v32;
    uint32_t v33, v35;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v1 = *(uint128_t *)&a3->f0x40_32;
        v2 = *(uint128_t *)((void *)a3 + 80);
        v3 = *(uint128_t *)((void *)a3 + 96);
        v4 = *(uint128_t *)a2;
        v5 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
        v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
        v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v9 = rsqrtps(v8);
        v10 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v11 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
        v13 = v_fadd32x4(v10, v12);
        v14 = v_fsub32x4(v10, v12);
        v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9));
        v16 = a3->f0x68_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
        v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
        v20 = (uint32_t)v15;
        v21 = a3->f0x40_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = a3->f0x54_32;
        v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
        v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
        v26 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
        v27 = (uint32_t)v26;
        v28 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = v_shuffle32x4(v28, v4, 0, 5, 2, 7);
        v30 = v_shuffle32x4(v28, v4, 4, 1, 2, 7);
        *(uint128_t *)((void *)a1 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6)), v_shuffle32x4(v30, v30, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle64x2(v4, v28, 1, 2), v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v29, v29, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v4))))));
        v31 = a3->f0x30_8;
        v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
        v33 = (uint32_t)(((uint64_t)a3 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
        v34 = 1;
        v35 = (((uint32_t)v31 & 0x1f) << 17) | v33 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v33 << 2)) << 5) & 0xffc00000);
    } else {
        v34 = 0;
        v35 = 0x1ffff;
    }
    a1->f0x24_8 = v34;
    a1->f0x20_32 = v35;
    *(uint128_t *)a1 = *(uint128_t *)a2;
    return;
}

void sub_1451284e0(struct s_143623ac0_2 *a1, uint32_t a2, struct s_1451284e0_2 *a3, void *a4)
{
    uint128_t v1, v5;
    struct s_1451284e0_32 *v2;
    struct s_143623ac0_1 *v3;
    uint64_t v4;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    if (__builtin_expect(!!(a3->f0x1d14_8 != 1), 1)) {
        return;
    }
    v1 = *(uint128_t *)a4;
    *(uint64_u *)&local_48[16] = 0x3f00000000000000;
    *(uint8_t *)&local_48[24] = 2;
    local_78 = v1;
    sub_145244870(local_48, &local_78);
    sub_1452448d0(local_48, &local_78);
    if (a3->f0x2678_64 == 0) {
        return;
    }
    if (a3->f0x2680_64 == 0) {
        return;
    }
    v2 = (struct s_1451284e0_32 *)a3->f0x2688_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_32 == 4096) {
        v3 = (struct s_143623ac0_1 *)sub_1403cca60(a2);
        if (v3 != NULL) {
            ((void (*)(FD_ANYARGS))sub_143623a00)(a3, v3, a1, &local_78,   &v4);
            if ((uint8_t)v4 == 0) {
                v5 = *(uint128_t *)((void *)a1 + 48);
                *(uint128_t *)local_48 = 0;
                *(uint64_u *)&local_48[16] = 0x3f00000000000000;
                *(uint8_t *)&local_48[24] = 2;
                local_68 = v5;
                sub_1452444e0(local_48, &local_68);
                sub_144fb8210(local_48, &local_58, 1);
                *(uint128_t *)a4 = local_58;
            }
        }
    }
    return;
}

float sub_145128600(struct s_145128600_0 *a1, struct s_145128600_1 *a2, uint64_t a3, uint128_t a4, uint8_t a5)
{
    uint8_t v1;
    uint32_t v2, v7, v13, v17;
    void *v3, *v9;
    uint128_t v4, v12, v15, v18, v22, v29, v31;
    bool v5;
    uint64_t v6, v8;
    struct s_145128600_32 *v10;
    float v11, v16, v19, v20, v21, v23, v24, v25, v26, v27, v28, v30;
    struct s_145128600_34 *v14;

    v1 = a5;
    if (a3 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v4 = sub_1451289a0(a2, v3, 2);
        v5 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
        if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v5) {
            return 0.0f;
        }
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | v1;
        v7 = a2->f0xc_32;
        if (v7 == 5) {
            v8 = (uint32_t)sub_1454198e0(a2, v3);
            v6 = (uint32_t)v6;
        } else {
            v8 = v7;
        }
        v9 = v3 + 156;
        v10 = (struct s_145128600_32 *)sub_1402652c0(a3, *(uint32_u *)v9, (uint32_t)v8 < 5 ? (uint32_t)(v8 + 1) : 5, v6);
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v3 + 32) + 612)) == 0) {
            v11 = *(float_u *)(v3 + 92) + 1.0f;
            v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 0.1f), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), insert128(0x40400000, as_u32(f32_min_x86(3.0f, v11)), 0, 32));
        } else {
            v12 = 0x3f800000;
        }
        v13 = *(uint32_u *)v9;
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v13) != 0), 0)) {
            v14 = (struct s_145128600_34 *)sub_145069eb0(v13);
            if (__builtin_expect(!!(v14 != NULL), 0)) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)((void *)v14 + 80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && v14->f0xd7_8 == 1) {
                    if ((uint8_t)sub_140da6720(v3, 0xde75b99a) != 0) {
                        return 1.5f;
                    }
                }
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_140265320(v3, a1) != 0), 0)) {
            v15 = sub_1436259d0(v4);
            v2 = as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v4) * 0.33333334f);
        } else {
            v16 = v10->f0x10_f32;
            if (__builtin_expect(!!(!(v16 >= 0.0f)), 1)) {
                v17 = *(uint32_u *)v9;
                if (__builtin_expect(!!((uint8_t)sub_1402652e0(v17) != 0), 0)) {
                    ((void (*)(FD_ANYARGS))sub_140265630)(v17,   &v18);
                    if (__builtin_expect(!!(as_f32((uint32_t)v18) > 1.0f || 0.0f > as_f32((uint32_t)v18)), 0)) {
                        if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
                            v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v18) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v18))));
                        } else {
                            v19 = 0.0f;
                        }
                    } else if (f32_lessgreater(as_f32((uint32_t)v18), 0.0f) || f32_unordered(as_f32((uint32_t)v18), 0.0f)) {
                        v19 = as_f32((uint32_t)v18);
                    } else {
                        v19 = 0.0f;
                    }
                    v20 = 1.0f - v19;
                } else {
                    v20 = 1.0f;
                }
                v21 = v10->f0x8_f32;
                if (__builtin_expect(!!(0.0f > v21), 0)) {
                    v22 = sub_145243d50(a1, (uint32_t)v8, v4, a4);
                } else {
                    v23 = v10->f0xc_f32;
                    if (__builtin_expect(!!(0.0f > v23), 0)) {
                        v22 = sub_145243d50(a1, (uint32_t)v8, v4, a4);
                    } else {
                        v24 = as_f32((uint32_t)v4) - v21;
                        if (v24 == 0.0f) {
                            v25 = as_f32((uint32_t)v12) * v10->f0x0_f32;
                            return v20 * v25;
                        }
                        v26 = v23 - v21;
                        if (v26 == 0.0f) {
                            v25 = as_f32((uint32_t)v12) * v10->f0x0_f32;
                            return v20 * v25;
                        }
                        v27 = v24 / v26;
                        if (0.0f > v27) {
                            v25 = as_f32((uint32_t)v12) * v10->f0x0_f32;
                            return v20 * v25;
                        }
                        v22 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v27)), 0, 32);
                    }
                }
                v28 = as_f32((uint32_t)v12) * v10->f0x0_f32;
                v29 = insert128(v12, as_u32(v28), 0, 32);
                if (__builtin_expect(!!(!(as_f32((uint32_t)v22) > 0.0f)), 1)) {
                    v25 = v28;
                    return v20 * v25;
                }
                v30 = as_f32((uint32_t)v12) * v10->f0x4_f32;
                v31 = insert128(v12, as_u32(v30), 0, 32);
                v25 = f32_fma(v30 - v28, as_f32((uint32_t)v22), v28);
                if (!(v25 > v30) && !(v28 > v25) && !(v25 > v28) && !(v30 > v25)) {
                    return v20 * v25;
                }
                if (!(v30 > v28)) {
                    v25 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v25 < v30), 0, 32), v31, insert128(v12, as_u32(f32_min_x86(v28, v25)), 0, 32)));
                    return v20 * v25;
                }
                v25 = as_f32((uint32_t)v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v25 < v28), 0, 32), v29, insert128(v12, as_u32(f32_min_x86(v30, v25)), 0, 32)));
                return v20 * v25;
            }
            v2 = as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v4) * v16);
        }
    }
    return as_f32(v2);
}
