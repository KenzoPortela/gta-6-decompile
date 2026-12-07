#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4600.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dc890.h"
#include "americas/src/sub_story/game/peds/peds_1406d1370.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b00.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77fa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abc960.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/network/network_140d45d80.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a9b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9b80.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1411d9340.h"
#include "americas/src/sub_story/game/task/ai_1412f1d80.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/audio/audio_14154e7e0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141712b70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae820.h"
#include "americas/src/sub_story/game/system/system_14193b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a205c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a666a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a68d00.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7a840.h"
#include "americas/src/sub_story/game/audio/audio_141b95ba0.h"
#include "americas/src/sub_story/game/peds/peds_141bb0250.h"
#include "americas/src/sub_story/game/network/network_141de88b0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fb080.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc760.h"
#include "americas/src/sub_story/game/streaming/streaming_142403e90.h"
#include "americas/src/sub_story/game/streaming/streaming_1424079b0.h"
#include "americas/src/sub_story/game/audio/audio_142428d00.h"
#include "americas/src/sub_story/game/audio/audio_142428d70.h"
#include "americas/src/sub_story/game/audio/audio_142428dd0.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"
#include "americas/src/sub_story/game/camera/camera_142437670.h"
#include "americas/src/sub_story/game/camera/camera_14243cee0.h"
#include "americas/src/sub_story/game/camera/camera_14243cef0.h"
#include "americas/src/sub_story/game/audio/audio_1425bec80.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/audio/SPOKEN.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/renderer/renderer_144552ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/network/network_145086440.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/network_145118ec0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_14522b460.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14588a9f0.h"
#include "americas/src/sub_story/game/peds/peds_1459d6cd0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf43a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ce0900.h"

void sub_1424378e0(void)
{
    uint64_t v1, v2, v7;
    struct s_1424378e0_32 *v3;
    uint32_t v4, v5;
    uint16_t v6;
    uint8_t local_28[16];

    if (*(uint16_u *)&g_14a9fbd78 != 0) {
        v1 = 0;
        do {
            v2 = v1 << 3;
            v3 = ((struct s_1405dbe70_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9fbd70 + v2)));
            v4 = v3->f0x54_32;
            if (v4 == 5) goto continue_b10;
            if (v4 != 4) {
                v5 = v4;
            } else {
                if ((uint8_t)sub_1451cca70(v3->f0x50_16) != 0) goto continue_b10;
                v5 = v3->f0x54_32;
            }
            if (v5 - 2 <= 3 && v3->f0x62_8 != 0) goto continue_b10;
            if ((uint8_t)sub_1408a62e0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9fbd70 + v2) + 180)) == 0) {
                sub_1403658c0(((struct class_1465fb480 *)(&g_14a9f69e0)), (uint32_t)v1);
            }
        continue_b10:
            v6 = *(uint16_u *)&g_14a9fbd78;
            v1 = v1 + 1;
        } while (v1 < v6);
        if (v6 != 0) goto L_b13;
    }
    sub_1424379b0();
    *(uint8_t *)&g_14a9fbdd2 = 0;
L_b13:
    *(uint128_t *)local_28 = 0;
    sub_1424379e0(((struct s_140003fc0_0 *)(&g_14a9fbdd8)), ((struct s_140003fc0_0 *)(local_28)));
    sub_14106a0d0(((struct s_140003fc0_0 *)(local_28)));
    v7 = *(uint64_u *)&local_28[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

void sub_1424379b0(void)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    sub_142437c40();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8))); return;
}

struct s_1424379e0_0 *sub_1424379e0(struct s_1424379e0_0 *a1, struct s_1424379e0_1 *a2)
{
    int32_t v1, v2, v4, v11, v18, v26, v27, v31, v32;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v17, v20, v22, v28;
    void *v16, *v19, *v21, *v23, *v24, *v25, *v29, *v33, *v34;
    uint128_t v30;

    if ((void *)a2 == a1) {
        return a1;
    }
    sub_14106a0d0(a1);
    v1 = a2->f0x4_32;
    v2 = a2->f0x0_32;
    if ((((v2 & 0xfffffff) == 0) & (v1 != 0)) != 1) {
        a1->f0x0_32 = v2;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v1;
        a2->f0x4_32 = 0;
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
    } else {
        if (v1 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v1 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        v11 = a1->f0x0_32;
        if (__builtin_expect(!!(v11 >= v4), 0)) {
            v12 = v11;
        } else {
            v13 = a1->f0x8_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v12 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v14 = sub_144d9c140(16, v12 * 528);
            a1->f0x8_64 = v14;
            if (v14 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v15 = v12 * 528;
        v16 = (void *)a1->f0x8_64;
        v17 = 0;
        do {
            *(uint64_u *)(((char *)(v16)) + v17) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v16)) + v17 + 8) = 0x8080808080808080;
            v17 = v17 + 528;
        } while (v15 != v17);
        v18 = a2->f0x0_32;
        if (v18 != 0) {
            v19 = (void *)a2->f0x8_64;
            v20 = (uint64_t)v18 * 528 + (uint64_t)v19;
            do {
                v21 = ((char *)(v19)) + 16;
                v22 = 0;
                do {
                    v23 = ((char *)(v19)) + v22;
                    if (sub_overflow_s8(0, *(uint8_t *)v23)) goto continue_b19;
                    v24 = (void *)a1->f0x8_64;
                    v25 = ((char *)(v21)) + (v22 << 5);
                    v26 = *(uint32_u *)v25;
                    v27 = a1->f0x0_32 - 1;
                    v28 = (v26 >> 7) & v27;
                    for (;;) {
                        v29 = ((char *)(v24)) + v28 * 528;
                        v30 = *(uint128_t *)v29;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        if (v31 != 0) break;
                        v28 = ((uint32_t)v28 + 1) & v27;
                    }
                    v32 = ctz32(v31);
                    *(uint8_t *)(((char *)(v29)) + v32) = (uint8_t)v26 & 0x7f;
                    v33 = ((char *)(v29)) + (v32 << 5);
                    *(uint32_u *)(((char *)(v33)) + 16) = *(uint32_u *)v25;
                    v34 = ((char *)(v25)) + 8;
                    *(uint128_u *)(((char *)(v33)) + 24) = *(uint128_u *)v34;
                    *(uint128_u *)v34 = 0;
                    *(uint32_u *)(((char *)(v33)) + 40) = *(uint32_u *)(((char *)(v25)) + 24);
                    *(uint8_t *)v23 = 128;
                    sub_1403c9020(((struct s_140008d40_0 *)(v34)));
                continue_b19:
                    v22 = v22 + 1;
                } while (v22 != 16);
                v19 = ((char *)(v19)) + 528;
            } while ((uint64_t)v19 != v20);
        }
        a1->f0x4_32 = a2->f0x4_32;
        a2 = ((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 4));
    }
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142437c40(void)
{
    uint16_t v1;
    void *v2, *v4, *v5;
    uint64_t v3;
    struct s_142437c40_32 *v6;
    struct s_142437c40_33 *v7;
    struct s_1452e2b10_0 *v8;

    v1 = *(uint16_u *)&g_14a9f72e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f72e0;
        v3 = (uint64_t)v1 + 1;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3) - 16);
            v5 = *(ptr_u *)v4;
            if (__builtin_expect(!!(v5 != NULL && *(int32_u *)v5 > 2), 0)) {
                sub_1456b4420(v4);
                v2 = *(ptr_u *)&g_14a9f72e0;
            }
            v3 = v3 - 1;
        } while (v3 > 1);
    }
    v6 = ((struct s_142437c40_32 *)(*(ptr_u *)&g_14a9f72c8));
    for (;;) {
        if (v6 == NULL) break;
        v7 = (struct s_142437c40_33 *)v6->f0x0_64;
        if (v7 == NULL || (int32_t)v7->f0x0_32 < 3) goto continue_b13;
        v8 = (struct s_1452e2b10_0 *)v7->f0x28_64;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            sub_1452e2b10(v8, v7->f0x20_16);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 72);
        v6->f0x0_64 = 0;
    continue_b13:
        v6 = (struct s_142437c40_32 *)v6->f0x8_64;
    }
    sub_142437cf0();
    *(uint32_u *)&g_14a9f7304 = 0;
    return;
}

void sub_142437cf0(void)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2;
    uint64_t v6, v7, v8, v9;
    bool v11;

    v1 = *(uint32_u *)&g_14a9f72f0;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14a9f72f8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 208;
    v7 = (uint64_t)(v4 >> 4) * 208 + (v4 & 0xf) * 12;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        *(uint32_u *)(((char *)(v2)) + v9 + 8) = 0;
        if (v4 == v3) {
            v10 = v3;
            goto continue_b16;
        }
        v10 = v4 + 1;
        for (;;) {
            v11 = v10 == v3;
            if (v10 >= v3) {
                if (v11) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf)))) goto continue_b16;
            v10 = v10 + 1;
        }
        v10 = v3;
    continue_b16:
        v9 = (uint64_t)(v10 >> 4) * 208 + (v10 & 0xf) * 12 + 16;
        v4 = v10;
    } while (v9 != v8);
    return;
}

void sub_142437df0(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    int32_t v2;
    struct s_142437df0_32 *v5;
    uint32_t v6;
    uint8_t local_18[4];
    uint8_t local_14[4];

    v1 = ((uint64_t)(sub_145086440(a2, local_18, 174)));
    if (v1 != 0) {
        v2 = *(uint32_u *)(v1 + 4);
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_146df5b88;
            v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
            *(uint64_u *)&g_146df5b88 = v4;
            v5 = (struct s_142437df0_32 *)sub_145086440(*(uint32_u *)(v1 + ((uint64_t)f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff)) << 2) + 8), local_14, 324);
            if (v5 != NULL) {
                v6 = v5->f0x4_32;
                sub_1407d1e30(a1);
                a1->f0x130_32 = v6;
                sub_142aaa690(0x1b0cb46f, a1);
                *(uint32_u *)&g_14a9fbd68 = *(uint32_u *)&g_14abbef40;
                return;
            }
        }
    }
    sub_1407d1e30(a1); return;
}

void sub_142437ec0(struct s_142437ec0_0 *a1, struct s_142437ec0_1 *a2, struct s_142437ec0_2 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_142437ec0_32 *v2;
    uint64_t v3, v8;
    void *v4;
    struct s_142437ec0_33 *v5;
    struct s_14034fa30_0 *v6;
    struct s_142437ec0_1 *v7;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    local_38 = a4;
    v1 = a3->f0xb0_32;
    a3->f0xb0_32 = v1 != 0 ? v1 : 2;
    if (__builtin_expect(!!(*(uint8_t *)&g_14a9fbdd3 == 1), 0)) {
        *(uint8_t *)&g_14a9fbdd3 = 0;
        v2 = (struct s_142437ec0_32 *)sub_142438060(a4);
        if (v2 == NULL) {
            v3 = 0xffffffff;
        } else {
            v3 = v2->f0x4_32;
        }
        sub_145ce0900(a3, v3);
        sub_141aa9b10(((struct s_1402246e0_0 *)(a3)), a4 == 0 ? (uint32_t)0xb6435a42 : 0xee81a1a1);
        if ((uint32_t)sub_144e66270(a3->f0x60_32) != 0) {
            v4 = (void *)a2->f0x40_64;
            if (v4 == NULL) {
                sub_1403da4b0(a2, a1, a3);
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 25))(v4)   == 0) {
                sub_1403da4b0(a2, a1, a3);
            } else {
                v5 = (struct s_142437ec0_33 *)VCALL(a2, 9)(a2);
                if (v5 != NULL) {
                    v6 = (struct s_14034fa30_0 *)v5->f0x20_64;
                    sub_14034fa30(v6, &local_34);
                    if (local_34 == 0) {
                        if ((uint8_t)sub_140d45d80(v5, ((char *)((void *)a3)) + 304, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0) == 0) goto L_b17;
                        v6 = (struct s_14034fa30_0 *)v5->f0x20_64;
                    }
                    a3->f0x118_32 = (uint32_t)sub_142a94b70(v6);
                    v7 = (struct s_142437ec0_1 *)&g_14a9f6c28;
                    sub_1403da4b0(v7, a1, a3);
                }
            }
        }
    L_b17:
        if (__builtin_expect(!!(sub_1451dc190(((struct s_1403222f0_0 *)(a1->f0x0_64))) != 0), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
            local_39 = a4 == 1;
            sub_145bf43a0(a1, &local_38, &local_39);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
        } else {
            *(uint8_t *)&g_14a9fbdd3 = 1;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a3)) + 288)));
    if (a3->f0xe2_16 != 0) {
        v8 = a3->f0xd8_64;
        if (v8 != 0) {
            sub_144d9c130(v8); return;
        }
    }
    return;
}

uint64_t sub_142438060(uint32_t a1)
{
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1 == 1 ? (uint32_t)0xe23dbd21 : 0x5f19e0ea, 290)));
}

uint64_t sub_1424380a0(uint32_t a1)
{
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1 == 1 ? (uint32_t)0x4e3ee8f6 : 0x50dc2cbe, 290)));
}

struct class_1461da420 *class_1461da420::ctor()
{
    ((struct class_1461da3a0 *)((struct class_1461da3a0 *)this))->ctor();
    this->vt = ((struct class_1461da420_vtbl *)((void *)&g_1461da420));
    return this;
}

struct class_1461da4a0 *class_1461da4a0::ctor()
{
    ((struct class_1461da3a0 *)((struct class_1461da3a0 *)this))->ctor();
    this->vt = ((struct class_1461da4a0_vtbl *)((void *)&g_1461da4a0));
    return this;
}

uint64_t class_1461da3a0::vf5(void *a2)
{
    void *v1;
    uint8_t local_1;

    if (a2 != NULL) {
        this->f0xb0_8 = *(uint8_t *)a2;
    }
    v1 = (void *)this->f0x70_64;
    if (v1 != NULL) {
        local_1 = this->f0xb0_8;
        v1 = (void *)sub_1401272f0(((struct class_146627d10 *)(((char *)(v1)) + 16)));
    }
    return (uint64_t)v1;
}

int8_t class_1461da3a0::vf11()
{
    return (this->f0x70_64 == 0) | ((*(uint8_t *)(this->f0xa8_64 + 32) & 2) >> 1);
}

void class_1461da3a0::vf12()
{
    struct s_142aa5180_0 *v1;

    if (this->f0xb0_8 == 1) {
        v1 = (struct s_142aa5180_0 *)this->f0x70_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_142aa5180(v1) != 0) {
                return;
            }
        }
    }
    ((struct class_146307460 *)((struct class_146307460 *)this))->vf12(); return;
}

int8_t sub_1424381c0(struct s_145234a80_0 *a1)
{
    bool v1;

    v1 = sub_145234a80(a1, 0, 0) != 0;
    return v1;
}

int8_t sub_1424381e0(uint32_t a1)
{
    uint64_t v1;
    struct s_1424381e0_32 *v2;
    struct s_1424381e0_33 *v3;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    v2 = (struct s_1424381e0_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v3 = (struct s_1424381e0_33 *)v2->f0x10a0_64;
        if (v3 != NULL) {
            return sub_142e1baa0(v3->f0x3b58_32);
        }
    }
    return 0;
}

int8_t sub_142438230(uint32_t a1)
{
    uint64_t v1;
    struct s_142438230_32 *v2;
    struct s_142438230_33 *v3;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    v2 = (struct s_142438230_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v3 = (struct s_142438230_33 *)v2->f0x10a0_64;
        if (v3 != NULL) {
            return sub_142e1ba90(v3->f0x3b58_32);
        }
    }
    return 0;
}

int8_t sub_142438280(uint32_t a1)
{
    uint64_t v1;
    struct s_142438280_32 *v2;
    void *v3;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    v2 = (struct s_142438280_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10a0_64;
        if (v3 != NULL) {
            return sub_142e1b9f0(((struct s_142e1b9f0_0 *)(((char *)(v3)) + 0x3580)));
        }
    }
    return 0;
}

int8_t sub_1424382d0(uint32_t a1)
{
    uint64_t v1;
    struct s_1424382d0_32 *v2;
    void *v3;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    v2 = (struct s_1424382d0_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10a0_64;
        if (v3 != NULL) {
            return sub_142e1ba40(((struct s_142e1b9f0_0 *)(((char *)(v3)) + 0x3580)));
        }
    }
    return 0;
}

int32_t sub_142438320(uint32_t a1)
{
    uint64_t v1;
    struct s_142438320_32 *v2;
    struct s_142438320_33 *v3;

    v1 = sub_144da28f0(a1);
    if ((uint8_t)v1 == 0) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_142438320_32 *)sub_144da6540(a1);
    if (v2 != NULL) {
        v3 = (struct s_142438320_33 *)v2->f0x10a0_64;
        if (v3 != NULL) {
            return sub_142e1bab0(v3->f0x3b58_32, (uint8_t)v3->f0x3b5c_32);
        }
    }
    return 0;
}

int32_t sub_142438370(struct s_145234a80_0 *a1)
{
    struct s_142438370_32 *v1;

    v1 = (struct s_142438370_32 *)sub_145234a80(a1, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1403f0580(v1->f0x30_8, v1->f0x9c_32);
}

int32_t sub_1424383a0(struct s_145234a80_0 *a1)
{
    struct s_1424383a0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1424383a0_32 *)sub_145234a80(a1, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14522b460(v1->f0x30_8, v1->f0x9c_32);
        v2 = ((uint64_t)(uint32_t)v3 & 0xffffffffffffff00) | ((uint8_t)v3 ^ 1);
    }
    return v2;
}

int32_t sub_1424383e0(struct s_145234a80_0 *a1)
{
    struct s_1424383e0_32 *v1;

    v1 = (struct s_1424383e0_32 *)sub_145234a80(a1, 0, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14511b840(v1->f0x30_8, v1->f0x9c_32, 5, 0);
}

int8_t sub_142438420(struct s_1402eb370_0 *a1)
{
    struct s_142438420_32 *v1;
    uint8_t v2;

    v1 = (struct s_142438420_32 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0xacf0_32 == v1->f0xacf8_32;
    }
    return v2;
}

int8_t sub_142438450(struct s_1402eb370_0 *a1)
{
    struct s_142438450_32 *v1;
    uint8_t v2;

    v1 = (struct s_142438450_32 *)sub_1402eb370(a1, 0);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = v1->f0xb241_8 >> 7;
    }
    return v2;
}

int8_t sub_142438480(uint32_t a1)
{
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t local_4;

    local_4 = 0;
    v1 = sub_142438510(a1, &local_4);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v2 = 1;
    } else {
        v3 = sub_142438560();
        v2 = (uint32_t)v3 <= (uint32_t)f32_to_i64_trunc(as_f32(local_4));
    }
    return v2;
}

int8_t sub_1424384c0(struct s_1424384c0_0 *a1)
{
    struct s_1424384c0_32 *v1;
    struct s_1424384c0_33 *v2;

    v1 = (struct s_1424384c0_32 *)sub_145234a80(a1, 1, 1);
    if (v1 == NULL) {
        v1 = (struct s_1424384c0_32 *)sub_1409ebe80(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    v2 = (struct s_1424384c0_33 *)sub_144fc0920(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    return v2->f0x168_8 & 1;
}

int8_t sub_142438510(uint32_t a1, void *a2)
{
    struct s_144db5c70_0 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_14a9fbda8));
    v2 = (uint32_t)sub_144db5c90(v1, a1);
    if (v2 != -1) {
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v1, a1,   &v3);
        *(uint32_u *)a2 = v3;
    }
    return v2 != -1;
}

int32_t sub_142438560(void)
{
    return *(uint16_u *)&g_14a9fbd78 + *(uint32_u *)&g_14a9fbd84;
}

int32_t sub_142438570(void *a1, void *a2, struct s_14047eb00_0 *a3, struct s_142438570_3 *a4)
{
    struct s_142438570_32 *v1;
    int32_t v2, v3, v4, v6, v8, v11;
    uint64_t v5, v7, v12, v13, v14;
    uint8_t v9;
    void *v10;
    uint8_t local_48[16];
    uint8_t local_38[16];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), 0, 0);
    *(uint128_t *)local_38 = 0;
    v1 = ((struct s_140026830_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = a4->f0x0_32;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = v1->f0x18_64;
            v6 = v2 - 1;
            v7 = v4 & v6;
            v8 = *(uint32_u *)(v5 + v7 * 72);
            if (((v8 == v4) | (v8 == 0)) != 0) {
                v9 = v8 != 0;
            } else {
                v10 = (void *)(v5 + 72);
                do {
                    v7 = ((uint32_t)(((uint64_t)v10 + v7 * 72 - v5) >> 3) * 0x38e38e39) & v6;
                    v11 = *(uint32_u *)(v5 + v7 * 72);
                    v9 = v11 != 0;
                } while (v11 != 0 && v11 != v4);
            }
            if (v9 == 0) {
                v3 = 0;
            } else if ((uint8_t)sub_1424386d0(a1, ((struct s_140008d40_0 *)(local_48)), ((uint64_t)(local_38)), a4) == 0) {
                v3 = 0;
            } else {
                sub_142438900(a1, ((struct s_1400095e0_32 *)(local_38)), ((struct s_140008d40_0 *)(local_48)));
                sub_142438b40(((struct s_141712b70_0 *)(local_48)));
                sub_14047eb00(a3, ((struct s_140008d40_0 *)(local_48)));
                v12 = *(uint64_u *)local_48;
                v13 = *(int8_t *)&local_48[15] < 0 ? (uint64_t)local_48 : (v12 != 0 ? v12 : (uint64_t)&g_14678d1bb);
                *(uint64_u *)a2 = sub_144db9200(((struct s_140008d40_0 *)(v13)), strlen(((void *)(v13))));
                v3 = ((uint64_t)local_48 & 0xffffffffffffff00) | 1;
            }
        }
    }
    v14 = *(uint64_u *)&local_38[8];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    return v3;
}

int8_t sub_1424386d0(void *a1, struct s_1403c9020_0 *a2, uint64_t a3, struct s_1424386d0_3 *a4)
{
    int32_t v1, v3, v4, v7, v10, v12, v16, v17;
    struct s_1424386d0_32 *v2;
    uint64_t v5, v6, v9, v20, v21, v22, v24, v25;
    void *v8, *v13, *v19;
    bool v11;
    uint16_t v14;
    struct s_142439130_0 *v15;
    struct s_142439130_2 *v18;
    struct s_1424386d0_33 *v23;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = a4->f0x0_32;
    local_6c = v1;
    v2 = ((struct s_140026830_32 *)(*(ptr_u *)a1));
    v3 = v2->f0x10_32;
    if (((v1 == 0) | (v3 == 0)) != 0) {
        return 0;
    }
    v4 = v3 - 1;
    v5 = v2->f0x18_64;
    v6 = v4 & v1;
    v7 = *(uint32_u *)(v5 + v6 * 72);
    if (((v7 != v1) & (v7 != 0)) != 1) {
        if (v7 == 0) {
            return 0;
        }
    } else {
        v8 = (void *)(v5 + 72);
        v9 = v6;
        do {
            v9 = ((uint32_t)(((uint64_t)v8 + v9 * 72 - v5) >> 3) * 0x38e38e39) & v4;
            v10 = *(uint32_u *)(v5 + v9 * 72);
            v11 = v10 == 0;
        } while (!v11 && v10 != v1);
        if (v11) {
            return 0;
        }
        for (;;) {
            v6 = ((uint32_t)(((uint64_t)v8 + v6 * 72 - v5) >> 3) * 0x38e38e39) & v4;
            v12 = *(uint32_u *)(v5 + v6 * 72);
            if (v12 == 0) break;
            if (v12 == v1) break;
        }
    }
    v13 = (void *)(v5 + v6 * 72);
    v14 = *(uint16_u *)(((char *)(v13)) + 40);
    if (v14 == 0) {
        return 0;
    }
    *(uint64_u *)&local_68[32] = a3;
    v15 = ((struct s_142439130_0 *)(((char *)(a1)) + 140));
    sub_142439130(v15, ((struct s_140067900_33 *)(((char *)(v13)) + 8)), ((struct s_140003fc0_0 *)(a4->f0x8_64)), a4->f0x4_32);
    *(ptr_u *)&local_68[24] = v15;
    v16 = v14;
    for (;;) {
        v17 = (uint32_t)sub_1424393d0(v15);
        if (((uint32_t)*(uint8_t *)(a4->f0x10_64 + (v17 >> 3)) >> (v17 & 7)) & 1) goto continue_b17;
        v18 = (struct s_142439130_2 *)a4->f0x8_64;
        sub_142438cb0(((struct s_142438cb0_0 *)(*(uint64_u *)a1 + 16)), ((struct s_142438cb0_1 *)(local_68)), &local_6c);
        v19 = *(ptr_u *)local_68;
        v20 = *(uint32_u *)&local_68[12];
        if (*(uint8_t *)&local_68[16] != 0) break;
        v21 = (uint64_t)v17 << 5;
        v22 = *(uint64_u *)(((char *)(v19)) + v20 * 72 + 32) + v21;
        if ((uint8_t)sub_1424394d0(((void *)(*(uint64_u *)(v22 + 16))), *(uint16_u *)(v22 + 24), v18) == 0) goto continue_b17;
        sub_1403c9020(a2);
        v23 = ((struct s_140001550_33 *)(*(ptr_u *)&local_68[32]));
        v23->f0x4_32 = 0;
        v24 = a4->f0x8_64;
        sub_142438cb0(((struct s_142438cb0_0 *)(*(uint64_u *)a1 + 16)), ((struct s_142438cb0_1 *)(local_68)), &local_6c);
        v19 = *(ptr_u *)local_68;
        v20 = *(uint32_u *)&local_68[12];
        if (*(uint8_t *)&local_68[16] != 0) break;
        v25 = sub_142439590(a1, ((struct s_140038110_0 *)(v21 + *(uint64_u *)(((char *)(v19)) + v20 * 72 + 32))), a2, v23, v24);
        if ((uint8_t)v25 != 0) {
            a4->f0x18_32 = v17;
            return 1;
        }
        v15 = ((struct s_142439130_0 *)(*(ptr_u *)&local_68[24]));
    continue_b17:
        if (v16 == 1) {
            return 0;
        }
        v16 = v16 - 1;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + v20 * 72 + 16)), 0, 0);
    __trap("bp");
}

void sub_142438900(void *a1, struct s_142438900_1 *a2, struct s_142438900_2 *a3)
{
    uint64_t r12;
    struct s_142438900_2 *v1;
    uint64_t v2, v7, v10, v12, v16, v19, v27;
    int32_t v3;
    uint64_t v4;
    struct s_142438900_32 *v5;
    uint32_t v6, v9, v11, v13, v15;
    void *v8, *v14, *v17, *v20, *v21, *v22, *v23, *v29;
    uint16_t v18;
    struct s_142438900_33 *v24, *v26;
    int8_t v25;
    bool v28;
    uint32_t local_5c;
    uint8_t local_58[17];

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (struct s_142438900_2 *)a3->f0x0_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a3->f0xf_8 < 0 ? (uint64_t)a3 : (v1 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v1),   &v2);
    local_5c = v2;
    v3 = a2->f0x4_32 - 1;
    if (v3 < 0) {
        return;
    }
    if (*(uint32_u *)(*(uint64_u *)a1 + 16) == 0) {
        return;
    }
    v4 = (uint32_t)v3;
    for (;;) {
        v5 = ((struct s_140026830_32 *)(*(ptr_u *)a1));
        v6 = v5->f0x10_32;
        if (v6 == 0) goto continue_b20;
        v7 = v4 * 12;
        v8 = (void *)(a2->f0x8_64 + v7);
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_b20;
        v10 = v5->f0x18_64;
        v11 = v6 - 1;
        v12 = v9 & v11;
        v13 = *(uint32_u *)(v10 + v12 * 72);
        r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
        if (v13 != 0 && v13 != v9) {
            v14 = (void *)(v10 + 72);
            do {
                v12 = ((uint32_t)(((uint64_t)v14 + v12 * 72 - v10) >> 3) * 0x38e38e39) & v11;
                v15 = *(uint32_u *)(v10 + v12 * 72);
                r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v15 != 0);
            } while (v15 != 0 && v15 != v9);
        }
        if ((uint8_t)r12 == 0) goto continue_b20;
        sub_142438cb0(((struct s_142438cb0_0 *)(((char *)((void *)v5)) + 16)), ((struct s_142438cb0_1 *)(local_58)), v8);
        v16 = *(uint32_u *)&local_58[12];
        v17 = *(ptr_u *)local_58;
        if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
            v18 = *(uint16_u *)(((char *)(v17)) + v16 * 72 + 40);
            if (v18 == 0) goto continue_b20;
            r12 = local_5c % v18;
            sub_142438cb0(((struct s_142438cb0_0 *)(*(uint64_u *)a1 + 16)), ((struct s_142438cb0_1 *)(local_58)), ((void *)(v7 + a2->f0x8_64)));
            v19 = *(uint32_u *)&local_58[12];
            v20 = *(ptr_u *)local_58;
            if (*(uint8_t *)&local_58[16] == 0) {
                v21 = *(ptr_u *)(((char *)(v20)) + v19 * 72 + 32);
            } else {
                v22 = ((char *)(v20)) + v19 * 72;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v22)) + 16)), 0, 0);
                *(uint64_u *)(((char *)(v22)) + 32) = 0;
                *(uint32_u *)(((char *)(v22)) + 40) = 0;
                *(uint64_u *)(((char *)(v22)) + 56) = 0;
                *(uint32_u *)(((char *)(v22)) + 64) = 0;
                *(uint8_t *)(((char *)(v22)) + 48) = 1;
                v21 = NULL;
            }
            v23 = ((char *)(v21)) + (r12 << 5);
            if (*(uint16_u *)(((char *)(v23)) + 8) == 1) {
                v24 = ((struct s_142438900_33 *)(*(ptr_u *)v23));
                v25 = v24->f0xf_8;
                v26 = (struct s_142438900_33 *)v24->f0x0_64;
                v27 = a2->f0x8_64 + v7;
                v28 = v25 < 0;
                sub_1428d7d60(a3, *(uint32_u *)(v27 + 4), *(uint32_u *)(v27 + 8), ((void *)(v28 ? (uint64_t)v24 : (v26 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v26))), v28 ? (uint32_t)(uint8_t)v25 & 0x7f : (uint32_t)v24->f0x8_16);
            }
        } else {
            v29 = ((char *)(v17)) + v16 * 72;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v29)) + 16)), 0, 0);
            *(uint64_u *)(((char *)(v29)) + 32) = 0;
            *(uint32_u *)(((char *)(v29)) + 40) = 0;
            *(uint64_u *)(((char *)(v29)) + 56) = 0;
            *(uint32_u *)(((char *)(v29)) + 64) = 0;
            *(uint8_t *)(((char *)(v29)) + 48) = 1;
        }
    continue_b20:
        if (__builtin_expect(!!(v4 > 0), 0)) {
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_142438b40(struct s_142438b40_0 *a1)
{
    uint16_t v1, v8, v12;
    int8_t v2, v4, v11, v16;
    uint32_t v3, v5, v6, v7, v9, v10, v15;
    int32_t v13;
    uint64_t v14, v17;
    bool v18;
    uint8_t local_40[16];

    sub_1428d7b20(((struct s_1428d7b20_0 *)(a1)), 0);
    sub_141712b70(a1, ((void *)("  ")), ((void *)(&g_14678a350)));
    sub_141712b70(a1, ((void *)(" a a")), ((void *)(" an a")));
    v1 = a1->f0x8_16;
    v2 = a1->f0xf_8;
    v3 = (uint32_t)(uint8_t)v2 & 0x7f;
    if ((v2 < 0 ? v3 : (uint32_t)v1) == 0) {
        v4 = v2;
        v5 = v1;
        v6 = v3;
    } else {
        v7 = 0;
        v4 = v2;
        v8 = v1;
        for (;;) {
            v9 = (uint32_t)sub_141b7a840(((struct s_140008d40_0 *)(a1)), ((void *)(". ")), v7);
            if (v9 == -1) break;
            v10 = v9 + 2;
            if (v10 > (v4 < 0 ? (uint32_t)(v4 & 0x7f) : (uint32_t)v8) - 1) break;
            sub_1428d7b20(((struct s_1428d7b20_0 *)(a1)), v10);
            v11 = a1->f0xf_8;
            v12 = a1->f0x8_16;
            v13 = v9 + 1;
            if (v13 >= (int32_t)(v11 > -1 ? (uint32_t)v12 : (uint32_t)(uint8_t)v11 & 0x7f)) {
                v4 = v11;
                v8 = v12;
                break;
            }
            v7 = v13;
            v4 = v11;
            v8 = v12;
        }
        v5 = v8;
        v6 = v4 & 0x7f;
    }
    v14 = sub_1428d7cd0(((struct s_1428d7cd0_0 *)(a1)), ((void *)(&g_146789c21)));
    v15 = (v4 < 0 ? v6 : v5) - 1;
    if ((uint32_t)v14 != v15) {
        if ((uint32_t)sub_1428d7cd0(((struct s_1428d7cd0_0 *)(a1)), ((void *)(&g_14678832d))) != v15) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_40)), ((void *)(&g_146789c21)), 1);
            v16 = *(uint8_t *)&local_40[15];
            v17 = *(uint64_u *)local_40;
            v18 = v16 < 0;
            sub_141a66930(((struct s_140008d40_0 *)(a1)), ((void *)(v18 ? (uint64_t)local_40 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb))), v18 ? (uint32_t)(uint8_t)v16 & 0x7f : (uint32_t)*(uint16_u *)&local_40[8]);
            sub_1403c9020(((struct s_140008d40_0 *)(local_40)));
        }
    }
    sub_141712b70(a1, ((void *)(" .")), ((void *)(&g_146789c21))); return;
}

void sub_142438cb0(struct s_142438cb0_0 *a1, struct s_142438cb0_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    int32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v40, v42;
    struct s_142438cb0_32 *v3, *v19, *v39, *v41;
    uint64_t v6, v20, v25, v28, v29, v32, v34, v35, v43;
    void *v7, *v38, *v45, *v46;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;
    struct s_142438cb0_33 *v44;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_142438cb0_32 *)a1->f0x8_64;
        if (v2 != 0) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = v4 & v5;
            v7 = ((char *)((void *)v3)) + v6 * 72;
            v8 = *(uint32_u *)v7;
            if (v8 != v4) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 72) >> 3) * 0x38e38e39) & v5;
                    v7 = ((char *)((void *)v3)) + v6 * 72;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b40;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_142438cb0_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 3) * 0x38e38e39;
                if (v13 == v14) {
                    v15 = v14;
                    v6 = v14;
                    break;
                }
                v6 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 72) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v6 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v6 = v15;
                        goto break_b44;
                    }
                    v6 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v6) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 72) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v15 = v2;
            v12 = 0;
            v6 = v15;
            break;
        }
        v11 = 0;
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_142438cb0_32 *)sub_144d9c140(8, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 6));
        a1->f0x8_64 = (uint64_t)v19;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        a1->f0x0_32 = v18;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                v19->f0x0_32 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                v19->f0x48_32 = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                v19->f0x90_32 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                v19->f0xd8_32 = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                v19->f0x120_32 = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                v19->f0x168_32 = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v19->f0x1b0_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v19->f0x1f8_32 = 0;
            }
            v25 = v25 + 8;
            v19 = ((struct s_142438cb0_32 *)(((char *)((void *)v19)) + 576));
        } while (v20 != v25);
        if (v11 != 0) {
            v38 = ((char *)((void *)v3)) + (uint64_t)v11 * 72;
            v39 = v3;
            for (;;) {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b35;
                v41 = (struct s_142438cb0_32 *)a1->f0x8_64;
                v42 = a1->f0x0_32 - 1;
                v43 = v42 & v40;
                v44 = ((struct s_142438cb0_33 *)(((char *)((void *)v41)) + v43 * 72));
                if (v44->f0x0_32 != 0) {
                    v45 = ((char *)((void *)v41)) + 72;
                    do {
                        v43 = ((uint32_t)(((uint64_t)v45 + v43 * 72 - (uint64_t)v41) >> 3) * 0x38e38e39) & v42;
                        v44 = ((struct s_142438cb0_33 *)(((char *)((void *)v41)) + v43 * 72));
                    } while (v44->f0x0_32 != 0);
                }
                v44->f0x0_32 = v40;
                v46 = ((char *)((void *)v39)) + 16;
                v44->f0x8_8 = v39->f0x8_8;
                *(uint128_u *)(((char *)((void *)v44)) + 16) = *(uint128_u *)v46;
                *(uint128_u *)v46 = 0;
                v44->f0x20_64 = v39->f0x20_64;
                v44->f0x28_32 = v39->f0x28_32;
                v39->f0x20_64 = 0;
                v39->f0x28_32 = 0;
                v44->f0x30_8 = v39->f0x30_8;
                v44->f0x38_64 = v39->f0x38_64;
                v44->f0x40_32 = v39->f0x40_32;
                v39->f0x38_64 = 0;
                v39->f0x40_32 = 0;
                v39->f0x30_8 = 1;
                sub_1403c9020(((struct s_140008d40_0 *)(v46)));
                v39->f0x0_32 = 0;
            continue_b35:
                if ((void *)&v39->f0x48_32 != v38) {
                    v39 = ((struct s_142438cb0_32 *)(((char *)((void *)v39)) + 72));
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v12;
    return;
}

void sub_142439130(struct s_142439130_0 *a1, struct s_142439130_1 *a2, struct s_142439130_2 *a3, uint32_t a4)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint16_t v1, v26;
    void *v2, *v19, *v22, *v23, *v25, *v28, *v30, *v36, *v39;
    v256_t v3, v7, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v8, v20, v21, v31;
    uint128_t v9, v10, v14, v27, v33, v37;
    struct s_144db5c70_0 *v17;
    uint32_t v18, v24, v29, v32, v34, v35, v38, v40, v41, v42;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a2->f0x20_16;
    a1->f0x4_32 = v1;
    a1->f0x8c_32 = v1;
    a1->f0x110_32 = 0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)a1)) + 8;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = (uint64_t)v1 + 0x3fffffffffffffff;
        v5 = v4 & 0x3fffffffffffffff;
        v6 = v5 - ((uint32_t)v4 & 7) + 8;
        v7 = or256(v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = u128(0x300000002, 0x100000000);
        v10 = u128(0x700000006, 0x500000004);
        do {
            v11 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
            v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7)));
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v3, v3));
            v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
            v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v2,   v8,   v9,   trunc128_256(v15),   v10,   extract128_256(v15, 128));
            v8 = v8 + 8;
            v16 = v_add32x8(concat256_128(v10, v9), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v9 = trunc128_256(v16);
            v10 = extract128_256(v16, 128);
        } while (v6 != v8);
    }
    if (a4 == 0) {
        return;
    }
    sub_1417ae820(&local_80, a4);
    v18 = a1->f0x4_32;
    v17 = (struct s_144db5c70_0 *)local_80;
    if (__builtin_expect(!!(((v18 != 0) & (v17 != NULL)) != 1), 0)) {
        return;
    }
    v19 = (void *)a2->f0x18_64;
    local_88 = (uint64_t)a3;
    local_90 = v18;
    local_98 = (uint64_t)v19;
    v20 = 0;
    v21 = v18;
    do {
        v22 = ((char *)((void *)a1)) + (v20 << 2);
        v23 = ((char *)(v22)) + 144;
        *(uint32_u *)v23 = 0x3f800000;
        v24 = a3->f0x0_32;
        v25 = ((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v22)) + 8) << 5);
        v26 = *(uint16_u *)(((char *)(v25)) + 24);
        if (((v24 == 0) | (v26 == 0)) != 0) {
            v27 = 0x3f800000;
            goto continue_b20;
        }
        v28 = (void *)a3->f0x8_64;
        v29 = v24 - 1;
        v30 = *(ptr_u *)(((char *)(v25)) + 16);
        v31 = 0;
        for (;;) {
            v32 = *(uint32_u *)(((char *)(v30)) + (v31 << 2));
            v33 = (uint8_t)v32 & 0x7f;
            v34 = v32 >> 7;
            for (;;) {
                v35 = v34 & v29;
                v36 = ((char *)(v28)) + (uint64_t)v35 * 528;
                v37 = *(uint128_t *)v36;
                v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v38 != 0) {
                    v39 = ((char *)(v36)) + 16;
                    v40 = (uint16_t)v38;
                    do {
                        v41 = ctz32(v40);
                        if (*(uint32_u *)(((char *)(v39)) + (v41 << 5)) != v32) goto continue_14243932a;
                        if ((v41 | (v35 << 4)) == -1) goto break_b17;
                        ((void (*)(FD_ANYARGS))sub_144db33a0)(v17, v32,   &v27);
                        if (!(as_f32((uint32_t)v27) > 0.0f)) goto break_b17;
                        *(uint32_u *)v23 = v27;
                        goto break_b19;
                    continue_14243932a:
                        v42 = (v40 - 1) & v40;
                        v40 = v42;
                    } while (v40 != 0);
                }
                if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                v34 = v35 + 1;
            }
        break_b17:
            v31 = v31 + 1;
            if (v31 >= v26) {
                v27 = 0x3f800000;
                break;
            }
        }
    break_b19:
        v21 = local_90;
        a3 = (struct s_142439130_2 *)local_88;
        v19 = (void *)local_98;
    continue_b20:
        v20 = v20 + 1;
        a1->f0x110_f32 = as_f32((uint32_t)v27) + a1->f0x110_f32;
    } while (v20 != v21);
    return;
}

int32_t sub_1424393d0(struct s_1424393d0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v8, v10;
    int64_t v4, v5;
    uint32_t v6, v12, v15, v18;
    float v7, v9, v11, v16;
    void *v13, *v14, *v17;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14ab7ef38;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v3;
    v4 = (uint32_t)v3 & 0x7fffffff;
    v5 = v4 / v1;
    if ((int32_t)v5 != v5) __trap("de");
    v6 = v4 % v1;
    v7 = a1->f0x110_f32;
    if (v7 > 0.0f) {
        v8 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v8;
        v9 = v7 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v8 & 0x7fffff);
        v10 = 0;
        for (;;) {
            v11 = v9 - *(float_u *)(((char *)((void *)a1)) + (v10 << 2) + 144);
            v9 = v11;
            if (0.0f >= v11) break;
            v10 = v10 + 1;
            if ((uint32_t)v1 == v10) goto L_b7;
        }
        v6 = v10;
    }
L_b7:
    v12 = v1 - 1;
    v13 = ((char *)((void *)a1)) + ((uint64_t)v6 << 2);
    v14 = ((char *)(v13)) + 8;
    v15 = *(uint32_u *)v14;
    if (v12 == v6) {
        v16 = v7;
    } else {
        *(uint32_u *)v14 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v12 << 2) + 8);
        v16 = a1->f0x110_f32;
    }
    a1->f0x4_32 = v12;
    v17 = ((char *)(v13)) + 144;
    a1->f0x110_f32 = v16 - *(float_u *)v17;
    v18 = a1->f0x8c_32 - 1;
    if (v18 != v6) {
        *(uint32_u *)v17 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v18 << 2) + 144);
    }
    a1->f0x8c_32 = v18;
    return v15;
}

int8_t sub_1424394d0(void *a1, uint16_t a2, struct s_1424394d0_2 *a3)
{
    uint32_t v1, v2, v5, v7, v8, v11, v13, v14, v15, v16, v18;
    void *v3, *v9, *v12;
    uint64_t v4;
    uint128_t v6, v10;
    uint8_t v17;

    if (a3->f0x4_32 < a2) {
        return 0;
    }
    if (a2 == 0) {
        return 1;
    }
    v1 = a3->f0x0_32;
    v2 = v1 - 1;
    if (v1 == 0) {
        return 0;
    }
    v3 = (void *)a3->f0x8_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(a1)) + (v4 << 2));
        v6 = (uint8_t)v5 & 0x7f;
        v7 = v5 >> 7;
        for (;;) {
            v8 = v7 & v2;
            v9 = ((char *)(v3)) + (uint64_t)v8 * 528;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (v14 << 5)) != v5) goto continue_14243954f;
                    v15 = v8 << 4;
                    v16 = v14 | v15;
                    v17 = v16 != -1;
                    if (v16 != -1) goto break_142439578;
                    return v17;
                continue_14243954f:
                    v18 = (v13 - 1) & v13;
                    v13 = v18;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                return 0;
            }
            v7 = v8 + 1;
        }
    break_142439578:
        v4 = v4 + 1;
    } while (v4 != a2);
    return v17;
}

uint64_t sub_142439590(void *a1, struct s_142439590_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4;

    v1 = a5;
    if (a2->f0x8_16 == 0) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        v4 = 0;
        do {
            v2 = sub_142439610(((uint64_t)(a1)), ((struct s_142439610_1 *)(a2->f0x0_64 + v3)), ((struct s_140008d40_0 *)(a3)), ((struct s_140003fc0_0 *)(a4)), v1);
            if ((uint8_t)v2 == 0) {
                return v2;
            }
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 < a2->f0x8_16);
    }
    return v2;
}

int32_t sub_142439610(uint64_t a1, struct s_142439610_1 *a2, struct s_142439610_2 *a3, struct s_142439610_3 *a4, uint64_t a5)
{
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    int8_t v1, v83, v97, v108;
    struct s_142439610_1 *v2, *v84;
    uint32_t v3, v8, v10, v12, v14, v15, v24, v26, v27, v29, v41, v52, v53, v56, v57, v60, v62, v64, v65,
        v68, v69, v72, v73, v74, v77, v79, v80, v81, v86, v89, v90, v92, v93, v96, v98, v102, v103, v105,
        v107, v110;
    uint8_t v4, v40, v48, v51, v85;
    uint64_t v5, v9, v11, v16, v19, v20, v21, v25, v30, v33, v38, v39, v42, v47, v49, v54, v58, v88, v94,
        v95, v99, v104, v106, v111, v112;
    bool v6, v50, v82, v87;
    struct s_142439610_32 *v7, *v91;
    void *v13, *v17, *v18, *v22, *v23, *v28, *v31, *v32, *v34, *v35, *v36, *v37, *v43, *v44, *v45, *v46,
        *v55, *v59, *v63, *v70, *v75, *v78, *v100, *v101, *v109, *v113;
    struct s_142439610_33 *v61;
    uint128_t v66, v67, v71, v76;
    uint8_t local_60[8];
    uint8_t local_58[17];

    v1 = a2->f0xf_8;
    v2 = (struct s_142439610_1 *)a2->f0x0_64;
    if (((v2 == NULL) | (v1 == 128)) == 1) {
        v3 = a2->f0x10_32;
        if (v3 == 0) {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)(&g_14678a350)), 1);
            v4 = *(uint8_t *)&local_58[15];
            v5 = *(uint64_u *)local_58;
            v6 = v4 < 0;
            sub_141a66930(a3, ((void *)(v6 ? (uint64_t)local_58 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb))), v6 ? (uint32_t)(uint8_t)v4 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]);
            sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
            rdi = (uint64_t)local_58;
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        v7 = ((struct s_142439610_32 *)(*(ptr_u *)a1));
        v8 = v7->f0x0_32;
        if (v8 == 0) {
            v9 = (uint64_t)&a2->f0x10_32;
        } else {
            v10 = v8 - 1;
            v11 = v7->f0x8_64;
            rdi = v10 & v3;
            v12 = *(uint32_u *)(v11 + rdi * 40);
            rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v12 != 0);
            if (((v12 == v3) | (v12 == 0)) == 0) {
                v13 = (void *)(v11 + 40);
                do {
                    rdi = ((uint32_t)(((uint64_t)v13 + rdi * 40 - v11) >> 3) * 0xcccccccd) & v10;
                    v14 = *(uint32_u *)(v11 + rdi * 40);
                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v14 != 0);
                } while (v14 != 0 && v14 != v3);
            }
            if ((uint8_t)rbp == 0) {
                v15 = v8;
                rbx = v10;
            } else {
                sub_142439e60(v7, ((struct s_142439e60_1 *)(local_58)), ((char *)((void *)a2)) + 16);
                v16 = *(uint32_u *)&local_58[12];
                v17 = *(ptr_u *)local_58;
                if (__builtin_expect(!!(*(uint8_t *)&local_58[16] != 1), 0)) {
                    rdi = (uint64_t)local_58;
                } else {
                    v18 = ((char *)(v17)) + v16 * 40;
                    rdi = (uint64_t)v18 + 8;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(rdi)), 0, 0);
                    *(uint32_u *)(((char *)(v18)) + 32) = 0;
                }
                if (*(uint8_t *)(((char *)(v17)) + v16 * 40 + 24) != 0) {
                    v19 = *(uint64_u *)&g_14ab7ef38;
                    v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                    *(uint64_u *)&g_14ab7ef38 = v20;
                    if (((uint8_t)v20 & 1) == 0) {
                        rdi = (rdi & 0xffffffffffffff00) | 1;
                        return rdi;
                    }
                    sub_142439e60(((struct s_142439610_32 *)(*(uint64_u *)a1)), ((struct s_142439e60_1 *)(local_58)), ((char *)((void *)a2)) + 16);
                    v21 = *(uint32_u *)&local_58[12];
                    v22 = *(ptr_u *)local_58;
                    if (*(uint8_t *)&local_58[16] != 1) {
                        rdi = (uint64_t)local_58;
                    } else {
                        v23 = ((char *)(v22)) + v21 * 40;
                        rdi = (uint64_t)v23 + 8;
                        sub_1401bd1f0(((struct s_140008d40_0 *)(rdi)), 0, 0);
                        *(uint32_u *)(((char *)(v23)) + 32) = 0;
                    }
                    v9 = (uint64_t)v22 + v21 * 40 + 32;
                    rbx = (uint64_t)&a2->f0x10_32;
                    goto L_b39;
                }
                v7 = ((struct s_142439610_32 *)(*(ptr_u *)a1));
                v15 = v7->f0x0_32;
                rbx = (uint64_t)&a2->f0x10_32;
            }
            if (v15 == 0) {
                v9 = (uint64_t)&a2->f0x10_32;
            } else {
                v24 = a2->f0x10_32;
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if (v24 == 0) {
                    return rdi;
                }
                v25 = v7->f0x8_64;
                v26 = v15 - 1;
                rbx = v24 & v26;
                v27 = *(uint32_u *)(v25 + rbx * 40);
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v27 != 0);
                if (((v27 == v24) | (v27 == 0)) == 0) {
                    v28 = (void *)(v25 + 40);
                    do {
                        rbx = ((uint32_t)(((uint64_t)v28 + rbx * 40 - v25) >> 3) * 0xcccccccd) & v26;
                        v29 = *(uint32_u *)(v25 + rbx * 40);
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v29 != 0);
                    } while (v29 != 0 && v29 != v24);
                }
                if ((uint8_t)rbp == 0) {
                    v9 = (uint64_t)&a2->f0x10_32;
                } else {
                    sub_142439e60(v7, ((struct s_142439e60_1 *)(local_58)), ((char *)((void *)a2)) + 16);
                    v30 = *(uint32_u *)&local_58[12];
                    v31 = *(ptr_u *)local_58;
                    rbp = v30 * 5;
                    if (*(uint8_t *)&local_58[16] != 1) {
                        rbx = (uint64_t)local_58;
                    } else {
                        v32 = ((char *)(v31)) + v30 * 40;
                        rbx = (uint64_t)v32 + 8;
                        sub_1401bd1f0(((struct s_140008d40_0 *)(rbx)), 0, 0);
                        *(uint32_u *)(((char *)(v32)) + 32) = 0;
                    }
                    if (*(uint32_u *)(((char *)(v31)) + v30 * 40 + 28) != -1) {
                        sub_142439e60(((struct s_142439610_32 *)(*(uint64_u *)a1)), ((struct s_142439e60_1 *)(local_58)), ((char *)((void *)a2)) + 16);
                        v33 = *(uint32_u *)&local_58[12];
                        v34 = *(ptr_u *)local_58;
                        if (*(uint8_t *)&local_58[16] == 1) {
                            v35 = ((char *)(v34)) + v33 * 40;
                            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v35)) + 8)), 0, 0);
                            *(uint32_u *)(((char *)(v35)) + 32) = 0;
                        }
                        v36 = ((char *)(v34)) + v33 * 40;
                        v37 = ((char *)(v36)) + 8;
                        v38 = *(uint64_u *)v37;
                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(((char *)(v36)) + 23) < 0 ? (uint64_t)v37 : (v38 == 0 ? (uint64_t)&g_14678d1bb : v38),   &v39);
                        *(uint32_u *)&local_60[4] = v39;
                        v40 = a3->f0xf_8;
                        v41 = v40 < 0 ? (uint32_t)(uint8_t)v40 & 0x7f : (uint32_t)a3->f0x8_16;
                        sub_142439e60(((struct s_142439610_32 *)(*(uint64_u *)a1)), ((struct s_142439e60_1 *)(local_58)), ((char *)((void *)a2)) + 16);
                        v42 = *(uint32_u *)&local_58[12];
                        v43 = *(ptr_u *)local_58;
                        if (*(uint8_t *)&local_58[16] == 1) {
                            v44 = ((char *)(v43)) + v42 * 40;
                            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v44)) + 8)), 0, 0);
                            *(uint32_u *)(((char *)(v44)) + 32) = 0;
                        }
                        v45 = ((char *)(v43)) + v42 * 40;
                        v46 = ((char *)(v45)) + 8;
                        v47 = *(uint64_u *)v46;
                        sub_1453c8340(((struct s_140008d40_0 *)(local_58)), ((void *)("{%s}")), *(int8_t *)(((char *)(v45)) + 23) < 0 ? (uint64_t)v46 : (v47 == 0 ? (uint64_t)&g_14678d1bb : v47));
                        v48 = *(uint8_t *)&local_58[15];
                        v49 = *(uint64_u *)local_58;
                        v50 = v48 < 0;
                        sub_141a66930(a3, ((void *)(v50 ? (uint64_t)local_58 : (v49 == 0 ? (uint64_t)&g_14678d1bb : v49))), v50 ? (uint32_t)(uint8_t)v48 & 0x7f : (uint32_t)*(uint16_u *)&local_58[8]);
                        sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
                        v51 = a3->f0xf_8;
                        v52 = a4->f0x4_32;
                        v53 = (v51 < 0 ? (uint32_t)(uint8_t)v51 & 0x7f : (uint32_t)a3->f0x8_16) - v41;
                        if (v52 != a4->f0x0_32) {
                            v54 = v52;
                            v55 = (void *)a4->f0x8_64;
                        } else {
                            v56 = (v52 > 1 ? v52 >> 1 : 1) + v52;
                            v55 = (void *)sub_144d9c140(4, ((uint64_t)v56 << 2) + ((uint64_t)v56 << 3));
                            v57 = a4->f0x4_32;
                            if (v57 != 0) {
                                memcpy(v55, ((void *)(a4->f0x8_64)), ((uint64_t)v57 << 2) + ((uint64_t)v57 << 3));
                            }
                            v58 = a4->f0x8_64;
                            if (v58 != 0) {
                                sub_144d9c130(v58);
                            }
                            a4->f0x8_64 = (uint64_t)v55;
                            a4->f0x0_32 = v56;
                            v54 = a4->f0x4_32;
                        }
                        a4->f0x4_32 = v54 + 1;
                        v59 = ((char *)(v55)) + (uint64_t)(uint32_t)v54 * 12;
                        *(uint32_u *)v59 = *(uint32_u *)&local_60[4];
                        *(uint32_u *)(((char *)(v59)) + 4) = v41;
                        *(uint32_u *)(((char *)(v59)) + 8) = v53;
                        return rdi;
                    }
                    v9 = (uint64_t)&a2->f0x10_32;
                }
            }
        }
    L_b39:
        v60 = *(uint32_u *)v9;
        *(uint32_u *)local_60 = v60;
        if (v60 == 0) {
            rdi = (rdi & 0xffffffffffffff00) | 1;
            return rdi;
        }
        v61 = (struct s_142439610_33 *)a5;
        v62 = v61->f0x0_32;
        if (v62 != 0) {
            v63 = (void *)v61->f0x8_64;
            v64 = v62 - 1;
            v65 = v60 >> 7;
            v66 = (uint8_t)v60 & 0x7f;
            v67 = v_shuffle8x16(v66, v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v68 = v65;
            for (;;) {
                v69 = v68 & v64;
                v70 = ((char *)(v63)) + (uint64_t)v69 * 528;
                v71 = *(uint128_t *)v70;
                v72 = movemask8x16(v_eq8x16(v71, v67));
                if (v72 == 0) {
                    rbp = v72;
                } else {
                    rbx = (uint64_t)v70 + 16;
                    rbp = (uint16_t)v72;
                    for (;;) {
                        v73 = ctz32((uint32_t)rbp);
                        if (*(uint32_u *)(rbx + (v73 << 5)) != v60) goto continue_142439b3e;
                        if ((v73 | (v69 << 4)) == -1) goto break_b57;
                        for (;;) {
                            v74 = v65 & v64;
                            v75 = ((char *)(v63)) + (uint64_t)v74 * 528;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_eq8x16(v76, v67));
                            if (v77 != 0) {
                                v78 = ((char *)(v75)) + 16;
                                v79 = (uint16_t)v77;
                                do {
                                    v80 = ctz32(v79);
                                    if (*(uint32_u *)(((char *)(v78)) + (v80 << 5)) == v60) {
                                        rdi = v80 | (v74 << 4);
                                        goto break_b83;
                                    }
                                    v81 = (v79 - 1) & v79;
                                    v79 = v81;
                                } while (v79 != 0);
                            }
                            if (__builtin_expect(!!(movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0), 1)) {
                                rdi = 0xffffffff;
                                break;
                            }
                            v65 = v74 + 1;
                        }
                    break_b83:
                        v82 = (uint32_t)rdi == -1;
                        a2 = (struct s_142439610_1 *)(v82 ? 0 : (v82 ? 0 : (((uint32_t)rdi & 0xf) << 5) + ((uint64_t)v63 + (uint64_t)((uint32_t)rdi >> 4) * 528) + 16) + 8);
                        v83 = a2->f0xf_8;
                        v84 = (struct s_142439610_1 *)a2->f0x0_64;
                        if (((v84 == NULL) | (v83 == 128)) != 1 || a2->f0x10_32 == 0) {
                            v85 = v83;
                            v2 = v84 != NULL ? v84 : (struct s_142439610_1 *)&g_14678d1bb;
                            v86 = (uint32_t)v83 & 0x7f;
                            v87 = v85 < 0;
                            sub_141a66930(a3, ((void *)(v87 ? (uint64_t)a2 : (uint64_t)v2)), v87 ? v86 : (uint32_t)a2->f0x8_16);
                            rdi = (rdi & 0xffffffffffffff00) | 1;
                            return rdi;
                        }
                        v88 = sub_142439610(a1, a2, a3, a4, ((uint64_t)(v61)));
                        rdi = (uint32_t)v88;
                        return rdi;
                    continue_142439b3e:
                        v89 = ((uint32_t)rbp - 1) & (uint32_t)rbp;
                        if (__builtin_expect(!!(v89 != 0), 0)) {
                            rbp = v89;
                        } else {
                            rbp = v89;
                            break;
                        }
                    }
                }
                v90 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                if (v90 != 0) {
                    rbx = v90;
                    break;
                }
                v68 = v69 + 1;
            }
        }
    break_b57:
        v91 = ((struct s_142439610_32 *)(*(ptr_u *)a1));
        v92 = v91->f0x10_32;
        if (v92 != 0) {
            v93 = v92 - 1;
            v94 = v91->f0x18_64;
            v95 = v93 & v60;
            v96 = *(uint32_u *)(v94 + v95 * 72);
            v97 = v96 != 0;
            if (v96 == 0 || v96 == v60) {
                rbx = v96;
            } else {
                rbx = v94 + 72;
                do {
                    v95 = ((uint32_t)((rbx + v95 * 72 - v94) >> 3) * 0x38e38e39) & v93;
                    v98 = *(uint32_u *)(v94 + v95 * 72);
                    v97 = v98 != 0;
                } while (v98 != 0 && v98 != v60);
            }
            if (v97 != 0) {
                sub_142438cb0(((struct s_142438cb0_0 *)(((char *)((void *)v91)) + 16)), ((struct s_142438cb0_1 *)(local_58)), local_60);
                v99 = *(uint32_u *)&local_58[12];
                v100 = *(ptr_u *)local_58;
                if (*(uint8_t *)&local_58[16] == 1) {
                    v101 = ((char *)(v100)) + v99 * 72;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v101)) + 16)), 0, 0);
                    *(uint64_u *)(((char *)(v101)) + 32) = 0;
                    *(uint32_u *)(((char *)(v101)) + 40) = 0;
                    *(uint64_u *)(((char *)(v101)) + 56) = 0;
                    *(uint32_u *)(((char *)(v101)) + 64) = 0;
                    v61 = (struct s_142439610_33 *)a5;
                    *(uint8_t *)(((char *)(v101)) + 48) = 1;
                }
                if (*(uint8_t *)(((char *)(v100)) + v99 * 72 + 8) != 1) {
                    v88 = sub_14243a2a0(((void *)(a1)), local_60, ((uint64_t)(a3)), ((uint64_t)(a4)), ((uint64_t)(v61)));
                    rdi = (uint32_t)v88;
                    return rdi;
                }
                v91 = ((struct s_142439610_32 *)(*(ptr_u *)a1));
                rbx = a1;
            }
        }
        v102 = v91->f0x0_32;
        if (v102 == 0) {
            rdi = 0;
            return rdi;
        }
        v103 = a2->f0x10_32;
        if (v103 == 0) {
            rdi = 0;
            return rdi;
        }
        v104 = v91->f0x8_64;
        v105 = v102 - 1;
        v106 = v103 & v105;
        v107 = *(uint32_u *)(v104 + v106 * 40);
        v108 = v107 != 0;
        if (((v107 == v103) | (v107 == 0)) == 0) {
            v109 = (void *)(v104 + 40);
            do {
                v106 = ((uint32_t)(((uint64_t)v109 + v106 * 40 - v104) >> 3) * 0xcccccccd) & v105;
                v110 = *(uint32_u *)(v104 + v106 * 40);
                v108 = v110 != 0;
            } while (v110 != 0 && v110 != v103);
        }
        if (v108 != 0) {
            sub_142439e60(v91, ((struct s_142439e60_1 *)(local_58)), ((char *)((void *)a2)) + 16);
            v111 = *(uint32_u *)&local_58[12];
            v112 = *(uint64_u *)local_58;
            if (*(uint8_t *)&local_58[16] == 1) {
                v113 = (void *)(v112 + v111 * 40);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v113)) + 8)), 0, 0);
                *(uint32_u *)(((char *)(v113)) + 32) = 0;
            }
            rdi = (v112 & 0xffffffffffffff00) | *(uint8_t *)(v112 + v111 * 40 + 24);
            return rdi;
        }
        rdi = 0;
        return rdi;
    }
    v85 = v1;
    v86 = (uint32_t)v1 & 0x7f;
    v87 = v85 < 0;
    sub_141a66930(a3, ((void *)(v87 ? (uint64_t)a2 : (uint64_t)v2)), v87 ? v86 : (uint32_t)a2->f0x8_16);
    rdi = (rdi & 0xffffffffffffff00) | 1;
    return rdi;
}

void sub_142439e60(struct s_142439e60_0 *a1, struct s_142439e60_1 *a2, void *a3)
{
    uint128_t xmm7;
    uint128_t v1, v23, v30;
    int32_t v2, v4, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v40, v42;
    struct s_142439e60_32 *v3, *v19, *v39, *v41;
    uint64_t v6, v20, v25, v28, v29, v32, v34, v35, v43;
    void *v7, *v38, *v45, *v46;
    uint8_t v12;
    v256_t v21, v22, v24, v26, v27, v31, v33, v36, v37;
    struct s_142439e60_33 *v44;

    v1 = v_eq32x4(xmm7, xmm7);
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (struct s_142439e60_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v4 = *(uint32_u *)a3;
            v5 = v2 - 1;
            v6 = v4 & v5;
            v7 = ((char *)((void *)v3)) + v6 * 40;
            v8 = *(uint32_u *)v7;
            if (v8 != v4) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = ((uint32_t)(((uint64_t)v7 - (uint64_t)v3 + 40) >> 3) * 0xcccccccd) & v5;
                    v7 = ((char *)((void *)v3)) + v6 * 40;
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b40;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v2 * 75 / 100) {
                    v11 = v2;
                    goto L_b8;
                }
                *(uint32_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v12 = 1;
                v3 = (struct s_142439e60_32 *)a1->f0x8_64;
                v13 = a1->f0x0_32;
                v14 = (uint32_t)(((uint64_t)v7 - (uint64_t)v3) >> 3) * 0xcccccccd;
                if (v13 == v14) {
                    v15 = v14;
                    v6 = v14;
                    break;
                }
                v6 = v14;
                for (;;) {
                    if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 40) != 0) {
                        v15 = v13;
                        goto break_b44;
                    }
                    v16 = (uint32_t)v6 + 1;
                    if (v13 == v16) {
                        v15 = v13;
                        v6 = v15;
                        goto break_b44;
                    }
                    v6 = v16;
                }
            }
            for (;;) {
            L_b40:
                if (v2 == (uint32_t)v6) break;
                if (*(uint32_u *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v6 * 40) != 0) {
                    v15 = v2;
                    v12 = 0;
                    goto break_b44;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v15 = v2;
            v12 = 0;
            v6 = v15;
            break;
        }
        v11 = 0;
    L_b8:
        v17 = v2 << 1;
        v18 = v17 < 33 ? 32 : v17;
        v19 = (struct s_142439e60_32 *)sub_144d9c140(8, ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5));
        a1->f0x8_64 = (uint64_t)v19;
        v20 = ((uint64_t)v18 + 7) & 0xfffffffffffffff8;
        a1->f0x0_32 = v18;
        v21 = zext256_64((uint64_t)v18 - 1);
        v22 = v_shuffle64x4(v21, v21, 0, 0, 0, 0);
        v23 = trunc128_256(v22) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v25 = 0;
        do {
            v26 = v_shuffle64x4(zext256_64(v25), zext256_64(v25), 0, 0, 0, 0);
            v27 = or256(v26, v256(0x3, 0x2, 0x1, 0x0));
            v28 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v27) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v29 = v_truncsats32to16x4((((uint128_t)v28 << 64) | v28) ^ v1);
            if (((uint8_t)v29 & 1) != 0) {
                v19->f0x0_32 = 0;
            }
            if (((uint8_t)(v29 >> 16) & 1) != 0) {
                v19->f0x28_32 = 0;
            }
            v30 = v_truncsats32to16x8(zext256_128(v23));
            v31 = concat256_128(v30, v_truncsats32to16x8(v_sgt64x4(xor256(v27, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24)));
            v32 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v31, v31, 0, 2, 1, 3), 128) ^ v1);
            if (((uint8_t)v32 & 1) != 0) {
                v19->f0x50_32 = 0;
            }
            if (((uint8_t)(v32 >> 16) & 1) != 0) {
                v19->f0x78_32 = 0;
            }
            v33 = or256(v26, v256(0x7, 0x6, 0x5, 0x4));
            v34 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000), v23));
            v35 = v_truncsats32to16x4((((uint128_t)v34 << 64) | v34) ^ v1);
            if (((uint8_t)(v35 >> 32) & 1) != 0) {
                v19->f0xa0_32 = 0;
            }
            if (((uint8_t)(v35 >> 48) & 1) != 0) {
                v19->f0xc8_32 = 0;
            }
            v36 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v24);
            v37 = concat256_128(v_truncsats32to16x8(v36), v30);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), 128) ^ v1) >> 32) & 1) != 0) {
                v19->f0xf0_32 = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v36, v36, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v1) >> 48) & 1) != 0) {
                v19->f0x118_32 = 0;
            }
            v25 = v25 + 8;
            v19 = ((struct s_142439e60_32 *)(((char *)((void *)v19)) + 320));
        } while (v20 != v25);
        if (__builtin_expect(!!(v11 != 0), 1)) {
            v38 = ((char *)((void *)v3)) + (uint64_t)v11 * 40;
            v39 = v3;
            for (;;) {
                v40 = v39->f0x0_32;
                if (v40 == 0) goto continue_b35;
                v42 = a1->f0x0_32 - 1;
                v41 = (struct s_142439e60_32 *)a1->f0x8_64;
                v43 = v42 & v40;
                v44 = ((struct s_142439e60_33 *)(((char *)((void *)v41)) + v43 * 40));
                if (v44->f0x0_32 != 0) {
                    v45 = ((char *)((void *)v41)) + 40;
                    do {
                        v43 = ((uint32_t)(((uint64_t)v45 + v43 * 40 - (uint64_t)v41) >> 3) * 0xcccccccd) & v42;
                        v44 = ((struct s_142439e60_33 *)(((char *)((void *)v41)) + v43 * 40));
                    } while (v44->f0x0_32 != 0);
                }
                v44->f0x0_32 = v40;
                v46 = ((char *)((void *)v39)) + 8;
                *(uint128_u *)(((char *)((void *)v44)) + 8) = *(uint128_u *)v46;
                *(uint128_u *)v46 = 0;
                v44->f0x20_32 = v39->f0x20_32;
                v44->f0x18_64 = v39->f0x18_64;
                sub_1403c9020(((struct s_140008d40_0 *)(v46)));
                v39->f0x0_32 = 0;
            continue_b35:
                if ((void *)&v39->f0x28_32 != v38) {
                    v39 = ((struct s_142439e60_32 *)(((char *)((void *)v39)) + 40));
                } else {
                    break;
                }
            }
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b44:
    a2->f0x0_64 = (uint64_t)v3;
    a2->f0x8_32 = v15;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v12;
    return;
}

uint64_t sub_14243a2a0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_14243a2a0_32 *v1;
    uint32_t v2, v3, v5, v7, v10;
    uint64_t v4, v6, v11, v15, v18, v19;
    uint8_t v8;
    void *v9, *v12, *v13, *v16, *v17;
    uint16_t v14;
    uint8_t local_58[17];

    v1 = ((struct s_140026830_32 *)(*(ptr_u *)a1));
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)a2;
    if (v3 == 0) {
        return 0;
    }
    v4 = v1->f0x18_64;
    v5 = v2 - 1;
    v6 = v3 & v5;
    v7 = *(uint32_u *)(v4 + v6 * 72);
    if (((v7 == v3) | (v7 == 0)) != 0) {
        v8 = v7 != 0;
    } else {
        v9 = (void *)(v4 + 72);
        do {
            v6 = ((uint32_t)(((uint64_t)v9 + v6 * 72 - v4) >> 3) * 0x38e38e39) & v5;
            v10 = *(uint32_u *)(v4 + v6 * 72);
            v8 = v10 != 0;
        } while (v10 != 0 && v10 != v3);
    }
    if (v8 == 0) {
        return 0;
    }
    sub_142438cb0(((struct s_142438cb0_0 *)(((char *)((void *)v1)) + 16)), ((struct s_142438cb0_1 *)(local_58)), a2);
    v11 = *(uint32_u *)&local_58[12];
    v12 = *(ptr_u *)local_58;
    if (*(uint8_t *)&local_58[16] == 1) {
        v13 = ((char *)(v12)) + v11 * 72;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v13)) + 16)), 0, 0);
        *(uint64_u *)(((char *)(v13)) + 32) = 0;
        *(uint32_u *)(((char *)(v13)) + 40) = 0;
        *(uint64_u *)(((char *)(v13)) + 56) = 0;
        *(uint32_u *)(((char *)(v13)) + 64) = 0;
        *(uint8_t *)(((char *)(v13)) + 48) = 1;
    }
    v14 = *(uint16_u *)(((char *)(v12)) + v11 * 72 + 40);
    if (v14 != 0) {
        sub_142438cb0(((struct s_142438cb0_0 *)(*(uint64_u *)a1 + 16)), ((struct s_142438cb0_1 *)(local_58)), a2);
        v15 = *(uint32_u *)&local_58[12];
        v16 = *(ptr_u *)local_58;
        if (*(uint8_t *)&local_58[16] == 1) {
            v17 = ((char *)(v16)) + v15 * 72;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v17)) + 16)), 0, 0);
            *(uint64_u *)(((char *)(v17)) + 32) = 0;
            *(uint32_u *)(((char *)(v17)) + 40) = 0;
            *(uint64_u *)(((char *)(v17)) + 56) = 0;
            *(uint32_u *)(((char *)(v17)) + 64) = 0;
            *(uint8_t *)(((char *)(v17)) + 48) = 1;
        }
        v18 = *(uint64_u *)&g_14ab7ef38;
        v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v19;
        return sub_142439590(a1, ((struct s_140038110_0 *)(((((uint32_t)v19 & 0x7fffffff) % v14) << 5) + *(uint64_u *)(((char *)(v16)) + v15 * 72 + 32))), ((void *)(a3)), ((void *)(a4)), a5);
    }
    return 0;
}

uint64_t class_1461da3a0__vf14(void)
{
    return ((uint64_t)(sub_1406d1370(((struct s_1403667f0_0 *)(*(uint64_u *)&g_14ab739c0)))));
}

int8_t class_1461ddd10::vf13(uint64_t a2, struct s_14243a460_2 *a3)
{
    uint128_t local_58;
    uint8_t local_48[28];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), 0, 0);
    *(uint64_u *)&local_48[16] = 0;
    *(uint32_u *)&local_48[24] = 5;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_58)), ((void *)("Dispatch")), 8);
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    *(uint128_t *)local_48 = local_58;
    local_58 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(&local_58)));
    *(uint32_u *)&local_48[20] = 1;
    sub_141a205c0(((struct class_1461da3a0 *)(this)), a3->f0x248_64, ((struct s_140008d40_0 *)(local_48)), a3->f0x4c_32);
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    return 1;
}

struct class_1461da420 *class_1461da420::deleting_dtor(uint32_t a2)
{
    ((struct class_1461da3a0 *)((struct class_1461da3a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

int8_t class_1461da4a0::vf13()
{
    this->f0xbc_32 = 3;
    return 1;
}

uint64_t class_1461da4a0__vf14(uint64_t a1, struct s_14243a540_1 *a2)
{
    return a2->f0x248_64;
}

int32_t class_1461da420::vf13(uint64_t a2, struct s_14243a550_2 *a3)
{
    uint64_t v1, v13, v17, v18, v19, v21, v22, v32, v33, v36;
    uint32_t v2;
    void *v3, *v14, *v23, *v31, *v35;
    v256_t v4, v5, v6, v7, v15, v16, v20, v24, v25, v26, v27, v28, v30, v34;
    int32_t v8;
    uint16_t v9, v10, v11, v12;
    uint128_t v29;
    uint8_t local_288[196];
    uint8_t local_1c4[20];
    uint8_t local_1b0[72];
    uint8_t local_168[16];
    uint8_t local_158[178];

    sub_1459d6cd0(((struct s_1459d6cd0_0 *)(local_288)));
    v1 = a3->f0x248_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        if (a3->f0x368_32 == 0) {
            v2 = 0;
            goto L_b25;
        }
        *(uint8_t *)&local_158[177] = 1;
    } else {
        *(uint64_u *)&local_158[160] = v1;
    }
    v3 = ((char *)((void *)a3)) + 592;
    v4 = *(v256_u *)v3;
    v5 = *(v256_u *)(((char *)((void *)a3)) + 624);
    v6 = *(v256_u *)(((char *)((void *)a3)) + 656);
    *(v256_u *)&local_288[96] = *(v256_u *)(((char *)((void *)a3)) + 688);
    *(v256_u *)&local_288[64] = v6;
    *(v256_u *)&local_288[32] = v5;
    *(v256_u *)local_288 = v4;
    *(uint8_t *)&local_288[128] = a3->f0x2d0_8;
    *(uint32_u *)&local_288[132] = a3->f0x2d4_32;
    v7 = *(v256_u *)(((char *)((void *)a3)) + 756);
    *(v256_u *)&local_288[136] = *(v256_u *)(((char *)((void *)a3)) + 728);
    *(v256_u *)&local_288[164] = v7;
    if ((void *)local_288 != v3) {
        v8 = a3->f0x324_32;
        *(uint32_u *)&local_1c4[16] = v8;
        if (v8 != 0) {
            memcpy(local_1c4, ((char *)((void *)a3)) + 788, (int64_t)v8 << 2);
        }
    }
    if ((void *)local_1b0 != &a3->f0x328_64) {
        v9 = *(uint16_u *)&local_1b0[8];
        v10 = a3->f0x330_16;
        if (v9 == v10 || *(uint16_u *)&local_1b0[10] == 0) {
            v11 = v9;
            v12 = v10;
        } else {
            v13 = *(uint64_u *)local_1b0;
            if (v13 == 0) {
                v11 = v9;
                v12 = v10;
            } else {
                sub_144d9c130(v13);
                v11 = *(uint16_u *)&local_1b0[8];
                v12 = a3->f0x330_16;
            }
        }
        if (v11 != v12) {
            *(uint16_u *)&local_1b0[8] = v12;
            *(uint16_u *)&local_1b0[10] = v12;
            if (v12 == 0) {
                *(uint64_u *)local_1b0 = 0;
                goto L_b24;
            }
            v14 = (void *)sub_144d9c140(4, (uint32_t)v12 << 2);
            v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v16 = v_eq32x8(v15, v15);
            v17 = (uint64_t)v12 + 0x3fffffffffffffff;
            v18 = v17 & 0x3fffffffffffffff;
            v19 = v18 - ((uint32_t)v17 & 7) + 8;
            v20 = or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v21 = 0;
            v22 = 0;
            do {
                v23 = ((char *)(v14)) + v21;
                v21 = v21 + 32;
                v24 = v_shuffle64x4(zext256_64(v22), zext256_64(v22), 0, 0, 0, 0);
                v25 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 24), (uint128_t)((uint64_t)v23 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v23 + 16), (uint128_t)((uint64_t)v23 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v23 + 8), (uint128_t)((uint64_t)v23 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v23, (uint128_t)((uint64_t)v23 + 4), 0, 2)), v256(0, 0, 0, 0))));
                v26 = xor256(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v16);
                v27 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v24, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v20)));
                v28 = xor256(v_shuffle64x4(v27, v27, 0, 2, 1, 3), v16);
                v29 = (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v26, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v26)));
                v30 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v29, v29, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v22,   0,   trunc128_256(v30),   0,   extract128_256(v30, 128));
                v22 = v22 + 8;
            } while (v19 != v22);
            *(ptr_u *)local_1b0 = v14;
            v12 = *(uint16_u *)&local_1b0[8];
        } else {
            v14 = *(ptr_u *)local_1b0;
        }
        if (v12 != 0) {
            v31 = (void *)a3->f0x328_64;
            v32 = (uint32_t)v12 << 2;
            v33 = 0;
            do {
                *(uint32_u *)(((char *)(v14)) + v33) = *(uint32_u *)(((char *)(v31)) + v33);
                v33 = v33 + 4;
            } while (v32 != v33);
        }
    }
L_b24:
    v34 = *(v256_u *)(((char *)((void *)a3)) + 824);
    *(v256_u *)&local_1b0[40] = *(v256_u *)(((char *)((void *)a3)) + 848);
    *(v256_u *)&local_1b0[16] = v34;
    sub_14047eb00(((struct s_140008d40_0 *)(local_168)), ((struct s_140008d40_0 *)(((char *)((void *)a3)) + 880)));
    memcpy(local_158, ((char *)((void *)a3)) + 896, 157);
    this->f0xbc_32 = 3;
    v35 = (void *)this->f0x70_64;
    VCALL(v35, 2)(v35, local_288);
    v2 = ((uint64_t)this & 0xffffffffffffff00) | 1;
L_b25:
    sub_1403c9020(((struct s_140008d40_0 *)(local_168)));
    if (*(uint16_u *)&local_1b0[10] != 0) {
        v36 = *(uint64_u *)local_1b0;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    return v2;
}

int8_t sub_14243a980(struct s_14243a980_0 *a1)
{
    struct s_14243a980_33 *v1;

    if (a1->f0x240_8 == 1 && a1->f0x234_32 != 0) {
        v1 = ((struct s_1403661b0_32 *)(*(ptr_u *)(a1->f0x238_64 + 80)));
        if (v1 != NULL) {
            return v1->f0x20_8 & 1;
        }
    }
    return *(uint8_t *)(a1->f0x50_64 + 32) & 1;
}

int8_t sub_14243a9b0(void)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4;
    struct s_14243a9b0_32 *v5;

    v1 = *(uint16_u *)&g_14a9f72e8;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14a9f72e0;
        v4 = 1;
        v2 = 1;
        for (;;) {
            v5 = ((struct s_14243a9b0_32 *)(*(ptr_u *)*(uint64_u *)(((char *)(v3)) + (v4 << 3) - 8)));
            if (__builtin_expect(!!(v5 != NULL && *(uint32_u *)(v5->f0x8_64 + 12) == 3 && v5->f0x10_32 == 0), 1)) {
                return v2 & 1;
            }
            v2 = v4 < v1;
            if (v4 != v1) {
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return v2 & 1;
}

int8_t sub_14243aa10(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_14243aa10_33 *v4;
    struct s_14243aa10_32 *v5;
    struct s_14243aa10_35 *v6;
    struct s_14243aa10_36 *v7;

    v1 = *(uint16_u *)&g_14a9f72e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f72e0;
        v3 = 0;
        do {
            v4 = ((struct s_14243aa10_33 *)(*(ptr_u *)*(uint64_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL && *(uint32_u *)(v4->f0x8_64 + 12) == a1 && v4->f0x10_32 == 0) {
                return 1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = ((struct s_14243aa10_32 *)(*(ptr_u *)&g_14a9f72c8));
    for (;;) {
        if (v5 == NULL) break;
        v6 = (struct s_14243aa10_35 *)v5->f0x0_64;
        if (v6 == NULL) goto continue_14243aa74;
        v7 = (struct s_14243aa10_36 *)v6->f0x8_64;
        if (v7 != NULL && v7->f0xc_32 == a1 && v6->f0x10_32 == 0) {
            return 1;
        }
    continue_14243aa74:
        v5 = (struct s_14243aa10_32 *)v5->f0x8_64;
    }
    return 0;
}

int8_t sub_14243aa80(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct s_14243aa80_33 *v4;
    struct s_14243aa80_32 *v5;
    struct s_14243aa80_34 *v6;

    v1 = *(uint16_u *)&g_14a9f72e8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f72e0;
        v3 = 0;
        do {
            v4 = ((struct s_140242ce0_33 *)(*(ptr_u *)*(uint64_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL && v4->f0x0_32 == a1 && v4->f0x10_32 == 0) {
                return 1;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = ((struct s_14243aa80_32 *)(*(ptr_u *)&g_14a9f72c8));
    for (;;) {
        if (v5 == NULL) break;
        v6 = (struct s_14243aa80_34 *)v5->f0x0_64;
        if (v6 != NULL && v6->f0x0_32 == a1 && v6->f0x10_32 == 0) {
            return 1;
        }
        v5 = (struct s_14243aa80_32 *)v5->f0x8_64;
    }
    return 0;
}

int8_t sub_14243aae0(void *a1)
{
    struct s_14243aae0_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7;
    struct s_14243aae0_33 *v4;
    struct s_14243aae0_34 *v5;

    v1 = ((struct s_14243aae0_32 *)(*(ptr_u *)&g_14a9f72c8));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)a1;
        v2 = 0;
        do {
            v4 = (struct s_14243aae0_33 *)v1->f0x0_64;
            if (v4 == NULL) goto continue_b6;
            v5 = (struct s_14243aae0_34 *)v4->f0x8_64;
            if (v5 != NULL && (v5->f0x1c_8 & 4) != 0) {
                v6 = v4->f0x14_32;
                v7 = v3 <= v6 ? v6 : v3;
                *(uint32_u *)a1 = v7;
                v3 = v7;
                v2 = 1;
            }
        continue_b6:
            v1 = (struct s_14243aae0_32 *)v1->f0x8_64;
        } while (v1 != NULL);
    }
    return v2 & 1;
}

int8_t sub_14243ab30(uint64_t a1, struct s_14243ab30_1 *a2)
{
    struct s_14243ab30_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_14243ab30_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        if (v2 != 0) {
            v3 = ((uint64_t)(sub_1413be430(v2)));
            return v3 != 0;
        }
    }
    return 0;
}

int32_t sub_14243ab70(void *a1, struct s_14243ab70_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14243ab70_33 *v2;
    struct s_14243ab70_34 *v3;
    struct s_14243ab70_35 *v4;
    int32_t v5, v6;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = ((struct s_141702a90_34 *)(*(ptr_u *)(*(uint64_u *)a1 + 8)));
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_14243ab70_34 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 145);
    v4 = (struct s_14243ab70_35 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return v1;
    }
    v5 = v3->f0x20_32;
    v6 = v4->f0x20_32;
    if (v6 >= v5) {
        if (v6 != v5) {
            return v1;
        }
        if (!(a2->f0x84_f32 > *(float_u *)(*(uint64_u *)(*(uint64_u *)a1 + 8) + 132))) {
            return v1;
        }
    }
    return 0;
}

void sub_14243ac00(struct s_14243ac00_0 *a1, uint8_t a2, void *a3)
{
    bool v1;
    uint32_t v2, v4, v6, v7, v9;
    uint64_t v3, v5, v11;
    struct s_14243ac00_32 *v8;
    struct s_1404a7680_0 *v10;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[752];
    uint8_t local_5e[46];

    if (__builtin_expect(!!(!(*(float_u *)(g_149254948 + ((uint64_t)*(uint8_t *)&g_149254954 << 2)) >= a1->f0x44_f32)), 1)) {
        return;
    }
    v1 = ((uint8_t)sub_144e6bf20() & a2) != 0;
    v2 = v1 ? (uint32_t)0xf99e451b : 0x12067e90;
    sub_1456b43e0(((struct s_140196350_32 *)(&local_3f0)), a1->f0x0_64, v1 ? (uint32_t)0x5f68c321 : 0x4d5fa44b);
    sub_1456b43e0(((struct s_140196350_32 *)(&local_3f8)), a1->f0x0_64, v2);
    v3 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v3 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
    v4 = local_3e0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(&local_3e8)));
    if (v4 == local_3e8) {
        return;
    }
    v5 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f8)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v5 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
    v6 = local_3e0;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f8)), ((struct s_140196350_32 *)(&local_3e8)));
    if (v6 == local_3e8) {
        return;
    }
    v7 = a1->f0x8_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
    if ((~v9 & v8->f0x30_32) == 0) {
        if ((v9 & 0x7fe0000) == (v7 & 0xfffe0000) && v8->f0x0_64 != 0) {
            a1->f0x50_8 = 0;
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            v10 = ((struct class_1465fb480 *)(*(ptr_u *)&g_1475a1d18));
            v11 = local_3f0;
            *(uint128_t *)local_3d8 = *(uint128_t *)a3;
            *(uint64_u *)&local_3d8[744] = a1->f0x38_64;
            sub_1404a75b0(v10, v11, ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 28)), ((uint64_t)(local_3d8)));
            sub_1404a75b0(((struct class_1465fb480 *)(*(uint64_u *)&g_1475a1d18)), local_3f8, ((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 36)), ((uint64_t)(local_3d8)));
            sub_144de1380(local_5e);
        }
    }
    return;
}

void sub_14243ae10(struct s_14243ae10_0 *a1)
{
    struct s_14243ae10_32 *v1;
    uint64_t v2;

    if (a1 == NULL) {
        return;
    }
    if ((float)(int64_t)(uint64_t)a1->f0xd0_32 > *(float_u *)(g_149dbe388 + ((uint64_t)*(uint8_t *)&g_149dbe394 << 2))) {
        ((void (*)(FD_ANYARGS))sub_1411d9340)(a1, 88);
    }
    if ((a1->f0xa0_8 & 1) != 0) {
        v1 = (struct s_14243ae10_32 *)a1->f0xb0_64;
        if (v1 != NULL) {
            v2 = sub_140abca90();
            a1->f0xd4_32 = (uint32_t)v2 + v1->f0x34_32;
        }
    }
    if (a1->f0xd4_32 == 0) {
        sub_140a77b30(((struct s_140a77b30_0 *)(a1))); return;
    }
    return;
}

void sub_14243ae90(struct s_14243ae90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v15, v18, v19, v24, v27, v28, v37, v40, v41, v44, v49, v52, v53, v57,
        v60, v61;
    struct s_14243ae90_32 *v2;
    void *v7, *v8, *v9, *v20, *v22, *v23, *v29, *v30, *v46, *v47, *v48, *v55, *v62;
    struct s_14243ae90_33 *v10;
    struct s_14243ae90_34 *v11;
    struct s_14243ae90_35 *v12;
    struct s_14243ae90_36 *v13;
    struct s_1451fcd90_0 *v14;
    uint64_t v16, v21, v25, v35, v38, v39, v42, v50, v51, v56, v58, v59;
    struct s_14243ae90_37 *v17;
    struct s_14243ae90_39 *v26;
    uint8_t v31;
    struct s_1404a7310_2 *v32;
    struct s_14243ae90_41 *v33;
    uint128_t v34;
    struct s_145020110_0 *v36;
    bool v43;
    struct s_14243ae90_40 *v45;
    int32_t v54;
    struct s_14243ae90_38 *v63;
    uint64_t local_448;
    uint64_t local_440;
    uint64_t local_438;
    uint8_t local_430[20];
    uint8_t local_418[16];
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[752];
    uint8_t local_6e[46];

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return;
    }
    v5 = v2->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = ((char *)(v7)) + v3 * v2->f0x8_32 + 848;
    v9 = *(ptr_u *)v8;
    v10 = (struct s_14243ae90_33 *)sub_1452cd000(((struct class_1461d2350 *)(VTCALL(v9, 44)(v8, v9, v7, v6))), 0x439a2ae5);
    if (v10 == NULL) {
        return;
    }
    v11 = (struct s_14243ae90_34 *)v10->f0x48_64;
    v12 = (struct s_14243ae90_35 *)v11->f0x8_64;
    if (v12 == NULL) {
        return;
    }
    if ((v12->f0x4_8 & 1) == 0) {
        return;
    }
    v13 = (struct s_14243ae90_36 *)v11->f0x10_64;
    if (v13 == NULL) {
        return;
    }
    if ((uint32_t)sub_144e66270(v13->f0xa4_32) == 0) {
        return;
    }
    *(uint64_u *)local_430 = 0;
    *(uint64_u *)&local_430[8] = 0xffffffff00000000;
    *(uint32_u *)&local_430[16] = 0;
    sub_1453c08a0(((struct s_14132ad80_0 *)(local_430)), v13->f0xa4_64);
    v14 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_430));
    if (v14 == NULL) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)a1;
    v15 = a1->f0x10_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        *(uint64_u *)&local_3e8[744] = 0;
    } else {
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            *(uint64_u *)&local_3e8[744] = 0;
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
                *(uint64_u *)&local_3e8[744] = 0;
            } else {
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) {
                    *(uint64_u *)&local_3e8[744] = 0;
                } else {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) {
                        *(uint64_u *)&local_3e8[744] = 0;
                    } else {
                        v21 = sub_1452ccf50(((struct s_1400016d0_33 *)(((char *)(v20)) + (uint32_t)v16 * v17->f0x8_32)));
                        *(uint64_u *)&local_3e8[744] = v21;
                        if (v21 != 0) goto L_b21;
                    }
                }
            }
        }
    }
    v22 = (void *)v10->f0x40_64;
    if (v22 != NULL) {
        *(uint64_u *)&local_3e8[744] = VCALL(v22, 20)(v22, 0);
    }
L_b21:
    v23 = ((char *)((void *)v10)) + 104;
    if (a1->f0x20_8 != 1) {
        v24 = a1->f0x10_32;
        v25 = (uint64_t)v24 & 0x1ffff;
        if (v25 == 0x1ffff) {
            sub_144de1380(local_6e);
            return;
        }
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 == NULL) {
            sub_144de1380(local_6e);
            return;
        }
        v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
        if (((v27 >> 17) & 0x3ff) != v24 >> 22) {
            sub_144de1380(local_6e);
            return;
        }
        v28 = v26->f0x30_32;
        if ((v27 & v28) != v28) {
            sub_144de1380(local_6e);
            return;
        }
        v29 = (void *)v26->f0x0_64;
        if (v29 == NULL) {
            sub_144de1380(local_6e);
            return;
        }
        v30 = ((char *)(v29)) + (uint32_t)v25 * v26->f0x8_32;
        v31 = *(uint8_t *)(((char *)(v30)) + 48);
        if (__builtin_expect(!!(v31 == 3), 0)) {
            v32 = ((struct s_140094bc0_1 *)(((char *)((void *)v10)) + 132));
            v10->f0x8c_32 = 0x3f800000;
            v10->f0x90_8 = 1;
            if (sub_144da31b0(((struct s_140837590_37 *)(v32))) != 0) {
                sub_142428d70(((struct s_14007b770_0 *)(v23)), 1.0f, 1.0f);
                v33 = (struct s_14243ae90_41 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                v34 = *(uint128_t *)a1;
                v35 = (uint64_t)local_3f8;
                v36 = (struct s_145020110_0 *)(v33->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v33->f0x7e_8 * 0x8ad0 + 0x8ac0));
                goto L_b24;
            }
            v37 = (uint32_t)sub_1451fcdb0(v14);
            if (v37 == 0) {
                local_448 = 0xffffffffffffffff;
            } else {
                v38 = 0;
                v39 = v37 - 1;
                do {
                    v40 = (uint32_t)(v38 + v39) >> 1;
                    v41 = (uint32_t)sub_1451fcd90(v14, v40);
                    if (v41 < 0x8da12117) {
                        v38 = v40 + 1;
                    } else {
                        if (v41 == 0x8da12117) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_448)), v14, *(uint32_u *)&local_430[12], v40);
                            v42 = local_448;
                            goto L_b73;
                        }
                        v39 = v40 - 1;
                    }
                } while ((int32_t)v38 <= (int32_t)v39);
                local_448 = 0xffffffffffffffff;
            }
            v42 = local_448;
        } else {
            if (__builtin_expect(!!(v31 != 2), 0)) {
                sub_144de1380(local_6e);
                return;
            }
            v43 = a1->f0x1c_32 != 0;
            if (v43) {
                v44 = 0;
            } else {
                sub_144552ae0(((struct s_1400016d0_33 *)(v30)));
                v44 = 0x1b4df20f;
            }
            v32 = ((struct s_140094bc0_1 *)(((char *)((void *)v10)) + 176));
            v10->f0xb8_32 = 0x3f800000;
            v10->f0xbc_8 = 1;
            if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v32))) != 0), 1)) {
                sub_142428d00(((struct s_14007b770_0 *)(v23)), 1.0f, 1.0f);
                v45 = (struct s_14243ae90_40 *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                v46 = (void *)(v45->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v45->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_408 = *(uint128_t *)a1;
                sub_145020110(((struct s_14501fd90_1 *)(v46)), &local_408, 1);
                if (v43) {
                    sub_144de1380(local_6e);
                    return;
                }
                v47 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v32)));
                v48 = *(ptr_u *)v47;
                VTCALL(v48, 3)(v47, v44, v48);
                sub_144de1380(local_6e);
                return;
            }
            if (!v43) {
                sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), v44, 0.0f, 1);
            }
            v49 = (uint32_t)sub_1451fcdb0(v14);
            if (v49 == 0) {
                local_440 = 0xffffffffffffffff;
            } else {
                v50 = 0;
                v51 = v49 - 1;
                do {
                    v52 = (uint32_t)(v50 + v51) >> 1;
                    v53 = (uint32_t)sub_1451fcd90(v14, v52);
                    if (v53 < 0x74b31be3) {
                        v50 = v52 + 1;
                    } else {
                        if (v53 == 0x74b31be3) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_440)), v14, *(uint32_u *)&local_430[12], v52);
                            v42 = local_440;
                            goto L_b73;
                        }
                        v51 = v52 - 1;
                    }
                } while ((int32_t)v50 <= (int32_t)v51);
                local_440 = 0xffffffffffffffff;
            }
            v42 = local_440;
        }
    L_b73:
        goto L_b47;
    }
    v54 = a1->f0x18_32;
    v55 = ((char *)((void *)v10)) + (int64_t)v54 * 44;
    v32 = ((struct s_140094bc0_1 *)(((char *)(v55)) + 220));
    *(uint32_u *)(((char *)(v55)) + 228) = 0x3f800000;
    *(uint8_t *)(((char *)(v55)) + 232) = 1;
    if (sub_144da31b0(((struct s_140837590_37 *)(v32))) == 0) {
        v56 = sub_144fc21d0(sub_14243b4a0((uint32_t)v54), 0);
        v57 = (uint32_t)sub_1451fcdb0(v14);
        if (v57 == 0) {
            local_438 = 0xffffffffffffffff;
        } else {
            v58 = 0;
            v59 = v57 - 1;
            do {
                v60 = (uint32_t)(v58 + v59) >> 1;
                v61 = (uint32_t)sub_1451fcd90(v14, v60);
                if (v61 < (uint32_t)v56) {
                    v58 = v60 + 1;
                } else {
                    if (v61 <= (uint32_t)v56) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_438)), v14, *(uint32_u *)&local_430[12], v60);
                        v42 = local_438;
                        goto L_b47;
                    }
                    v59 = v60 - 1;
                }
            } while ((int32_t)v58 <= (int32_t)v59);
            local_438 = 0xffffffffffffffff;
        }
        v42 = local_438;
        goto L_b47;
    }
    v62 = ((char *)((void *)v10)) + 192;
    sub_142428dd0(v23, 1.0f, 1.0f, (uint32_t)v54);
    v63 = (struct s_14243ae90_38 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)(v62)) + (int64_t)(int32_t)a1->f0x18_32 * 44 + 28)));
    v34 = *(uint128_t *)a1;
    v35 = (uint64_t)local_418;
    v36 = (struct s_145020110_0 *)(v63->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v63->f0x7e_8 * 0x8ad0 + 0x8ac0));
L_b24:
    *(uint128_t *)v35 = v34;
    sub_145020110(v36, ((void *)(v35)), 1);
    sub_144de1380(local_6e);
    return;
L_b47:
    sub_1404a7310(v10, v42, v32, ((uint64_t)(local_3e8)), 1);
    sub_144de1380(local_6e);
    return;
}

void *sub_14243b4a0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return NULL;
    }
    return *(ptr_u *)(g_1461dfa30 + ((uint64_t)a1 << 3));
}

int8_t sub_14243b4c0(int32_t a1, uint32_t a2)
{
    return (a2 > 1) & (a1 > -1);
}

void sub_14243b4d0(void *a1, void *a2)
{
    int64_t v1, v2, v4, v5, v6, v7, v9, v10;
    uint64_t v3, v8;
    void *v11;
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[248];

    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4) * -1229782938247303441;
    *(uint64_u *)local_158 = v1;
    v2 = v1 >> 1;
    if (v2 < 1) {
        return;
    }
    v3 = *(uint64_u *)local_158 - 1;
    local_140 = v3;
    v4 = v3 >> 1;
    local_148 = v3 * 240 + (uint64_t)a1;
    local_150 = v4 * 240 + (uint64_t)a1;
    for (;;) {
        v5 = v2 - 1;
        sub_140a77fa0(((struct s_140447ab0_1 *)(local_138)), ((struct s_140a77b30_0 *)(((char *)(a1)) + v5 * 240)));
        if (v2 > v4) {
            v6 = v5;
        } else {
            v7 = v5;
            do {
                v8 = v7 << 1;
                v9 = v8 + 2;
                v6 = v8 + 1;
                if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(((char *)(a1)) + v9 * 240)), ((struct s_140447ab0_1 *)(((char *)(a1)) + v6 * 240))) == 0) {
                    v6 = v9;
                }
                sub_140a77b00(((struct s_140447ab0_1 *)(((char *)(a1)) + v7 * 240)), ((struct s_140a77b30_0 *)(((char *)(a1)) + v6 * 240)));
                v7 = v6;
            } while (v7 < v4);
        }
        if ((*(uint8_t *)local_158 & 1) == 0 && v6 == v4) {
            sub_140a77b00(((struct s_140447ab0_1 *)(local_150)), ((struct s_140a77b30_0 *)(local_148)));
            v6 = local_140;
        }
        if (v6 >= v2) {
            for (;;) {
                v10 = (v6 - 1) >> 1;
                v11 = ((char *)(a1)) + v10 * 240;
                if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v11)), ((struct s_140447ab0_1 *)(local_138))) == 0) break;
                sub_140a77b00(((struct s_140447ab0_1 *)(((char *)(a1)) + v6 * 240)), ((struct s_140a77b30_0 *)(v11)));
                if (v10 < v2) {
                    v6 = v10;
                    break;
                }
                v6 = v10;
            }
        }
        sub_140a77b00(((struct s_140447ab0_1 *)(((char *)(a1)) + v6 * 240)), ((struct s_140a77b30_0 *)(local_138)));
        if (v2 > 1) {
            v2 = v5;
        } else {
            break;
        }
    }
    return;
}

void sub_14243b650(struct s_140a77b30_0 *a1, void *a2)
{
    void *v1, *v11;
    uint64_t v2, v7, v9;
    int64_t v3, v4, v5, v6, v8, v10;
    uint8_t local_128[240];

    if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 241) {
        return;
    }
    v1 = ((char *)(a2)) - 240;
    sub_140a77fa0(((struct s_140447ab0_1 *)(local_128)), ((struct s_140a77b30_0 *)(v1)));
    sub_140a77b00(((struct s_140447ab0_1 *)(v1)), a1);
    v2 = ((int64_t)((uint64_t)v1 - (uint64_t)a1) >> 4) * -1229782938247303441;
    v3 = v2 - 1;
    v4 = v3 >> 1;
    if (v4 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 << 1;
            v8 = v7 + 2;
            v5 = v7 + 1;
            if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(((char *)((void *)a1)) + v8 * 240)), ((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v5 * 240))) == 0) {
                v5 = v8;
            }
            sub_140a77b00(((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v6 * 240)), ((struct s_140a77b30_0 *)(((char *)((void *)a1)) + v5 * 240)));
            v6 = v5;
        } while (v6 < v4);
    }
    if (((uint8_t)v2 & 1) == 0 && v5 == v4) {
        sub_140a77b00(((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v4 * 240)), ((struct s_140a77b30_0 *)(((char *)((void *)a1)) + v3 * 240)));
        v5 = v3;
    }
    if (v5 < 1) {
        sub_140a77b00(((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v5 * 240)), ((struct s_140a77b30_0 *)(local_128)));
        return;
    }
    do {
        v9 = v5 - 1;
        v10 = v9 >> 1;
        v11 = ((char *)((void *)a1)) + v10 * 240;
        if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v11)), ((struct s_140447ab0_1 *)(local_128))) == 0) {
            sub_140a77b00(((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v5 * 240)), ((struct s_140a77b30_0 *)(local_128)));
            return;
        }
        sub_140a77b00(((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v5 * 240)), ((struct s_140a77b30_0 *)(v11)));
        v5 = v10;
    } while (v9 > 1);
    v5 = 0;
    sub_140a77b00(((struct s_140447ab0_1 *)(((char *)((void *)a1)) + v5 * 240)), ((struct s_140a77b30_0 *)(local_128)));
    return;
}

void sub_14243b7b0(uint64_t a1, struct s_140a77b30_0 *a2, void *a3)
{
    struct s_140a77b30_0 *v1, *v6;
    uint64_t v2, v3, v7, v8, v10, v13, v16, v19;
    struct s_140a77b30_0 *v4, *v5, *v11, *v15, *v17, *v18, *v21;
    void *v9;
    struct s_140a77b30_0 *v12, *v14;
    struct s_14243b7b0_37 *v20;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint8_t local_168[168];

    v1 = ((struct s_140a77b30_0 *)(((char *)(a3)) - 240));
    local_170 = a1;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -1229782938247303441) >> 1) * 240;
    v4 = ((struct s_140a77b30_0 *)(((char *)((void *)a2)) + v3));
    if ((int64_t)v2 < 9601) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0xeeeeeeeeeeeeeeef + 1) >> 3;
        v8 = v7 * 240;
        v9 = ((char *)((void *)a2)) + v8;
        local_180 = (uint64_t)v9;
        sub_14243bd90(a2, ((struct s_140a77b30_0 *)(v9)), ((struct s_140a77b30_0 *)(((char *)((void *)a2)) + v7 * 480)));
        v10 = v7 * 0xffffffffffffff10;
        sub_14243bd90(((struct s_140a77b30_0 *)(((char *)((void *)v4)) + v10)), v4, ((struct s_140a77b30_0 *)(((char *)((void *)v4)) + v8)));
        v6 = ((struct s_140a77b30_0 *)(((char *)((void *)v1)) + v10));
        sub_14243bd90(((struct s_140a77b30_0 *)(((char *)((void *)v1)) + v7 * 0xfffffffffffffe20)), v6, v1);
        v5 = (struct s_140a77b30_0 *)local_180;
    }
    sub_14243bd90(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        v11 = ((struct s_140a77b30_0 *)(((char *)((void *)v4)) - 240));
        if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v11)), ((struct s_140447ab0_1 *)(v4))) != 0) break;
        if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v4)), ((struct s_140447ab0_1 *)(v11))) != 0) break;
        v4 = v11;
    }
    v12 = ((struct s_140a77b30_0 *)(((char *)((void *)a2)) + 240 + v3));
    while ((uint64_t)v12 < (uint64_t)a3) {
        if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v12)), ((struct s_140447ab0_1 *)(v4))) != 0) break;
        if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v4)), ((struct s_140447ab0_1 *)(v12))) != 0) break;
        v12 = ((struct s_140a77b30_0 *)(((char *)((void *)v12)) + 240));
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    local_178 = (uint64_t)a3;
    local_180 = v13 + 5192;
    v14 = v12;
    v15 = v4;
    for (;;) {
        if ((uint64_t)v12 < (uint64_t)a3) {
            if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v4)), ((struct s_140447ab0_1 *)(v12))) == 0) {
                if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v12)), ((struct s_140447ab0_1 *)(v4))) != 0) goto L_b25;
                if (__builtin_expect(!!(v12 != v14), 1)) {
                    *(uint32_u *)&local_168[48] = 0x1ffff;
                    *(uint64_u *)&local_168[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_168[60] = 0;
                    *(uint64_u *)&local_168[68] = 0xffffffffffffffff;
                    *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_168[112] = 0;
                    *(uint64_u *)&local_168[124] = 0xffffffff00000000;
                    *(uint16_u *)&local_168[152] = 2;
                    *(uint64_u *)&local_168[116] = 0xbf8000003f800000;
                    *(uint64_u *)&local_168[136] = 0xffffffffffffffff;
                    *(uint64_u *)&local_168[144] = 0;
                    *(uint8_t *)&local_168[154] = *(uint8_t *)&local_168[154] & 0xfc;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v16 = *(uint64_u *)local_180;
                    if (v16 == 0) {
                        *(uint32_u *)&local_168[160] = 0;
                    }
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                        v16 = *(uint64_u *)local_180;
                    }
                    if (__builtin_expect(!!(v16 == 0), 0)) {
                        *(uint32_u *)&local_168[164] = 0;
                    }
                    sub_140fac130(((struct s_140447ab0_1 *)(local_168)), ((struct s_140447ab0_1 *)(v14)));
                    sub_140a77b30(v14);
                    sub_140a77b00(((struct s_140447ab0_1 *)(v14)), v12);
                    sub_140a77b00(((struct s_140447ab0_1 *)(v12)), ((struct s_140a77b30_0 *)(local_168)));
                }
                v14 = ((struct s_140a77b30_0 *)(((char *)((void *)v14)) + 240));
            }
            v12 = ((struct s_140a77b30_0 *)(((char *)((void *)v12)) + 240));
            continue;
        }
    L_b25:
        if ((uint64_t)v15 > (uint64_t)a2) {
            for (;;) {
                v17 = ((struct s_140a77b30_0 *)(((char *)((void *)v15)) - 240));
                if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v17)), ((struct s_140447ab0_1 *)(v4))) == 0) {
                    if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(v4)), ((struct s_140447ab0_1 *)(v17))) != 0) break;
                    v18 = ((struct s_140a77b30_0 *)(((char *)((void *)v4)) - 240));
                    if (v15 == v4) {
                        v4 = v18;
                        goto continue_b38;
                    }
                    *(uint32_u *)&local_168[48] = 0x1ffff;
                    *(uint64_u *)&local_168[52] = 0xffffffffffffffff;
                    *(uint64_u *)&local_168[60] = 0;
                    *(uint64_u *)&local_168[68] = 0xffffffffffffffff;
                    *(v256_u *)&local_168[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_168[112] = 0;
                    *(uint64_u *)&local_168[124] = 0xffffffff00000000;
                    *(uint16_u *)&local_168[152] = 2;
                    *(uint64_u *)&local_168[116] = 0xbf8000003f800000;
                    *(uint64_u *)&local_168[136] = 0xffffffffffffffff;
                    *(uint64_u *)&local_168[144] = 0;
                    *(uint8_t *)&local_168[154] = *(uint8_t *)&local_168[154] & 0xfc;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v19 = *(uint64_u *)local_180;
                    if (v19 == 0) {
                        *(uint32_u *)&local_168[160] = 0;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = *(uint64_u *)local_180;
                    }
                    if (v19 == 0) {
                        *(uint32_u *)&local_168[164] = 0;
                    }
                    sub_140fac130(((struct s_140447ab0_1 *)(local_168)), ((struct s_140447ab0_1 *)(v18)));
                    sub_140a77b30(v18);
                    sub_140a77b00(((struct s_140447ab0_1 *)(v18)), v17);
                    sub_140a77b00(((struct s_140447ab0_1 *)(v17)), ((struct s_140a77b30_0 *)(local_168)));
                    v4 = v18;
                }
            continue_b38:
                if ((uint64_t)v17 <= (uint64_t)a2) goto L_b43;
                v15 = v17;
            }
        }
        v17 = v15;
    L_b43:
        if ((uint64_t)v12 == local_178 && v17 == a2) {
            v20 = (struct s_14243b7b0_37 *)local_170;
            v20->f0x0_64 = (uint64_t)v4;
            v20->f0x8_64 = (uint64_t)v14;
            return;
        }
        if (v17 == a2) {
            if (v14 != v12) {
                sub_140a77fa0(((struct s_140447ab0_1 *)(local_168)), v4);
                sub_140a77b00(((struct s_140447ab0_1 *)(v4)), v14);
                sub_140a77b00(((struct s_140447ab0_1 *)(v14)), ((struct s_140a77b30_0 *)(local_168)));
            }
            v14 = ((struct s_140a77b30_0 *)(((char *)((void *)v14)) + 240));
            sub_140a77fa0(((struct s_140447ab0_1 *)(local_168)), v4);
            sub_140a77b00(((struct s_140447ab0_1 *)(v4)), v12);
            sub_140a77b00(((struct s_140447ab0_1 *)(v12)), ((struct s_140a77b30_0 *)(local_168)));
            v12 = ((struct s_140a77b30_0 *)(((char *)((void *)v12)) + 240));
            a3 = (void *)local_178;
            v4 = ((struct s_140a77b30_0 *)(((char *)((void *)v4)) + 240));
            v15 = a2;
        } else {
            v15 = ((struct s_140a77b30_0 *)(((char *)((void *)v17)) - 240));
            if ((uint64_t)v12 == local_178) {
                v21 = ((struct s_140a77b30_0 *)(((char *)((void *)v4)) - 240));
                if (v17 != v4) {
                    sub_140a77fa0(((struct s_140447ab0_1 *)(local_168)), v15);
                    sub_140a77b00(((struct s_140447ab0_1 *)(v15)), v21);
                    sub_140a77b00(((struct s_140447ab0_1 *)(v21)), ((struct s_140a77b30_0 *)(local_168)));
                }
                v14 = ((struct s_140a77b30_0 *)(((char *)((void *)v14)) - 240));
                sub_140a77fa0(((struct s_140447ab0_1 *)(local_168)), v21);
                sub_140a77b00(((struct s_140447ab0_1 *)(v21)), v14);
                sub_140a77b00(((struct s_140447ab0_1 *)(v14)), ((struct s_140a77b30_0 *)(local_168)));
                a3 = (void *)local_178;
                v4 = v21;
            } else {
                sub_140a77fa0(((struct s_140447ab0_1 *)(local_168)), v12);
                sub_140a77b00(((struct s_140447ab0_1 *)(v12)), v15);
                sub_140a77b00(((struct s_140447ab0_1 *)(v15)), ((struct s_140a77b30_0 *)(local_168)));
                v12 = ((struct s_140a77b30_0 *)(((char *)((void *)v12)) + 240));
                a3 = (void *)local_178;
            }
        }
    }
}

void sub_14243bd90(struct s_140a77b30_0 *a1, struct s_140a77b30_0 *a2, struct s_140a77b30_0 *a3)
{
    uint8_t local_118[248];

    if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(a2)), ((struct s_140447ab0_1 *)(a1))) != 0) {
        sub_140a77fa0(((struct s_140447ab0_1 *)(local_118)), a2);
        sub_140a77b00(((struct s_140447ab0_1 *)(a2)), a1);
        sub_140a77b00(((struct s_140447ab0_1 *)(a1)), ((struct s_140a77b30_0 *)(local_118)));
    }
    if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(a3)), ((struct s_140447ab0_1 *)(a2))) != 0) {
        sub_140a77fa0(((struct s_140447ab0_1 *)(local_118)), a3);
        sub_140a77b00(((struct s_140447ab0_1 *)(a3)), a2);
        sub_140a77b00(((struct s_140447ab0_1 *)(a2)), ((struct s_140a77b30_0 *)(local_118)));
        if ((uint8_t)sub_140a77bd0(((struct s_140a77bd0_0 *)(a2)), ((struct s_140447ab0_1 *)(a1))) != 0) {
            sub_140a77fa0(((struct s_140447ab0_1 *)(local_118)), a2);
            sub_140a77b00(((struct s_140447ab0_1 *)(a2)), a1);
            sub_140a77b00(((struct s_140447ab0_1 *)(a1)), ((struct s_140a77b30_0 *)(local_118)));
        }
    }
    return;
}

void sub_14243be60(uint32_t a1, int32_t a2, struct s_14588a9f0_2 *a3)
{
    struct s_14154e7e0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5, v7, v8;
    void *v4;
    struct s_14243be60_32 *v6;
    uint128_t v9, v10;
    uint8_t local_4c[20];

    if (a2 > 2) {
        return;
    }
    v1 = (struct s_14154e7e0_0 *)sub_14243bf90(a1);
    if (v1 == NULL) {
        return;
    }
    if (sub_14154e7e0(v1) == 0) {
        if (sub_14588ac30(v1) == 0) {
            if (sub_14588ac40(v1) == 0) {
                if (sub_141b95ba0(v1) == 0) {
                    return;
                }
            }
        }
    }
    sub_14588a9f0(local_4c, v1, a3);
    v2 = *(uint32_u *)local_4c;
    if (v2 > 0xfffffffd) {
        return;
    }
    v3 = (int64_t)a2 << 4;
    v4 = ((char *)((void *)g_149e711b0)) + v3;
    v5 = v3 + (uint64_t)g_149e711b8;
    if (*(uint32_u *)v5 == a1) {
        v6 = ((struct s_140057c80_38 *)(*(ptr_u *)v4));
        if (v6 != NULL && v6->f0x1c_32 == v2) {
            return;
        }
    }
    if (a2 != 2) {
        v7 = (uint32_t)(a2 == 0) << 4;
        if (*(uint32_u *)(g_149e711b8 + v7) == a1) {
            v8 = v7 + (uint64_t)g_149e711b0;
            v9 = *(uint128_u *)v8;
            *(uint128_t *)&local_4c[4] = *(uint128_u *)v4;
            v10 = *(uint128_t *)&local_4c[4];
            *(uint128_u *)v4 = v9;
            *(uint128_u *)v8 = v10;
            return;
        }
    }
    if (*(uint64_u *)v4 != 0) {
        sub_1408925f0(v4);
        *(uint128_u *)v4 = 0;
    }
    *(uint32_u *)v5 = a1;
    *(uint64_u *)v4 = ((uint64_u)(sub_144e665b0(((struct s_140c66920_0 *)(&g_149e711e0)), v2, 0xffffffff, 0, 3)));
    return;
}

uint64_t sub_14243bf90(uint32_t a1)
{
    return ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(0))), a1, 23)));
}

void sub_14243bfc0(struct s_141bb0580_1 *a1, void *a2, struct s_1425bec80_1 *a3)
{
    uint32_t v1, v3, v6, v7;
    struct s_1451fcd90_0 *v2;
    uint64_t v4, v5;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[20];
    uint8_t local_40[8];

    sub_141bb0580(((struct s_140196350_32 *)(local_40)), a1, 0);
    sub_145213ee0(((struct s_140196350_32 *)(local_40)), ((struct s_140196350_32 *)(local_58)));
    if (*(uint32_u *)local_58 - 1 > 0xfffffffc) {
        return;
    }
    *(uint32_u *)&local_58[8] = 0;
    sub_145213ee0(((struct s_140196350_32 *)(local_40)), ((struct s_140196350_32 *)(&local_68)));
    sub_145213ee0(((struct s_140196350_32 *)(&local_68)), ((struct s_140196350_32 *)(local_70)));
    v1 = *(uint32_u *)local_70;
    *(uint32_u *)&local_58[12] = v1;
    v2 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v1, 49);
    if (v2 == NULL) {
        return;
    }
    *(ptr_u *)local_58 = v2;
    *(uint32_u *)&local_58[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < 0x5436c1bd) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x5436c1bd) {
                    sub_145213f90(((struct s_140196350_32 *)(local_70)), v2, 0xffffffff, v6);
                    goto L_b11;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    *(uint64_u *)local_70 = 0xffffffffffffffff;
L_b11:
    sub_145213ee0(((struct s_140196350_32 *)(local_70)), ((struct s_140196350_32 *)(&local_68)));
    if (local_68 - 1 > 0xfffffffc) {
        sub_14243c170(((struct s_140365640_2 *)(local_58)), ((struct s_140196350_32 *)(&local_60)), 0x5436c1bd);
        sub_145213ee0(((struct s_140196350_32 *)(&local_60)), ((struct s_140196350_32 *)(&local_68)));
        if (local_68 - 1 <= 0xfffffffc) {
            sub_1425bec80(local_60, a3, ((uint64_t)(a2)));
        }
    } else {
        sub_140263a30(v1, a3, ((uint64_t)(a2)), 1);
    }
    return;
}

void sub_14243c170(struct s_14243c170_0 *a1, struct s_14243c170_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v6;
    struct s_1451fcd90_0 *v2;
    struct s_145006910_0 *v4;
    uint64_t v5, v7;
    uint8_t local_a8[20];
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;

    sub_1412f2570(((struct s_1407e85d0_32 *)(a1->f0x0_64)), &local_68, a3, 49);
    sub_145213ee0(((struct s_140196350_32 *)(&local_68)), ((struct s_140196350_32 *)(local_a8)));
    if (*(uint32_u *)local_a8 - 1 > 0xfffffffc) {
        v1 = 0;
        for (;;) {
            v2 = (struct s_1451fcd90_0 *)a1->f0x0_64;
            if (v1 >= (uint32_t)sub_1451fcdb0(v2)) break;
            sub_145213f90(((struct s_140196350_32 *)(&local_70)), v2, 0xffffffff, v1);
            v3 = a1->f0xc_32;
            sub_145213ee0(((struct s_140196350_32 *)(&local_70)), ((struct s_140196350_32 *)(local_a8)));
            if (*(uint32_u *)local_a8 == v3) goto continue_b10;
            *(uint128_t *)local_88 = 0;
            v4 = (struct s_145006910_0 *)sub_144ddb100(1);
            v5 = local_70;
            if ((uint8_t)sub_145217d90(v4, v5, ((struct s_140194450_2 *)(local_88))) == 0) goto continue_b10;
            if ((uint32_t)sub_144dd3460(((void *)(*(uint64_u *)local_88)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_88[8]))) != 49) goto continue_b10;
            *(uint64_u *)local_90 = v5;
            *(uint32_u *)&local_a8[8] = 0;
            *(uint32_u *)&local_a8[16] = 0;
            sub_145213ee0(((struct s_140196350_32 *)(local_90)), ((struct s_140196350_32 *)(&local_60)));
            v6 = local_60;
            *(uint32_u *)&local_a8[12] = v6;
            v7 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v6, 49)));
            *(uint64_u *)local_a8 = 0;
            if (v7 != 0) {
                *(uint64_u *)local_a8 = v7;
                *(uint32_u *)&local_a8[16] = *(uint32_u *)(g_14ab7f610 + ((int64_t)*(int32_u *)(((char *)(sub_144ddb100(1))) + 172) << 2));
            }
            sub_14243c170(((struct s_140365640_2 *)(local_a8)), a2, a3);
            sub_145213ee0(a2, ((struct s_140196350_32 *)(local_90)));
            if (__builtin_expect(!!(*(uint32_u *)local_90 - 1 < 0xfffffffd), 1)) {
                return;
            }
        continue_b10:
            v1 = v1 + 1;
        }
        a2->f0x0_64 = 0xffffffffffffffff;
    } else {
        a2->f0x0_64 = local_68;
    }
    return;
}

uint64_t sub_14243c330(void *a1, int32_t a2, uint32_t a3)
{
    void *v1, *v7;
    struct s_14243c330_32 *v2;
    uint32_t v3, v5, v6;
    struct s_14243c330_33 *v4;
    struct s_14243c330_34 *v8;

    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v1 = (void *)&g_14ab6c948;
    } else {
        v1 = ((char *)(a1)) + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    }
    v2 = ((struct s_140003730_35 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_14243c330_34 *)sub_14523f870(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
        if (v8 != NULL && v8->f0x6b8_32 == a3) {
            return (uint64_t)v8 + 848;
        }
    }
    return 0;
}

void *sub_14243c3f0(void *a1, int32_t a2, uint32_t a3)
{
    struct s_14243c3f0_32 *v1;
    struct s_14243c3f0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14243c3f0_34 *v4;
    void *v7;
    struct s_14243c3f0_35 *v8;

    if (a1 == NULL) {
        return NULL;
    }
    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v1 = (struct s_14243c3f0_32 *)&g_14ab6c948;
    } else {
        v1 = ((struct s_14243c3f0_32 *)(((char *)(a1)) + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136));
    }
    v2 = (struct s_14243c3f0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return NULL;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0) {
        return NULL;
    }
    if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return NULL;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 != NULL) {
        v8 = (struct s_14243c3f0_35 *)sub_14523f870(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156));
        if (__builtin_expect(!!(v8 != NULL && v8->f0x6b8_32 == a3), 0)) {
            return ((char *)((void *)v8)) + 848;
        }
    }
    return NULL;
}

int8_t sub_14243c4c0(uint32_t a1)
{
    if (a1 != 5 || *(int32_u *)&g_14aaf30e0 < 1) {
        return (*(int32_u *)&g_14aaf30cc < 1) | (a1 != 6);
    }
    return 0;
}

void sub_14243c4f0(struct s_14243c4f0_0 *a1, uint8_t a2)
{
    a1->f0x4c_32 = 3;
    a1->f0x66_8 = a2;
    return;
}

void sub_14243c500(struct s_14243c500_0 *a1)
{
    uint32_t v1, v5, v8, v9, v11, v14;
    struct s_14243c500_32 *v2, *v15;
    void *v3;
    struct s_1451fcd90_0 *v4;
    uint64_t v6, v7, v10, v12;
    struct s_1408404b0_0 *v13;
    uint64_t local_3f0;
    uint32_t local_3e8;
    uint32_t local_3e0;
    uint8_t local_3d8[29];
    uint8_t local_5e[24];

    if (a1->f0x67_8 != 1) {
        return;
    }
    v1 = a1->f0x50_32;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        a1->f0x50_32 = 1;
        break;
    case 1:
        v2 = (struct s_14243c500_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            *(uint32_u *)&local_3d8[24] = 6;
            *(uint8_t *)&local_3d8[28] = 4;
            *(uint32_u *)&local_3d8[16] = 0xffffffff;
            *(ptr_u *)&local_3d8[8] = (void *)sub_14243c760;
            *(ptr_u *)local_3d8 = (void *)sub_14243c780;
            *(uint32_u *)&local_3d8[20] = a1->f0x8_32;
            v2 = (struct s_14243c500_32 *)sub_14157ef10(((struct s_14157ef20_1 *)(local_3d8)));
            a1->f0x20_64 = (uint64_t)v2;
            if (v2 == NULL) break;
        }
        if (v2->f0x50_32 == 1) {
            a1->f0x50_32 = 2;
        }
        break;
    case 2:
        v3 = ((char *)((void *)a1)) + 24;
        if (sub_144da31b0(((struct s_140837590_37 *)(v3))) == 0) {
            v4 = (struct s_1451fcd90_0 *)a1->f0x30_64;
            v5 = (uint32_t)sub_1451fcdb0(v4);
            if (__builtin_expect(!!(v5 != 0 && v4 != NULL), 1)) {
                v6 = 0;
                v7 = v5 - 1;
                do {
                    v8 = (uint32_t)(v6 + v7) >> 1;
                    v9 = (uint32_t)sub_1451fcd90(v4, v8);
                    if (v9 < 0xa208117f) {
                        v6 = v8 + 1;
                    } else {
                        if (v9 == 0xa208117f) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_3f0)), v4, a1->f0x3c_32, v8);
                            goto L_b21;
                        }
                        v7 = v8 - 1;
                    }
                } while ((int32_t)v6 <= (int32_t)v7);
            }
            local_3f0 = 0xffffffffffffffff;
        L_b21:
            v10 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(local_3d8)));
            if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_3d8 = v10 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e0)));
                v11 = local_3e0;
                sub_145213ee0(((struct s_140196350_32 *)(&local_3f0)), ((struct s_140196350_32 *)(&local_3e8)));
                if (v11 != local_3e8) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
                    v12 = local_3f0;
                    *(uint8_t *)&local_5e[23] = *(uint8_t *)&g_146d82750;
                    sub_140f29110(((struct class_1465fb480 *)(&g_14ab43450)), v12, ((struct s_1409d8bb0_32 *)(v3)), local_3d8);
                    sub_144de1380(local_5e);
                }
            }
        }
        v13 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v3)));
        if (v13 != NULL) {
            v14 = (uint32_t)sub_1408404b0(v13, ((struct class_1465f4550 *)(*(uint64_u *)(a1->f0x20_64 + 72))), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            if (v14 != 2) {
                if (v14 != 1) break;
                sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v3))))));
                a1->f0x50_32 = 4;
                break;
            }
        }
        a1->f0x50_32 = 3;
        break;
    case 3:
        sub_1424045c0(a1);
        v15 = (struct s_14243c500_32 *)a1->f0x20_64;
        if (v15 != NULL) {
            sub_1420cdfb0(v15, 0xffffffff);
            a1->f0x20_64 = 0;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

int8_t sub_14243c760(int32_t a1)
{
    struct s_14243c760_32 *v1;

    v1 = ((struct s_140082520_32 *)(*(ptr_u *)(g_14aac19d0 + ((int64_t)a1 << 3))));
    if (v1 == NULL) {
        return 1;
    }
    return v1->f0x50_32 == 0;
}

uint64_t sub_14243c780(int32_t a1)
{
    uint64_t v1;
    struct s_14243c780_32 *v2;

    v1 = a1;
    v2 = ((struct class_1461dde10 *)(*(ptr_u *)(g_14aac19d0 + (v1 << 3))));
    if (v2 != NULL) {
        v1 = ((uint64_t (*)(FD_ANYARGS))sub_1424045c0)(v2, 208);
        v2->f0x20_64 = 0;
    }
    return v1;
}

void sub_14243c7b0(struct s_14243c7b0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v22;
    void *v2;
    uint128_t v3, v4, v5, v10, v11, v12, v13, v15, v16, v19, v20;
    struct s_144dece10_1 *v6;
    int64_t v7;
    uint64_t v8, v9, v14, v17, v18, v24, v25;
    struct s_14243c7b0_32 *v21;
    float v23;
    uint8_t local_3f4[4];
    uint8_t local_3f0[7];
    uint128_t local_3e8;
    uint8_t local_3d8[72];
    uint8_t local_390[680];
    uint8_t local_5e[38];

    if (__builtin_expect(!!(a1->f0x1e4_8 != 0), 0)) {
        return;
    }
    v1 = (uint32_t)sub_144e66270((uint32_t)a4);
    if (v1 == 0xe38fcf16) {
        return;
    }
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a3)) + 16;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)a3, *(uint128_u *)v2)) & 7) != 0) {
        return;
    }
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)(((char *)((void *)a1)) + 48));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (!(4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))))) {
        return;
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (!(v6 == NULL)) {
        sub_144dece10(local_3f4, v6);
        v7 = *(uint16_u *)local_3f4;
        v8 = *(uint16_u *)&local_3f4[2];
    } else {
        *(uint32_u *)local_3f4 = 0xfffcffff;
        v7 = (__clobbered_rcx & 0xffffffffffff0000) | 0xffff;
        v8 = ((uint64_t)v6 & 0xffffffffffff0000) | 0xfffc;
    }
    if ((uint8_t)sub_144d9d7a0(v7, v8) == 0) {
        return;
    }
    v9 = *(uint64_u *)&g_14ab7ef38;
    v10 = *(uint32_u *)a3;
    v11 = *(uint128_u *)v2;
    v12 = v_shuffle32x4(v11, v11, 0, 1, 2, 0);
    v13 = v_shuffle32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 4), 0, 3, 4, 5);
    v14 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
    v15 = v_shuffle32x4(v13, v13, 0, 2, 7, 5);
    v16 = v_fmin_x86_32x4(v15, v12);
    v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v18;
    v19 = v_sitof32x4(insert128(insert128((uint128_t)(uint32_t)v18, (uint32_t)v17, 32, 32), (uint32_t)v14, 64, 32) & u128(0x7fffff007fffff, 0x7fffff007fffff));
    v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 1, 6, 4), v_fmul32x4(v_fsub32x4(v_fmax_x86_32x4(v15, v12), v16), u128(0x3400000034000000, 0x3400000034000000)), v16);
    v21 = (struct s_14243c7b0_32 *)sub_140221da0();
    if (v21 != NULL) {
        sub_140222100(v21, 0, 20.0f, 0, 500);
        local_3e8 = v20;
        sub_1451c5ee0(v21, &local_3e8);
        sub_140221e90(v21, *(uint32_u *)local_3f4);
        v21->f0xbd7_8 = v21->f0xbd7_8 | 0xa;
        v21->f0xbd5_8 = 2;
    }
    *(uint32_u *)local_3f0 = 0;
    *(uint16_u *)&local_3f0[4] = 0xffff;
    *(uint8_t *)&local_3f0[6] = 15;
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    *(ptr_u *)&local_390[672] = v21;
    *(uint128_t *)local_3d8 = v20;
    *(uint32_u *)&local_390[260] = 0;
    v22 = *(uint32_u *)&local_3d8[68];
    v23 = *(float_u *)(a1->f0x10_64 + 64) * a1->f0x20_f32;
    if (v22 != 0) {
        v24 = (uint64_t)local_390;
        v25 = (uint64_t)v22 << 3;
        do {
            if (*(uint32_u *)v24 == 0x74e63584) {
                *(float_u *)(v24 + 4) = v23;
                goto L_14243ca02;
            }
            v24 = v24 + 8;
            v25 = v25 - 8;
        } while (v25 != 0);
    }
    sub_14544b920(((struct s_1402232b0_2 *)(local_3d8)), 0x74e63584, v23, 1);
L_14243ca02:
    sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), a4, ((struct s_1409d8bb0_32 *)(local_3f0)), local_3d8);
    if (sub_144da31b0(((struct s_140837590_37 *)(local_3f0))) != 0) {
        a1->f0x1e4_8 = 1;
    }
    sub_144de1380(local_5e);
    return;
}

void sub_14243ca60(void)
{
    uint64_t v1;
    uint8_t local_18[16];

    if (*(uint64_u *)&g_14aab7e68 == 0) {
        *(uint128_t *)local_18 = 0;
        sub_1405dc890(0x5f631270, &g_14aab7e68, ((struct s_1400095e0_32 *)(local_18)), 1);
        sub_1407b0760(((struct s_1404cd4d0_32 *)(local_18)));
        v1 = *(uint64_u *)&local_18[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    return;
}

uint64_t sub_14243cab0(struct s_142407a50_0 *a1, uint32_t a2)
{
    struct s_14243cae0_0 *v1;

    v1 = (struct s_14243cae0_0 *)sub_1424079b0(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14243cae0(v1);
}

uint64_t sub_14243cae0(struct s_14243cae0_0 *a1)
{
    struct s_14243cae0_32 *v1;
    struct s_14243cae0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_14243cae0_34 *v4;
    void *v7;

    v1 = (struct s_14243cae0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14243cae0_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) == 0) {
        if ((v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                return ((uint64_t)(sub_14523f870(*(uint32_u *)(((char *)(v7)) + v5 * v4->f0x8_32 + 156))));
            }
        }
    }
    return 0;
}

int8_t sub_14243cb60(void)
{
    return *(uint8_t *)&g_147593e90;
}

int8_t sub_14243cb70(uint64_t a1)
{
    bool v1;

    v1 = (uint8_t)sub_1423d7400(a1) != 3;
    return v1;
}

void sub_14243cb90(void)
{
    struct s_14243cc00_1 *v1;
    uint64_t v2;
    uint8_t local_260[592];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        v2 = sub_1410a9b70();
        if (__builtin_expect(!!((((uint32_t)v2 == 3) | ((uint8_t)sub_1410a9b80() ^ 1)) != 0), 0)) {
            sub_142437860(1, 0, 0xffffffff); return;
        }
        sub_14243cc00(((struct class_1466e56c0 *)(local_260)), v1);
        sub_140365c60(((struct s_14019a870_32 *)(local_260)));
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_260))->dtor();
    }
    return;
}

void sub_14243cc00(struct s_14243cc00_0 *a1, struct s_14243cc00_1 *a2)
{
    struct s_14399c030_0 *v1;
    uint32_t v2, v4, v6, v9, v10, v13, v15, v16, v17, v19, v23;
    struct s_14243cc00_32 *v3, *v20;
    void *v5, *v8, *v11, *v14;
    uint8_t v7;
    uint128_t v12;
    uint64_t v18, v21, v22, v24;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (sub_1402eb370(a2, 0) == 0) {
        sub_14243cef0(a1, 0, 8);
        a1->f0x4c_32 = f32_to_i64_trunc(*(float_u *)(g_1475a1254 + ((uint64_t)*(uint8_t *)&g_1475a1260 << 2)));
    } else {
        local_4c = 0;
        v1 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            *(ptr_u *)local_38 = local_48;
            *(ptr_u *)&local_38[8] = (void *)sub_14243cee0;
            *(ptr_u *)local_48 = &local_4c;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_14399c030(v1, ((struct s_140007b80_0 *)(local_38)));
            v2 = local_4c;
            if (v2 == 1) {
                v3 = (struct s_14243cc00_32 *)sub_144d9c140(4, 4);
                v3->f0x0_32 = 9;
                v4 = 1;
                goto L_b21;
            }
            if (v2 != 0) {
                v5 = (void *)sub_144d9c140(4, 4);
                *(uint32_u *)v5 = 10;
                v3 = (struct s_14243cc00_32 *)sub_144d9c140(4, 8);
                v3->f0x0_32 = *(uint32_u *)v5;
                sub_144d9c130(((uint64_t)(v5)));
                v3->f0x4_32 = 11;
                v4 = 2;
                goto L_b21;
            }
        }
        *(uint128_t *)local_48 = 0;
        sub_140367250(((struct s_140003fc0_0 *)(local_48)), ((struct s_1400095e0_32 *)(&g_14a9fbdd8)));
        v6 = *(uint32_u *)local_48;
        v7 = 1;
        if (v6 != 0) {
            v8 = *(ptr_u *)&local_48[8];
            v9 = v6 - 1;
            v10 = v9 & 0x6b93de;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, u128(0x2828282828282828, 0x2828282828282828)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 5)) == 0x35c9ef28) {
                            v7 = (v16 | (v10 << 4)) == -1;
                            goto break_b16;
                        }
                        v17 = (v15 - 1) & v15;
                        v15 = v17;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v10 = (v10 + 1) & v9;
            }
        }
    break_b16:
        sub_14106a0d0(((struct s_140003fc0_0 *)(local_48)));
        v18 = *(uint64_u *)&local_48[8];
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v3 = (struct s_14243cc00_32 *)sub_144d9c140(4, 4);
        if (v7 != 0) {
            v19 = 0;
        } else {
            v3->f0x0_32 = 7;
            v20 = (struct s_14243cc00_32 *)sub_144d9c140(4, 8);
            v20->f0x0_32 = v3->f0x0_32;
            sub_144d9c130(((uint64_t)(v3)));
            v19 = 1;
            v3 = v20;
        }
        *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)v19 << 2)) = 8;
        v4 = v19 + 1;
    L_b21:
        v21 = *(uint64_u *)&g_14ab7ef38;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v22;
        v23 = *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)(((uint32_t)v22 & 0x7fffffff) % v4) << 2));
        sub_14243cef0(a1, 0, v23);
        a1->f0x4c_32 = f32_to_i64_trunc(*(float_u *)(g_1475a1254 + ((uint64_t)*(uint8_t *)&g_1475a1260 << 2)));
        if (v23 == 7) {
            *(uint128_t *)local_48 = 0;
            sub_140367250(((struct s_140003fc0_0 *)(local_48)), ((struct s_1400095e0_32 *)(&g_14a9fbdd8)));
            sub_1424379e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_140003fc0_0 *)(local_48)));
            sub_14106a0d0(((struct s_140003fc0_0 *)(local_48)));
            v24 = *(uint64_u *)&local_48[8];
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
        }
        sub_144d9c130(((uint64_t)(v3)));
    }
    return;
}
