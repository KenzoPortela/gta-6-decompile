#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a89380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/physics/physics_14060a5a0.h"
#include "americas/src/sub_story/game/animation/animation_1406812e0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_14127e0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417872d0.h"
#include "americas/src/sub_story/game/task/ai_1419f0ba0.h"
#include "americas/src/sub_story/game/task/ai_141a88390.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd59f0.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/audio/audio_142026f30.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"
#include "americas/src/sub_story/game/task/ai_143a6b410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/renderer/renderer_145205340.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145361ba0.h"
#include "americas/src/sub_story/game/task/ai_145361c50.h"
#include "americas/src/sub_story/game/audio/audio_1454616d0.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/task/ai_1455034a0.h"
#include "americas/src/sub_story/game/task/ai_1455be840.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143a89380(void)
{
    sub_1454616d0();
    sub_143a893d0();
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1491c1bc4 >= 2000) {
        sub_143a895d0();
        *(uint32_u *)&g_1491c1bc4 = *(uint32_u *)&g_14abbef40;
    }
    if (*(uint8_t *)&g_1491cb964 != 1) {
        return;
    }
    sub_143a89680(); return;
}

void sub_143a893d0(void)
{
    struct s_143a893d0_32 *v1;
    uint64_t v2, v7, v15;
    void *v3, *v4, *v6;
    uint32_t v5, v10, v13, v14, v16;
    uint128_t v8, v9;
    v256_t v11, v12;
    uint32_t local_2550;
    uint8_t local_254c[4];
    uint8_t local_2548[152];
    uint8_t local_24b0[520];
    uint8_t local_22a8[1040];
    uint8_t local_1e98[2244];
    uint8_t local_15c8[3120];
    uint8_t local_998[2410];

    __chkstk();
    v1 = (struct s_143a893d0_32 *)&g_1491ff150;
    v2 = 8;
    do {
        v3 = (void *)v1 - 0x5cb0;
        v4 = (void *)v1 - 24;
        v5 = *(uint32_u *)v4;
        if (*(uint32_u *)v3 != 0) {
            if (v5 == 0) {
                *(uint32_u *)v4 = (uint32_t)sub_140edcaa0((void *)v1 - 0x5ca0);
                goto L_b3;
            }
        } else if (v5 == 0) goto L_b3;
        v6 = (void *)v1 - 16;
        if (*(uint32_u *)v6 == -1) {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1402561b0)(v5,   &v8,   &v9);
            if ((uint32_t)v7 != 0) {
                v10 = *(uint32_u *)v4;
                v11 = concat256_128(v8, v9);
                v12 = v_eq32x8(v11, v11);
                *(v256_u *)&local_1e98[100] = v12;
                *(v256_u *)&local_1e98[68] = v12;
                *(v256_u *)&local_1e98[36] = v12;
                *(v256_u *)&local_1e98[4] = v12;
                *(uint32_u *)local_1e98 = 1;
                *(uint32_u *)&local_1e98[132] = 0;
                *(uint32_u *)&local_1e98[2240] = 0;
                v13 = (uint32_t)sub_1455034a0(v10, &local_2550, local_22a8, local_24b0, local_1e98);
                *(uint32_u *)v6 = v13;
                if (v13 == 0) {
                    v14 = local_2550;
                    *(uint8_t *)&local_998[2405] = 0;
                    *(uint32_u *)&local_998[2406] = 0;
                    sub_142026f30(local_998, v14, local_22a8, local_24b0, local_1e98, 0, 0, 0);
                    v15 = sub_1455be840(local_998, local_15c8, local_254c, 0, v14, 0x7f7fffff, 0xffffffff);
                    if ((int32_t)v15 >= 1) {
                        sub_141a88a50(local_2548);
                        sub_14060a5a0(v1, local_15c8, (uint32_t)v15, local_2548);
                    }
                    v16 = *(uint32_u *)local_1e98;
                    *(uint32_u *)((void *)v1 - 28) = (v16 & 1) + ((uint64_t)((v16 >> 4) & 1) << 1);
                }
            }
        }
    L_b3:
        if (*(uint32_u *)v3 == 0) goto continue_b4;
        if (*(uint32_u *)v4 == 0) goto continue_b4;
        if (*(uint32_u *)&g_14abbef40 - v1->f0x2040_32 >= 8001) {
            sub_140255b80();
            *(uint32_u *)v3 = 0;
            *(uint32_u *)((void *)v1 - 16) = 0xffffffff;
            *(uint64_u *)((void *)v1 - 28) = 0;
            sub_140e6fb70(v1);
        }
    continue_b4:
        v1 = (void *)v1 + 0x7d00;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

void sub_143a895d0(void)
{
    void *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_143a895d0_32 *v5;
    int32_t v7;

    v1 = *(ptr_u *)(g_1491f9020 + ((int64_t)*(int32_u *)&g_1492496a4 << 3));
    if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)   < 1) {
        v2 = *(uint32_u *)&g_1492496a4;
        v3 = (int64_t)(int32_t)(v2 + 1) * 954437177;
        *(uint32_u *)&g_1492496a4 = v2 + (uint64_t)(((uint32_t)((int64_t)v3 >> 34) + (uint32_t)(v3 >> 63)) * 0xffffffee) + 1;
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = (struct s_143a895d0_32 *)VCALL(v1, 8)(v1, v4);
        v6 = v5->f0x1c_32;
        if (v6 == 0 || v5->f0xcd_8 != 5) goto continue_b7;
        if (*(uint32_u *)&g_14abbef40 - v6 < 0x7531) goto continue_b7;
        if (v5->f0x8_32 != 0) {
            sub_140255b80();
        }
    continue_b7:
        v7 = v4 + 1;
        if (v7 < ((int32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1)) {
            v4 = v7;
        } else {
            break;
        }
    }
    v2 = *(uint32_u *)&g_1492496a4;
    v3 = (int64_t)(int32_t)(v2 + 1) * 954437177;
    *(uint32_u *)&g_1492496a4 = v2 + (uint64_t)(((uint32_t)((int64_t)v3 >> 34) + (uint32_t)(v3 >> 63)) * 0xffffffee) + 1;
    return;
}

void sub_143a89680(void)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5, v6, v8, v9, v11, v13, v15, v23, v25;
    void *v7, *v24;
    uint128_t v10, v12, v14, v20, v22;
    uint32_t v16, v21;
    uint16_t v17, v18, v19;
    uint16_t local_98;
    uint16_t local_96;
    uint32_t local_94;
    uint8_t local_90[5];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1409dad30(local_90, 2, 0);
    if (*(uint8_t *)&local_90[4] != 1) {
        sub_1409daae0(local_90);
        return;
    }
    sub_140004b40(&g_1491f9470);
    v1 = *(uint32_u *)&g_1491cb968;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            sub_145361c50();
            v4 = v2 << 6;
            v5 = v4 + (uint64_t)g_1491cb974;
            if (*(uint32_u *)v5 == -1) goto continue_b14;
            v6 = v4 + (uint64_t)g_1491cb970;
            v7 = (void *)g_1491cc970;
            v8 = 0;
            while (*(uint32_u *)v7 != -1) {
                if (v8 == 127) goto L_b17;
                v7 = v7 + 8;
                v8 = v8 + 1;
            }
            v9 = v4 + (uint64_t)g_1491cb990;
            v10 = *(uint128_t *)v9;
            v11 = v4 + (uint64_t)g_1491cb980;
            v12 = *(uint128_t *)v11;
            v13 = v4 + (uint64_t)g_1491cb9a0;
            v14 = *(uint32_u *)v13;
            v15 = v4 + (uint64_t)g_1491cb9a4;
            v16 = *(uint32_u *)v15;
            local_94 = 0x1ffff;
            local_58 = v10;
            local_68 = v12;
            sub_145361ba0(&local_98, &local_68, &local_58, v14, v16, &local_94);
            v17 = local_98;
            if (v17 != 0xfffe) {
                v18 = v17;
            } else {
                sub_143a89880(&local_96);
                v19 = local_96;
                if (v19 > 2047) {
                    v18 = 0xfffe;
                } else {
                    v20 = *(uint32_u *)v13;
                    v21 = *(uint32_u *)v15;
                    local_98 = v19;
                    v22 = *(uint128_t *)v11;
                    local_78 = *(uint128_t *)v9;
                    local_88 = v22;
                    ((void (*)(FD_ANYARGS))sub_1406812e0)(v19, &local_88, &local_78, v20, v21, 0x1ffff);
                    *(uint32_u *)&g_1491cb96c = *(uint32_u *)&g_1491cb96c + 1;
                    v18 = v19;
                }
            }
            if (v18 <= 2047) {
                v23 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v18 * 1696;
                *(uint32_u *)(v23 + 16) = *(uint32_u *)v6;
                v24 = (void *)(v23 + 1666);
                *(uint8_t *)v24 = *(uint8_t *)v24 | 0x48;
                v25 = (uint64_t)(uint32_t)v8 << 3;
                *(uint32_u *)(g_1491cc970 + v25) = *(uint32_u *)v5;
                *(uint16_u *)(g_1491cc974 + v25) = v18;
            }
            v3 = *(uint32_u *)&g_1491cb968;
        continue_b14:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
L_b17:
    *(uint32_u *)&g_1491cb968 = 0;
    *(uint8_t *)&g_1491cb964 = 0;
    sub_144d9dab0(&g_1491f9470);
    sub_1409daae0(local_90);
    return;
}

void sub_143a89880(void *a1)
{
    uint64_t rdi;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t v1, v8, v10, v11, v12;
    void *v2, *v3, *v19, *v27, *v28, *v29, *v30;
    float v4, v9, v13, v14, v15, v16, v17;
    uint64_t v5;
    uint32_t v6, v7, v22, v24, v25;
    uint16_t v18, v20;
    struct s_143a89880_33 *v21;
    struct s_140337500_0 *v23;
    struct s_143a89880_34 *v26;
    uint16_t local_ea;

    v1 = *(uint128_t *)&g_1491cb940;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14924f9a0 + 32);
    v3 = v2 + 1686;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = (rdi & 0xffffffffffff0000) | 0xffff;
    do {
        if (*(uint8_t *)v3 != 2) goto continue_b10;
        v7 = *(uint64_u *)(v3 - 22);
        if ((v7 & 0xc0000) != 0 || (v7 & 0xc000) == 0 || *(uint8_t *)(v3 - 6) != 0) goto continue_b10;
        xmm10 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm10, (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 38)), 4, 5, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 34)), 0, 4, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 30)), 0, 1, 4, 3);
        xmm11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm11, (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 36)), 4, 5, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 32)), 0, 4, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 28)), 0, 1, 4, 3);
        v8 = v_fsub32x4(xmm11, xmm10);
        v9 = as_f32((uint32_t)v8) * as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        v10 = v_fsub32x4(v1, *(uint128_u *)(v3 - 1638));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = f32_max_x86(0.0f, 500.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)));
        v16 = f32_fma(v15 * v15, *(float_u *)(g_1461633a0 + ((uint64_t)!((v7 >> 22) & 1) << 2)), v9 * v9);
        if ((v7 & 0x40008000) == 0x40000000) {
            v16 = v16 + 100000.0f;
        }
        v17 = v16 + 2000000.0f;
        if ((v7 >> 22) & 1) {
            v16 = v17;
        }
        v6 = !(v4 > v16) ? v6 : (uint32_t)v5;
        v4 = f32_min_x86(v16, v4);
    continue_b10:
        v3 = v3 + 1696;
        v5 = v5 + 1;
    } while (v5 != 2048);
    if ((uint16_t)v6 > 2047) {
        v18 = 0xffff;
        *(uint16_u *)a1 = v18;
        return;
    }
    v19 = v2 + (uint64_t)(uint16_t)v6 * 1696;
    if (*(uint8_t *)(v19 + 1680) == 0) {
        v20 = *(uint64_u *)(v19 + 1664);
        if ((v20 >> 14) & 1) {
            v21 = (struct s_143a89880_33 *)sub_1404e2c40(*(uint32_u *)v19);
            if (v21 != NULL) {
                v22 = v21->f0x9c_32;
                v23 = (struct s_140337500_0 *)sub_144ed8740(v22);
                v24 = v22;
                v25 = 0;
                for (;;) {
                    if ((int32_t)v25 >= (int32_t)sub_145485740(v24)) break;
                    sub_145310610(v24, &local_ea, v25);
                    sub_1403375f0(local_ea);
                    v24 = v21->f0x9c_32;
                    v25 = v25 + 1;
                }
                sub_140337500(v23);
            }
        } else if ((int16_t)v20 <= -1) {
            sub_143a10690((uint16_t)v6);
        }
    }
    sub_140e778e0(v19, 0);
    v26 = *(ptr_u *)&g_1491f90c0;
    v27 = *(ptr_u *)*(uint64_u *)(v26->f0x8_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v27 + 0x1ca040), v19 + (int64_t)*(int32_u *)((uint64_t)v27 + 0x1da6dc) * 56 + 1328);
    v28 = *(ptr_u *)*(uint64_u *)(v26->f0x10_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v28 + 0x1ca040), v19 + (int64_t)*(int32_u *)((uint64_t)v28 + 0x1da6dc) * 56 + 1328);
    v29 = *(ptr_u *)*(uint64_u *)(v26->f0x18_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v29 + 0x1ca040), v19 + (int64_t)*(int32_u *)((uint64_t)v29 + 0x1da6dc) * 56 + 1328);
    v30 = *(ptr_u *)*(uint64_u *)(v26->f0x20_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v30 + 0x1ca040), v19 + (int64_t)*(int32_u *)((uint64_t)v30 + 0x1da6dc) * 56 + 1328);
    v18 = v6;
    *(uint16_u *)a1 = v18;
    return;
}
