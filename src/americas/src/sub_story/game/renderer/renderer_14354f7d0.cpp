#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057530.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/control/control_14006fb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bade0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bafa0.h"
#include "americas/src/sub_story/game/system/system_1400ea420.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/system/system_140329a70.h"
#include "americas/src/sub_story/game/text/text_140341fc0.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc640.h"
#include "americas/src/sub_story/game/stats/stats_1404f4be0.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/script/script_14068b1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c6580.h"
#include "americas/src/sub_story/game/peds/peds_1407b9bd0.h"
#include "americas/src/sub_story/game/text/text_1407bb7f0.h"
#include "americas/src/sub_story/game/text/text_1407bb8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/network/network_1407df100.h"
#include "americas/src/sub_story/game/renderer/renderer_14082c530.h"
#include "americas/src/sub_story/game/peds/peds_14087f1f0.h"
#include "americas/src/sub_story/game/audio/audio_14092e890.h"
#include "americas/src/sub_story/game/scene/scene_1409536b0.h"
#include "americas/src/sub_story/game/scene/scene_140956cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d3a0.h"
#include "americas/src/sub_story/game/audio/audio_140a2d5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2d5f0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a74a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d0f0.h"
#include "americas/src/sub_story/game/system/system_140af54f0.h"
#include "americas/src/sub_story/game/system/system_140af7130.h"
#include "americas/src/sub_story/game/camera/camera_140b39720.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccc430.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/audio/audio_140fda900.h"
#include "americas/src/sub_story/game/renderer/renderer_141024b70.h"
#include "americas/src/sub_story/game/renderer/renderer_141116f00.h"
#include "americas/src/sub_story/game/renderer/renderer_141117b00.h"
#include "americas/src/sub_story/game/streaming/streaming_141281f70.h"
#include "americas/src/sub_story/game/stats/stats_1412bce40.h"
#include "americas/src/sub_story/game/peds/peds_1412d7890.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0840.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a0fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141524390.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/physics/physics_1416c8250.h"
#include "americas/src/sub_story/game/audio/audio_1417a7eb0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/stats/stats_141ca7450.h"
#include "americas/src/sub_story/game/audio/audio_141cd7bf0.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc70.h"
#include "americas/src/sub_story/game/animation/animation_141db27b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc56b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/task/ai_141e32670.h"
#include "americas/src/sub_story/game/renderer/renderer_141eb9c20.h"
#include "americas/src/sub_story/game/task/ai_141eea9e0.h"
#include "americas/src/sub_story/game/physics/physics_142033540.h"
#include "americas/src/sub_story/game/renderer/renderer_142033570.h"
#include "americas/src/sub_story/game/renderer/renderer_142035410.h"
#include "americas/src/sub_story/game/renderer/renderer_1420356a0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1435578d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143557980.h"
#include "americas/src/sub_story/game/frontend/frontend_143557a50.h"
#include "americas/src/sub_story/game/frontend/frontend_143557dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435584a0.h"
#include "americas/src/sub_story/game/text/text_1435587b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435587f0.h"
#include "americas/src/sub_story/game/text/text_143558b30.h"
#include "americas/src/sub_story/game/renderer/renderer_143558bd0.h"
#include "americas/src/sub_story/game/text/text_143558ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_143558f80.h"
#include "americas/src/sub_story/game/text/text_1435592c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143559360.h"
#include "americas/src/sub_story/game/text/text_1435596a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143559740.h"
#include "americas/src/sub_story/game/text/text_143559a70.h"
#include "americas/src/sub_story/game/renderer/renderer_143559b10.h"
#include "americas/src/sub_story/game/text/text_143559e20.h"
#include "americas/src/sub_story/game/weapons/weapons_143559e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14355a380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"
#include "americas/src/sub_story/game/renderer/fireVolumes.h"
#include "americas/src/sub_story/game/script/script_145bfbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede370.h"
#include "americas/src/sub_story/game/renderer/renderer_145ede6d0.h"

void sub_14354f7d0(void)
{
    sub_14355a380(); return;
}

void sub_14354f7e0(void)
{
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_148769d38)));
    sub_1424957a0(((struct class_146197d60 *)(*(uint64_u *)&g_148769d30))); return;
}

void sub_14354f800(void)
{
    uint64_t v1, v2;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148769db0)));
    v1 = *(uint64_u *)&g_148769db8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148769db8 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148769da0)));
    v2 = *(uint64_u *)&g_148769da8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148769da8 = 0;
    return;
}

void sub_14354f860(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148769de4 = 0;
    v1 = *(uint64_u *)&g_148769de8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148769de0 = 0;
    *(uint64_u *)&g_148769de8 = 0;
    *(uint32_u *)&g_148769dd4 = 0;
    v2 = *(uint64_u *)&g_148769dd8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148769dd0 = 0;
    *(uint64_u *)&g_148769dd8 = 0;
    return;
}

void sub_14354f8d0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148769e04 = 0;
    v1 = *(uint64_u *)&g_148769e08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148769e00 = 0;
    *(uint64_u *)&g_148769e08 = 0;
    *(uint32_u *)&g_148769df4 = 0;
    v2 = *(uint64_u *)&g_148769df8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148769df0 = 0;
    *(uint64_u *)&g_148769df8 = 0;
    return;
}

void sub_14354f940(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148769e24 = 0;
    v1 = *(uint64_u *)&g_148769e28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148769e20 = 0;
    *(uint64_u *)&g_148769e28 = 0;
    *(uint32_u *)&g_148769e14 = 0;
    v2 = *(uint64_u *)&g_148769e18;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148769e10 = 0;
    *(uint64_u *)&g_148769e18 = 0;
    return;
}

void sub_14354f9b0(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148769e44 = 0;
    v1 = *(uint64_u *)&g_148769e48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148769e40 = 0;
    *(uint64_u *)&g_148769e48 = 0;
    *(uint32_u *)&g_148769e34 = 0;
    v2 = *(uint64_u *)&g_148769e38;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148769e30 = 0;
    *(uint64_u *)&g_148769e38 = 0;
    return;
}

void sub_14354fa20(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14876a750))->dtor(); return;
}

void sub_14354fa30(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14876d038))->dtor(); return;
}

void sub_14354fa40(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14876e9bc = 0;
    v1 = *(uint64_u *)&g_14876e9c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14876e9b8 = 0;
    *(uint64_u *)&g_14876e9c0 = 0;
    return;
}

void sub_14354fa80(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14876e9e8))->dtor(); return;
}

void sub_14354fa90(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_14876f2a0))->dtor(); return;
}

void sub_14354faa0(void)
{
    uint32_t v1;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v7, v8;
    uint16_t v5;

    *(ptr_u *)&g_1492acb60 = (void *)&g_14646ced0;
    v1 = *(uint32_u *)&g_1492b18f4;
    if (v1 != 0) {
        v2 = (void *)&g_1492b1900;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v3 = v3 - 144;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1492b18f0 = 128;
    if (*(uint16_u *)&g_1492aefaa != 0) {
        v4 = *(uint64_u *)&g_1492aefa0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    v5 = *(uint16_u *)&g_1492aef92;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_1492aef88;
    v7 = (uint64_t)((uint32_t)v5 << 4) * 9;
    v8 = 0;
    do {
        v9 = ((char *)(v6)) + v8;
        VCALL(v9, 0)(v9, 0);
        v8 = v8 + 144;
    } while (v7 != v8);
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6))); return;
    }
    return;
}

void sub_14354fb60(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14876fc50;
    v2 = *(uint32_u *)&g_14876fc48;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14876fc4c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14876fc48 = 0;
    *(uint64_u *)&g_14876fc50 = 0;
    return;
}

void sub_14354fca0(void)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(ptr_u *)&g_14876fc60;
    v2 = *(uint32_u *)&g_14876fc58;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(uint64_u *)(((char *)(v5)) + 24);
                if (v6 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 80);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(uint64_u *)(((char *)(v5)) + 40);
                if (v8 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 80);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(uint64_u *)(((char *)(v5)) + 56);
                if (v10 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 80);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(uint64_u *)(((char *)(v5)) + 72);
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 80);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(uint64_u *)(((char *)(v5)) + 88);
                if (v14 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 80);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(uint64_u *)(((char *)(v5)) + 104);
                if (v16 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 80);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(uint64_u *)(((char *)(v5)) + 120);
                if (v18 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 80);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(uint64_u *)(((char *)(v5)) + 136);
                if (v20 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 80);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(uint64_u *)(((char *)(v5)) + 152);
                if (v22 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 80);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(uint64_u *)(((char *)(v5)) + 168);
                if (v24 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 80);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(uint64_u *)(((char *)(v5)) + 184);
                if (v26 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 80);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(uint64_u *)(((char *)(v5)) + 200);
                if (v28 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 80);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(uint64_u *)(((char *)(v5)) + 216);
                if (v30 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 80);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(uint64_u *)(((char *)(v5)) + 232);
                if (v32 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 80);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(uint64_u *)(((char *)(v5)) + 248);
                if (v34 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 80);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = *(uint64_u *)(((char *)(v5)) + 264);
            if (v36 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 80);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14876fc60;
    }
    *(uint32_u *)&g_14876fc5c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14876fc58 = 0;
    *(uint64_u *)&g_14876fc60 = 0;
    return;
}

void sub_14354ff50(void)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(ptr_u *)&g_14876fc70;
    v2 = *(uint32_u *)&g_14876fc68;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(uint64_u *)(((char *)(v5)) + 24);
                if (v6 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(uint64_u *)(((char *)(v5)) + 40);
                if (v8 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 40);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(uint64_u *)(((char *)(v5)) + 56);
                if (v10 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 40);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(uint64_u *)(((char *)(v5)) + 72);
                if (v12 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 40);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(uint64_u *)(((char *)(v5)) + 88);
                if (v14 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 40);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(uint64_u *)(((char *)(v5)) + 104);
                if (v16 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(uint64_u *)(((char *)(v5)) + 120);
                if (v18 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 40);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(uint64_u *)(((char *)(v5)) + 136);
                if (v20 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 40);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(uint64_u *)(((char *)(v5)) + 152);
                if (v22 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 40);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(uint64_u *)(((char *)(v5)) + 168);
                if (v24 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 40);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(uint64_u *)(((char *)(v5)) + 184);
                if (v26 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 40);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(uint64_u *)(((char *)(v5)) + 200);
                if (v28 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 40);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(uint64_u *)(((char *)(v5)) + 216);
                if (v30 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 40);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(uint64_u *)(((char *)(v5)) + 232);
                if (v32 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 40);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(uint64_u *)(((char *)(v5)) + 248);
                if (v34 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 40);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = *(uint64_u *)(((char *)(v5)) + 264);
            if (v36 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 40);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14876fc70;
    }
    *(uint32_u *)&g_14876fc6c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14876fc68 = 0;
    *(uint64_u *)&g_14876fc70 = 0;
    return;
}

void sub_143550200(void)
{
    sub_144fb0750(((void *)(*(uint64_u *)&g_14876fcc8))); return;
}

void sub_143550210(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_14876fe38;
    v2 = *(uint32_u *)&g_14876fe30;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_14876fe34 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_14876fe30 = 0;
    *(uint64_u *)&g_14876fe38 = 0;
    return;
}

uint64_t sub_143550350(void)
{
    *(ptr_u *)&g_14877cfc0 = (void *)&g_146471370;
    *(ptr_u *)&g_14877c130 = (void *)&g_146471370;
    *(ptr_u *)&g_14877b2a0 = (void *)&g_146471370;
    *(ptr_u *)&g_14877a410 = (void *)&g_146471370;
    *(ptr_u *)&g_148779580 = (void *)&g_146471370;
    *(ptr_u *)&g_1487786f0 = (void *)&g_146471370;
    *(ptr_u *)&g_148777860 = (void *)&g_146471370;
    *(ptr_u *)&g_1487769d0 = (void *)&g_146471370;
    *(ptr_u *)&g_148775b40 = (void *)&g_146471370;
    *(ptr_u *)&g_148774cb0 = (void *)&g_146471370;
    *(ptr_u *)&g_148773e20 = (void *)&g_146471370;
    *(ptr_u *)&g_148772f90 = (void *)&g_146471370;
    *(ptr_u *)&g_148772100 = (void *)&g_146471370;
    *(ptr_u *)&g_148771270 = (void *)&g_146471370;
    *(ptr_u *)&g_1487703e0 = (void *)&g_146471370;
    return (uint64_t)&g_146471370;
}

void sub_1435503d0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14877de60 != 0) {
        v1 = *(uint64_u *)&g_14877de50;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_1435503f0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14877de78 != 0) {
        v1 = *(uint64_u *)&g_14877de68;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143550410(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14877de90 != 0) {
        v1 = *(uint64_u *)&g_14877de80;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143550430(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14877dea4 != 0) {
        v1 = *(uint64_u *)&g_14877de98;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143550450(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14877deb4 != 0) {
        v1 = *(uint64_u *)&g_14877dea8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143550470(void)
{
    uint64_t v1;

    if (*(uint32_u *)&g_14877dec4 != 0) {
        v1 = *(uint64_u *)&g_14877deb8;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143550490(void)
{
    v256_t v1;
    uint64_t v2, v3, v5, v6;
    void *v4, *v7;

    v1 = *(v256_t *)&g_146161fe0;
    *(v256_u *)&g_149588bd8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149588bb8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149588b98 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149588b78 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149588bf8 = 0x27b2ac7121935abd;
    *(uint64_u *)(((char *)((void *)&g_149588bf8)) + 8) = 0xdf94e909c6304d1b;
    *(uint64_u *)&g_149588c04 = 0x32b5d806df94e909;
    *(uint64_u *)(((char *)((void *)&g_149588c04)) + 8) = 0x38ccb0768d72bb64;
    *(uint8_t *)&g_149588c37 = 0;
    *(uint128_t *)&g_149588c20 = 0;
    *(uint32_u *)&g_149588c30 = 0;
    *(uint128_u *)&g_1495890b8 = 0;
    *(uint64_u *)&g_1495890c8 = 0;
    *(uint16_u *)&g_1495890d0 = 1;
    *(uint128_u *)&g_1495890d8 = 0;
    *(uint64_u *)&g_1495890e8 = 0;
    *(uint16_u *)&g_1495890f0 = 1;
    *(uint64_u *)&g_149589170 = 0;
    v2 = 0;
    do {
        *(uint32_u *)(g_1495891c8 + v2) = 0;
        *(uint16_u *)(g_1495891d2 + v2) = 0;
        *(uint8_t *)(g_1495891d4 + v2) = 0;
        *(uint64_u *)(g_1495891e0 + v2) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_1495891e0 + v2 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(g_1495891f0 + v2) = 0xff7fffffff7fffff;
        *(uint64_u *)(g_1495891f0 + v2 + 8) = 0xff7fffffff7fffff;
        *(uint128_t *)(g_149589200 + v2) = 0;
        *(uint128_t *)(g_149589230 + v2) = 0;
        v3 = v2 + (uint64_t)g_149589240;
        *(uint32_u *)v3 = (*(uint32_u *)v3 & 0xff07e610) | 2;
        *(uint32_u *)(g_14958924e + v2) = 0;
        *(uint64_u *)(g_149589260 + v2) = 0;
        *(uint64_u *)(g_149589270 + v2) = 0x1ffff0001ffff;
        *(uint32_u *)(g_149589278 + v2) = 0x1ffff;
        *(uint128_u *)(g_149589284 + v2) = 0;
        *(uint32_u *)(g_149589294 + v2) = 0;
        *(uint64_u *)(g_149589298 + v2) = 0x3f8000003f800000;
        *(v256_u *)(g_1495892a8 + v2) = v1;
        *(uint64_u *)(g_1495892c8 + v2) = 0x3dcccccd3dcccccd;
        *(uint64_u *)(g_1495892d0 + v2) = 0xffffffff;
        v2 = v2 + 352;
    } while (v2 != 0x16000);
    v4 = (void *)&g_14959f1a0;
    v5 = 0;
    do {
        v6 = 0;
        do {
            v7 = ((char *)(v4)) + v6;
            *(uint64_u *)(((char *)(v7)) - 32) = 0;
            *(uint32_u *)(((char *)(v7)) - 24) = 0;
            *(uint64_u *)(((char *)(v7)) - 12) = 0;
            *(uint32_u *)v7 = *(uint32_u *)v7 & 0xfffe0000;
            v6 = v6 + 36;
        } while (v6 != 9216);
        v4 = ((char *)(v4)) + 9216;
        v5 = v5 + 9216;
    } while (v5 != 0x240000);
    *(uint8_t *)&g_1497df330 = 0;
    *(uint64_u *)&g_1497df390 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df390)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df3a0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df3a0)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df3b0 = 0;
    *(uint64_u *)&g_1497df410 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df410)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df420 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df420)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df430 = 0;
    *(uint64_u *)&g_1497df490 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df490)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df4a0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df4a0)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df4b0 = 0;
    *(uint64_u *)&g_1497df510 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df510)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df520 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df520)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df530 = 0;
    *(uint64_u *)&g_1497df590 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df590)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df5a0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df5a0)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df5b0 = 0;
    *(uint64_u *)&g_1497df610 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df610)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df620 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df620)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df630 = 0;
    *(uint64_u *)&g_1497df690 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df690)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df6a0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df6a0)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df6b0 = 0;
    *(uint64_u *)&g_1497df710 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df710)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df720 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df720)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df730 = 0;
    *(uint64_u *)&g_1497df790 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df790)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df7a0 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df7a0)) + 8) = 0xff7fffffff7fffff;
    *(uint8_t *)&g_1497df7b0 = 0;
    *(uint64_u *)&g_1497df810 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df810)) + 8) = 0x7f7fffff7f7fffff;
    *(uint64_u *)&g_1497df820 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)((void *)&g_1497df820)) + 8) = 0xff7fffffff7fffff;
    *(uint64_u *)&g_1497df880 = 0;
    *(uint32_u *)&g_1497df888 = 0;
    *(uint64_u *)&g_1497df890 = 0;
    *(uint32_u *)&g_1497df898 = 0;
    return;
}

void sub_143550790(void)
{
    uint16_t v1;
    uint64_t v2, v5, v9, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_1450cb0e0_0 *v3;
    uint32_t v4, v6, v11, v14;
    struct s_143550790_32 *v7, *v8;
    struct s_143550790_33 *v10;
    void *v13, *v17, *v18;

    v1 = *(uint16_u *)&g_1497df89a;
    if (v1 != 0) {
        sub_145bfbbd0(((void *)(*(uint64_u *)&g_1497df890)), v1);
    }
    if (*(uint16_u *)&g_1497df88a != 0) {
        v2 = *(uint64_u *)&g_1497df880;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149589170));
    if (v3 != NULL) {
        sub_1450cb0e0(v3, &g_149589170);
    }
    *(uint64_u *)&g_149589170 = 0;
    sub_145bca290(((struct s_145bca290_0 *)(&g_1495890d8)));
    sub_145bca290(((struct s_145bca290_0 *)(&g_1495890b8)));
    v4 = *(uint32_u *)&g_149588c28;
    if (v4 != 0) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = ((struct s_143550790_32 *)(*(ptr_u *)(*(uint64_u *)&g_149588c20 + (v5 << 3))));
            if (v7 == NULL) goto continue_b12;
            do {
                v8 = (struct s_143550790_32 *)v7->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 16);
                v7 = v8;
            } while (v7 != NULL);
            v6 = *(uint32_u *)&g_149588c28;
        continue_b12:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    v9 = *(uint64_u *)&g_149588c20;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint64_u *)&g_149588c20 = 0;
    *(uint32_u *)&g_149588c30 = 0;
    *(uint32_u *)&g_149588c28 = 0;
    v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_149588bf0));
    v11 = *(uint32_u *)&g_149588bec;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 4) + (uint64_t)v10;
        do {
            v13 = (void *)v10->f0x8_64;
            v14 = v10->f0x4_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 4;
                v16 = 0;
                do {
                    v17 = ((char *)(v13)) + v16;
                    *(uint32_u *)(((char *)(v17)) + 4) = 0;
                    v18 = ((char *)(v17)) + 8;
                    v19 = *(uint64_u *)v18;
                    if (v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    *(uint32_u *)v17 = 0;
                    *(uint64_u *)v18 = 0;
                    v16 = v16 + 16;
                } while (v15 != v16);
                v13 = (void *)v10->f0x8_64;
            }
            v10->f0x4_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(((uint64_t)(v13)));
            }
            v10->f0x0_32 = 0;
            v10->f0x8_64 = 0;
            v10 = ((struct s_140003fc0_0 *)(((char *)((void *)v10)) + 16));
        } while ((uint64_t)v10 != v12);
        v10 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_149588bf0));
    }
    *(uint32_u *)&g_149588bec = 0;
    if (v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    *(uint32_u *)&g_149588be8 = 0;
    *(uint64_u *)&g_149588bf0 = 0;
    *(uint32_u *)&g_149588bdc = 0;
    v20 = *(uint64_u *)&g_149588be0;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    *(uint32_u *)&g_149588bd8 = 0;
    *(uint64_u *)&g_149588be0 = 0;
    *(uint32_u *)&g_149588bcc = 0;
    v21 = *(uint64_u *)&g_149588bd0;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_149588bc8 = 0;
    *(uint64_u *)&g_149588bd0 = 0;
    *(uint32_u *)&g_149588bbc = 0;
    v22 = *(uint64_u *)&g_149588bc0;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_149588bb8 = 0;
    *(uint64_u *)&g_149588bc0 = 0;
    *(uint32_u *)&g_149588bac = 0;
    v23 = *(uint64_u *)&g_149588bb0;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&g_149588ba8 = 0;
    *(uint64_u *)&g_149588bb0 = 0;
    *(uint32_u *)&g_149588b9c = 0;
    v24 = *(uint64_u *)&g_149588ba0;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&g_149588b98 = 0;
    *(uint64_u *)&g_149588ba0 = 0;
    *(uint32_u *)&g_149588b8c = 0;
    v25 = *(uint64_u *)&g_149588b90;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    *(uint32_u *)&g_149588b88 = 0;
    *(uint64_u *)&g_149588b90 = 0;
    *(uint32_u *)&g_149588b7c = 0;
    v26 = *(uint64_u *)&g_149588b80;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint32_u *)&g_149588b78 = 0;
    *(uint64_u *)&g_149588b80 = 0;
    return;
}

int32_t sub_143550a70(void)
{
    return CloseHandle(((void *)(*(uint64_u *)&g_14877e518)));
}

void sub_143550a80(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1487a0148 != 0) {
        v1 = *(uint64_u *)&g_1487a0138;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143550aa0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1487a01c0;
    v2 = *(uint32_u *)&g_1487a01b8;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1487a01bc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487a01b8 = 0;
    *(uint64_u *)&g_1487a01c0 = 0;
    return;
}

void sub_143550be0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1487a01d0;
    v2 = *(uint32_u *)&g_1487a01c8;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1487a01cc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487a01c8 = 0;
    *(uint64_u *)&g_1487a01d0 = 0;
    return;
}

void sub_143550d20(void)
{
    void *v1, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint32_t v2;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = *(ptr_u *)&g_1487a01e0;
    v2 = *(uint32_u *)&g_1487a01d8;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 24)));
                v6 = ((char *)(v5)) + 32;
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                *(uint64_u *)v6 = 0;
            }
            v8 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 48)));
                v9 = ((char *)(v5)) + 56;
                v10 = *(uint64_u *)v9;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                *(uint64_u *)v9 = 0;
            }
            v11 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 72)));
                v12 = ((char *)(v5)) + 80;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 96)));
                v15 = ((char *)(v5)) + 104;
                v16 = *(uint64_u *)v15;
                if (v16 != 0) {
                    sub_144d9c130(v16);
                }
                *(uint64_u *)v15 = 0;
            }
            v17 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 120)));
                v18 = ((char *)(v5)) + 128;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    sub_144d9c130(v19);
                }
                *(uint64_u *)v18 = 0;
            }
            v20 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 144)));
                v21 = ((char *)(v5)) + 152;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint64_u *)v21 = 0;
            }
            v23 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 168)));
                v24 = ((char *)(v5)) + 176;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 192)));
                v27 = ((char *)(v5)) + 200;
                v28 = *(uint64_u *)v27;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                *(uint64_u *)v27 = 0;
            }
            v29 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 216)));
                v30 = ((char *)(v5)) + 224;
                v31 = *(uint64_u *)v30;
                if (v31 != 0) {
                    sub_144d9c130(v31);
                }
                *(uint64_u *)v30 = 0;
            }
            v32 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 240)));
                v33 = ((char *)(v5)) + 248;
                v34 = *(uint64_u *)v33;
                if (v34 != 0) {
                    sub_144d9c130(v34);
                }
                *(uint64_u *)v33 = 0;
            }
            v35 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 264)));
                v36 = ((char *)(v5)) + 272;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 288)));
                v39 = ((char *)(v5)) + 296;
                v40 = *(uint64_u *)v39;
                if (v40 != 0) {
                    sub_144d9c130(v40);
                }
                *(uint64_u *)v39 = 0;
            }
            v41 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 312)));
                v42 = ((char *)(v5)) + 320;
                v43 = *(uint64_u *)v42;
                if (v43 != 0) {
                    sub_144d9c130(v43);
                }
                *(uint64_u *)v42 = 0;
            }
            v44 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 336)));
                v45 = ((char *)(v5)) + 344;
                v46 = *(uint64_u *)v45;
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                *(uint64_u *)v45 = 0;
            }
            v47 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
                sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 360)));
                v48 = ((char *)(v5)) + 368;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
            *(uint8_t *)v50 = 128;
            sub_140fda900(((struct s_14003e7a0_42 *)(((char *)(v5)) + 384)));
            v51 = ((char *)(v5)) + 392;
            v52 = *(uint64_u *)v51;
            if (v52 != 0) {
                sub_144d9c130(v52);
            }
            *(uint64_u *)v51 = 0;
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1487a01e0;
    }
    *(uint32_u *)&g_1487a01dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487a01d8 = 0;
    *(uint64_u *)&g_1487a01e0 = 0;
    return;
}

void sub_143551100(void)
{
    struct class_1464714b0 *v1;
    struct class_146471490 *v2;
    struct class_146471470 *v3;
    struct class_146471470 *v4;
    struct class_146471450 *v5;
    struct class_146471430 *v6;
    struct class_146471410 *v7;
    struct class_1464713f0 *v8;
    struct class_1464713d0 *v9;
    struct class_1464713b0 *v10;
    struct class_146471390 *v11;

    v1 = ((struct class_1464714b0 *)(*(ptr_u *)&g_1487a0260));
    if (v1 != NULL) {
        v1->vt->vf0(v1, 1);
    }
    v2 = ((struct class_146471490 *)(*(ptr_u *)&g_1487a0258));
    if (v2 != NULL) {
        v2->vt->vf0(v2, 1);
    }
    v3 = ((struct class_146471470 *)(*(ptr_u *)&g_1487a0250));
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = ((struct class_146471470 *)(*(ptr_u *)&g_1487a0248));
    if (v4 != NULL) {
        v4->vt->vf0(v4, 1);
    }
    v5 = ((struct class_146471450 *)(*(ptr_u *)&g_1487a0240));
    if (v5 != NULL) {
        v5->vt->vf0(v5, 1);
    }
    v6 = ((struct class_146471430 *)(*(ptr_u *)&g_1487a0238));
    if (v6 != NULL) {
        v6->vt->vf0(v6, 1);
    }
    v7 = ((struct class_146471410 *)(*(ptr_u *)&g_1487a0230));
    if (v7 != NULL) {
        v7->vt->vf0(v7, 1);
    }
    v8 = ((struct class_1464713f0 *)(*(ptr_u *)&g_1487a0228));
    if (v8 != NULL) {
        v8->vt->vf0(v8, 1);
    }
    v9 = ((struct class_1464713d0 *)(*(ptr_u *)&g_1487a0220));
    if (v9 != NULL) {
        v9->vt->vf0(v9, 1);
    }
    v10 = ((struct class_1464713b0 *)(*(ptr_u *)&g_1487a0218));
    if (v10 != NULL) {
        v10->vt->vf0(v10, 1);
    }
    v11 = ((struct class_146471390 *)(*(ptr_u *)&g_1487a0210));
    if (v11 == NULL) {
        return;
    }
    v11->vt->vf0(v11, 1); return;
}

void sub_143551210(void)
{
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1487a03b0))->dtor();
    ((struct class_1461e0350 *)((struct class_1461e0350 *)&g_1487a0370))->dtor(); return;
}

int32_t sub_143551230(void)
{
    return sub_143559e70();
}

struct class_146471b20 *sub_143551240(uint64_t a1, uint64_t a2)
{
    struct class_146471b20 *v1;

    v1 = (struct class_146471b20 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146471b20 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146471b50 *sub_143551270(uint64_t a1, uint64_t a2)
{
    struct class_146471b50 *v1;

    v1 = (struct class_146471b50 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146471bc0 *)((struct class_146471bc0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146471b50_vtbl *)((void *)&g_146471b50));
    }
    return v1;
}

struct class_146471c30 *sub_1435512b0(uint64_t a1, uint64_t a2)
{
    struct class_146471c30 *v1;

    v1 = (struct class_146471c30 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146471c30 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146471c60 *sub_1435512e0(uint64_t a1, uint64_t a2)
{
    struct class_146471c60 *v1;

    v1 = (struct class_146471c60 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146471cd0 *)((struct class_146471cd0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146471c60_vtbl *)((void *)&g_146471c60));
    }
    return v1;
}

struct class_146471d40 *sub_143551320(uint64_t a1, uint64_t a2)
{
    struct class_146471d40 *v1;

    v1 = (struct class_146471d40 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146471d40 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146471d70 *sub_143551350(uint64_t a1, uint64_t a2)
{
    struct class_146471d70 *v1;

    v1 = (struct class_146471d70 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146471de0 *)((struct class_146471de0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146471d70_vtbl *)((void *)&g_146471d70));
    }
    return v1;
}

struct class_146471e50 *sub_143551390(uint64_t a1, uint64_t a2)
{
    struct class_146471e50 *v1;

    v1 = (struct class_146471e50 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146471e50 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146471e80 *sub_1435513c0(uint64_t a1, uint64_t a2)
{
    struct class_146471e80 *v1;

    v1 = (struct class_146471e80 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146471ef0 *)((struct class_146471ef0 *)v1))->ctor(a2);
        v1->vt = ((struct class_146471e80_vtbl *)((void *)&g_146471e80));
    }
    return v1;
}

struct class_146471f60 *sub_143551400(uint64_t a1, uint64_t a2)
{
    struct class_146471f60 *v1;

    v1 = (struct class_146471f60 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146471f60 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_146471f90 *sub_143551430(uint64_t a1, uint64_t a2)
{
    struct class_146471f90 *v1;

    v1 = (struct class_146471f90 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146472000 *)((struct class_146472000 *)v1))->ctor(a2);
        v1->vt = ((struct class_146471f90_vtbl *)((void *)&g_146471f90));
    }
    return v1;
}

struct class_146472070 *sub_143551470(uint64_t a1, uint64_t a2)
{
    struct class_146472070 *v1;

    v1 = (struct class_146472070 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146472070 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1464720a0 *sub_1435514a0(uint64_t a1, uint64_t a2)
{
    struct class_1464720a0 *v1;

    v1 = (struct class_1464720a0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146472110 *)((struct class_146472110 *)v1))->ctor(a2);
        v1->vt = ((struct class_1464720a0_vtbl *)((void *)&g_1464720a0));
    }
    return v1;
}

struct class_146472180 *sub_1435514e0(uint64_t a1, uint64_t a2)
{
    struct class_146472180 *v1;

    v1 = (struct class_146472180 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146472180 *)(v1))->ctor(a2);
    }
    return v1;
}

struct class_1464721b0 *sub_143551510(uint64_t a1, uint64_t a2)
{
    struct class_1464721b0 *v1;

    v1 = (struct class_1464721b0 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146472220 *)((struct class_146472220 *)v1))->ctor(a2);
        v1->vt = ((struct class_1464721b0_vtbl *)((void *)&g_1464721b0));
    }
    return v1;
}

struct class_146472290 *sub_143551550(uint64_t a1, uint64_t a2)
{
    struct class_146472290 *v1;

    v1 = (struct class_146472290 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_146472300 *)((struct class_146472300 *)v1))->ctor(a2);
        v1->vt = ((struct class_146472290_vtbl *)((void *)&g_146472290));
    }
    return v1;
}

void sub_143551590(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_1487ba4c8)));
    v1 = *(uint64_u *)&g_1487ba4d0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1487ba4d0 = 0;
    return;
}

void sub_1435515d0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_1487ba4d8)));
    v1 = *(uint64_u *)&g_1487ba4e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1487ba4e0 = 0;
    return;
}

void sub_143551610(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1487ba54c = 0;
    v1 = *(uint64_u *)&g_1487ba550;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1487ba548 = 0;
    *(uint64_u *)&g_1487ba550 = 0;
    return;
}

void sub_143551650(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_1487ba5d0;
    v2 = *(uint32_u *)&g_1487ba5cc;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1487ba5d0;
    }
    *(uint32_u *)&g_1487ba5cc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487ba5c8 = 0;
    *(uint64_u *)&g_1487ba5d0 = 0;
    return;
}

void sub_1435516e0(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    v1 = *(ptr_u *)&g_1487ba5e0;
    v2 = *(uint32_u *)&g_1487ba5dc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1487ba5e0;
    }
    *(uint32_u *)&g_1487ba5dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1487ba5d8 = 0;
    *(uint64_u *)&g_1487ba5e0 = 0;
    return;
}

void sub_143551770(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1487ba643 == 1) {
        v1 = 0xffffffffffffffcf;
        do {
            *(uint8_t *)(g_1487ba675 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}

void sub_1435517a0(void)
{
    *(uint64_u *)&g_1487ba6a0 = 20;
    return;
}

void sub_1435517b0(void)
{
    *(uint64_u *)&g_1487ba7e8 = 20;
    return;
}

uint128_t sub_1435517c0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1487ba840;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_1487ba840 = 0;
    return 0;
}

void sub_1435517f0(void)
{
    sub_144e3af50(&g_1487bae30); return;
}

void sub_143551800(void)
{
    uint64_t v1;

    v1 = 0xb6ef0;
    do {
        sub_144e3af50(((char *)((void *)&g_1487baf40)) + v1);
        v1 = v1 - 976;
    } while (v1 != -272);
    return;
}

void sub_143551840(void)
{
    uint64_t v1;

    v1 = 0x5b6f0;
    do {
        sub_144e3af50(((char *)((void *)&g_148871f40)) + v1);
        v1 = v1 - 976;
    } while (v1 != -272);
    return;
}

void sub_143551880(void)
{
    sub_144e3af50(&g_1498e6710); return;
}

void sub_143551890(void)
{
    sub_144e3af50(&g_148fdc050); return;
}

void sub_1435518a0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_1488cd7e8;
    v2 = *(uint32_u *)&g_1488cd7e0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1040;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 1040;
        } while (v3 != v4);
    }
    *(uint32_u *)&g_1488cd7e4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_1488cd7e0 = 0;
    *(uint64_u *)&g_1488cd7e8 = 0;
    return;
}

void sub_1435519e0(void)
{
    uint64_t v1, v2;

    sub_143557a50(((struct s_140003fc0_0 *)(&g_1488cd800)));
    v1 = *(uint64_u *)&g_1488cd808;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1488cd808 = 0;
    sub_143557a50(((struct s_140003fc0_0 *)(&g_1488cd7f0)));
    v2 = *(uint64_u *)&g_1488cd7f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1488cd7f8 = 0;
    return;
}

uint64_t sub_143551a40(void)
{
    *(ptr_u *)&g_1492549f8 = (void *)&g_146186898;
    if (__builtin_expect(!!(*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    return ((uint64_t)(sub_1428d5060(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_14003d350_38 *)(&g_1492549f8)))));
}

void sub_143551ad0(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_1488ce0ea != 0) {
        v1 = *(uint64_u *)&g_1488ce0e0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143551af0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_1488ce124;
    if (v1 != 0) {
        v2 = (void *)&g_1488ce3f0;
        v3 = (uint64_t)v1 * 976;
        do {
            sub_144e3af50(v2);
            v2 = ((char *)(v2)) + 976;
            v3 = v3 - 976;
        } while (v3 != 0);
    }
    *(uint64_u *)&g_1488ce120 = 248;
    return;
}

void sub_143551b40(void)
{
    *(uint64_u *)&g_1489092b0 = 248;
    return;
}

int32_t sub_143551b50(void)
{
    *(uint64_u *)&g_1489286a8 = 248;
    *(uint64_u *)&g_1489096a0 = 248;
    return 248;
}

int32_t sub_143551b70(void)
{
    *(uint64_u *)&g_14894f2b8 = 248;
    *(uint64_u *)&g_1489476b0 = 248;
    return 248;
}

int32_t sub_143551b90(void)
{
    *(uint64_u *)&g_148957e48 = 496;
    *(uint64_u *)&g_148956ec0 = 496;
    return 496;
}

void sub_143551bb0(void)
{
    sub_143557980(((struct s_143557980_0 *)(&g_14895e248))); return;
}

void sub_143551bc0(void)
{
    sub_143557980(((struct s_143557980_0 *)(&g_14895e2a8))); return;
}

void sub_143551bd0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14895e324 = 0;
    v1 = *(uint64_u *)&g_14895e328;
    if (((v1 == 0) | (v1 == (uint64_t)&g_14895e330)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14895e320 = 3000;
    *(uint64_u *)&g_14895e328 = 0;
    return;
}

void sub_143551c20(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1489640f4 = 0;
    v1 = *(uint64_u *)&g_1489640f8;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148964100)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1489640f0 = 1000;
    *(uint64_u *)&g_1489640f8 = 0;
    return;
}

void sub_143551c70(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14896605c = 0;
    v1 = *(uint64_u *)&g_148966060;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148966068)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148966058 = 1000;
    *(uint64_u *)&g_148966060 = 0;
    return;
}

void sub_143551cc0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148967fc4 = 0;
    v1 = *(uint64_u *)&g_148967fc8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148967fc0 = 0;
    *(uint64_u *)&g_148967fc8 = 0;
    return;
}

void sub_143551d00(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148967ff4 = 0;
    v1 = *(uint64_u *)&g_148967ff8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148967ff0 = 0;
    *(uint64_u *)&g_148967ff8 = 0;
    return;
}

void sub_143551d40(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148968004 = 0;
    v1 = *(uint64_u *)&g_148968008;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148968000 = 0;
    *(uint64_u *)&g_148968008 = 0;
    return;
}

void sub_143551d80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148968014 = 0;
    v1 = *(uint64_u *)&g_148968018;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148968010 = 0;
    *(uint64_u *)&g_148968018 = 0;
    return;
}

void sub_143551dc0(void)
{
    sub_1435578d0(((struct s_1412d9470_36 *)(&g_14ab41f50))); return;
}

void sub_143551dd0(void)
{
    uint32_t v1, v8, v10, v15, v22;
    void *v2, *v5, *v6, *v14, *v16, *v19, *v21, *v23;
    uint64_t v3, v4, v7, v9, v13, v17, v18, v20, v24;
    struct s_143551dd0_32 *v11, *v12;

    v1 = *(uint32_u *)&g_1499a9fb4;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1499a9fb8;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
            *(uint32_u *)v5 = 0;
            v4 = v4 + 40;
        } while (v3 != v4);
    }
    sub_1458f69f0(((struct s_1400f1680_0 *)(&g_1499a9fc8)));
    v8 = *(uint32_u *)&g_1499a9fd0;
    if (v8 != 0) {
        v9 = 0;
        v10 = v8;
        do {
            v11 = ((struct s_143551dd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_1499a9fc8 + (v9 << 3))));
            if (v11 == NULL) goto continue_b10;
            do {
                v12 = (struct s_143551dd0_32 *)v11->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 16);
                v11 = v12;
            } while (v11 != NULL);
            v10 = *(uint32_u *)&g_1499a9fd0;
        continue_b10:
            v9 = v9 + 1;
        } while (v9 < v10);
    }
    v13 = *(uint64_u *)&g_1499a9fc8;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint64_u *)&g_1499a9fc8 = 0;
    *(uint32_u *)&g_1499a9fd8 = 0;
    *(uint32_u *)&g_1499a9fd0 = 0;
    v14 = *(ptr_u *)&g_1499a9fb8;
    v15 = *(uint32_u *)&g_1499a9fb4;
    if (v15 != 0) {
        v16 = ((char *)(v14)) + 8;
        v17 = ((uint64_t)v15 << 3) + ((uint64_t)v15 << 5);
        v18 = 0;
        do {
            v19 = ((char *)(v16)) + v18;
            *(uint32_u *)(((char *)(v19)) - 4) = 0;
            v20 = *(uint64_u *)v19;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            v18 = v18 + 40;
            *(uint128_u *)(((char *)(v19)) - 8) = 0;
        } while (v17 != v18);
        v14 = *(ptr_u *)&g_1499a9fb8;
    }
    *(uint32_u *)&g_1499a9fb4 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    *(uint32_u *)&g_1499a9fb0 = 0;
    *(uint64_u *)&g_1499a9fb8 = 0;
    v21 = *(ptr_u *)&g_1499a9fa8;
    v22 = *(uint32_u *)&g_1499a9fa4;
    if (v22 != 0) {
        v23 = ((char *)(v21)) + 8;
        v24 = ((uint64_t)v22 << 2) + ((uint64_t)v22 << 3);
        do {
            sub_144fefc30(v23);
            v23 = ((char *)(v23)) + 12;
            v24 = v24 - 12;
        } while (v24 != 0);
        v21 = *(ptr_u *)&g_1499a9fa8;
    }
    *(uint32_u *)&g_1499a9fa4 = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_1499a9fa0 = 0;
    *(uint64_u *)&g_1499a9fa8 = 0;
    return;
}

void sub_143551fa0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1489681e4 = 0;
    v1 = *(uint64_u *)&g_1489681e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1489681e0 = 0;
    *(uint64_u *)&g_1489681e8 = 0;
    return;
}

void sub_143551fe0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v11, v12, v14, v15, v18, v19, v21, v22, v25, v26, v29, v32,
        v33, v36, v39, v40, v43, v44, v45, v48, v51, v52;
    void *v9, *v13, *v16, *v20, *v23, *v27, *v28, *v30, *v34, *v35, *v37, *v41, *v42;
    uint32_t v10, v17, v24, v31, v38, v47, v50;
    struct s_145ede370_0 *v46;
    struct s_145ede6d0_0 *v49;

    *(uint32_u *)&g_148b37abc = 0;
    *(uint32_u *)&g_148b37ab8 = 0x1fbd0;
    *(uint32_u *)&g_148b37aac = 0;
    v1 = *(uint64_u *)&g_148b37ab0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148b37aa8 = 0;
    *(uint64_u *)&g_148b37ab0 = 0;
    *(uint32_u *)&g_148b2fda4 = 0;
    *(uint32_u *)&g_148b2fda0 = 1000;
    *(uint32_u *)&g_148b08c9c = 0;
    *(uint32_u *)&g_148b08c98 = 5000;
    *(uint32_u *)&g_148abaa94 = 0;
    *(uint32_u *)&g_148abaa90 = 0x2710;
    *(uint32_u *)&g_14898228c = 0;
    *(uint32_u *)&g_148982288 = 0x9c40;
    *(uint32_u *)&g_148982264 = 0;
    v2 = *(uint64_u *)&g_148982268;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148982260 = 0;
    *(uint64_u *)&g_148982268 = 0;
    *(uint32_u *)&g_148982254 = 0;
    v3 = *(uint64_u *)&g_148982258;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_148982250 = 0;
    *(uint64_u *)&g_148982258 = 0;
    *(uint32_u *)&g_148982244 = 0;
    v4 = *(uint64_u *)&g_148982248;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_148982240 = 0;
    *(uint64_u *)&g_148982248 = 0;
    *(uint32_u *)&g_148982234 = 0;
    v5 = *(uint64_u *)&g_148982238;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint32_u *)&g_148982230 = 0;
    *(uint64_u *)&g_148982238 = 0;
    *(uint32_u *)&g_148982224 = 0;
    v6 = *(uint64_u *)&g_148982228;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&g_148982220 = 0;
    *(uint64_u *)&g_148982228 = 0;
    *(uint32_u *)&g_1489821f4 = 0;
    v7 = *(uint64_u *)&g_1489821f8;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&g_1489821f0 = 0;
    *(uint64_u *)&g_1489821f8 = 0;
    *(uint32_u *)&g_1489821e4 = 0;
    v8 = *(uint64_u *)&g_1489821e8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_1489821e0 = 0;
    *(uint64_u *)&g_1489821e8 = 0;
    v9 = *(ptr_u *)&g_1489821d8;
    v10 = *(uint32_u *)&g_1489821d4;
    if (v10 != 0) {
        v11 = (uint64_t)v10 << 5;
        v12 = 0;
        do {
            v13 = ((char *)(v9)) + v12;
            if (*(uint16_u *)(((char *)(v13)) + 26) != 0) {
                v14 = *(uint64_u *)(((char *)(v13)) + 16);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            }
            if (*(uint16_u *)(((char *)(v13)) + 10) == 0) goto continue_b24;
            v15 = *(uint64_u *)v13;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        continue_b24:
            v12 = v12 + 32;
        } while (v11 != v12);
        v9 = *(ptr_u *)&g_1489821d8;
    }
    *(uint32_u *)&g_1489821d4 = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    *(uint32_u *)&g_1489821d0 = 0;
    *(uint64_u *)&g_1489821d8 = 0;
    v16 = *(ptr_u *)&g_1489821c8;
    v17 = *(uint32_u *)&g_1489821c4;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 5;
        v19 = 0;
        do {
            v20 = ((char *)(v16)) + v19;
            if (*(uint16_u *)(((char *)(v20)) + 26) != 0) {
                v21 = *(uint64_u *)(((char *)(v20)) + 16);
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
            }
            if (*(uint16_u *)(((char *)(v20)) + 10) == 0) goto continue_b36;
            v22 = *(uint64_u *)v20;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
        continue_b36:
            v19 = v19 + 32;
        } while (v18 != v19);
        v16 = *(ptr_u *)&g_1489821c8;
    }
    *(uint32_u *)&g_1489821c4 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    *(uint32_u *)&g_1489821c0 = 0;
    *(uint64_u *)&g_1489821c8 = 0;
    v23 = *(ptr_u *)&g_1489821b8;
    v24 = *(uint32_u *)&g_1489821b4;
    if (v24 != 0) {
        v25 = (uint64_t)v24 << 4;
        v26 = 0;
        do {
            v27 = ((char *)(v23)) + v26;
            *(uint32_u *)(((char *)(v27)) + 4) = 0;
            v28 = ((char *)(v27)) + 8;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            *(uint32_u *)v27 = 0;
            *(uint64_u *)v28 = 0;
            v26 = v26 + 16;
        } while (v25 != v26);
        v23 = *(ptr_u *)&g_1489821b8;
    }
    *(uint32_u *)&g_1489821b4 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    *(uint32_u *)&g_1489821b0 = 0;
    *(uint64_u *)&g_1489821b8 = 0;
    v30 = *(ptr_u *)&g_1489821a8;
    v31 = *(uint32_u *)&g_1489821a4;
    if (v31 != 0) {
        v32 = (uint64_t)v31 << 4;
        v33 = 0;
        do {
            v34 = ((char *)(v30)) + v33;
            *(uint32_u *)(((char *)(v34)) + 4) = 0;
            v35 = ((char *)(v34)) + 8;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v35 = 0;
            v33 = v33 + 16;
        } while (v32 != v33);
        v30 = *(ptr_u *)&g_1489821a8;
    }
    *(uint32_u *)&g_1489821a4 = 0;
    if (v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    *(uint32_u *)&g_1489821a0 = 0;
    *(uint64_u *)&g_1489821a8 = 0;
    v37 = *(ptr_u *)&g_148982198;
    v38 = *(uint32_u *)&g_148982194;
    if (v38 != 0) {
        v39 = (uint64_t)v38 << 4;
        v40 = 0;
        do {
            v41 = ((char *)(v37)) + v40;
            *(uint32_u *)(((char *)(v41)) + 4) = 0;
            v42 = ((char *)(v41)) + 8;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint32_u *)v41 = 0;
            *(uint64_u *)v42 = 0;
            v40 = v40 + 16;
        } while (v39 != v40);
        v37 = *(ptr_u *)&g_148982198;
    }
    *(uint32_u *)&g_148982194 = 0;
    if (v37 != NULL) {
        sub_144d9c130(((uint64_t)(v37)));
    }
    *(uint32_u *)&g_148982190 = 0;
    *(uint64_u *)&g_148982198 = 0;
    *(uint32_u *)&g_148982184 = 0;
    v44 = *(uint64_u *)&g_148982188;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    *(uint32_u *)&g_148982180 = 0;
    *(uint64_u *)&g_148982188 = 0;
    *(uint32_u *)&g_148982174 = 0;
    v45 = *(uint64_u *)&g_148982178;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    *(uint32_u *)&g_148982170 = 0;
    *(uint64_u *)&g_148982178 = 0;
    v46 = ((struct s_140af7c60_0 *)(*(ptr_u *)&g_148982168));
    v47 = *(uint32_u *)&g_148982164;
    if (v47 != 0) {
        v48 = (uint64_t)v47 * 312;
        do {
            sub_145ede370(v46);
            v46 = ((struct s_140af7c60_0 *)(((char *)((void *)v46)) + 312));
            v48 = v48 - 312;
        } while (v48 != 0);
        v46 = ((struct s_140af7c60_0 *)(*(ptr_u *)&g_148982168));
    }
    *(uint32_u *)&g_148982164 = 0;
    if (v46 != NULL) {
        sub_144d9c130(((uint64_t)(v46)));
    }
    *(uint32_u *)&g_148982160 = 0;
    *(uint64_u *)&g_148982168 = 0;
    v49 = ((struct s_145ede6d0_0 *)(*(ptr_u *)&g_148982158));
    v50 = *(uint32_u *)&g_148982154;
    if (v50 != 0) {
        v51 = ((uint64_t)v50 << 5) + ((uint64_t)v50 << 7);
        do {
            sub_145ede6d0(v49);
            v49 = ((struct s_145ede6d0_0 *)(((char *)((void *)v49)) + 160));
            v51 = v51 - 160;
        } while (v51 != 0);
        v49 = ((struct s_145ede6d0_0 *)(*(ptr_u *)&g_148982158));
    }
    *(uint32_u *)&g_148982154 = 0;
    if (v49 != NULL) {
        sub_144d9c130(((uint64_t)(v49)));
    }
    *(uint32_u *)&g_148982150 = 0;
    *(uint64_u *)&g_148982158 = 0;
    *(uint32_u *)&g_148982144 = 0;
    v52 = *(uint64_u *)&g_148982148;
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    *(uint32_u *)&g_148982140 = 0;
    *(uint64_u *)&g_148982148 = 0;
    return;
}

void sub_143552590(void)
{
    uint64_t v1, v2;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148d33a30)));
    v1 = *(uint64_u *)&g_148d33a38;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148d33a38 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148d33a20)));
    v2 = *(uint64_u *)&g_148d33a28;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148d33a28 = 0;
    return;
}

void sub_1435525f0(void)
{
    uint64_t v1;

    sub_140cb9ac0(((struct s_140005570_0 *)(&g_148d33a40)));
    v1 = *(uint64_u *)&g_148d33a48;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148d33a48 = 0;
    return;
}

int32_t sub_143552630(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_148d33a54, 0);
    *(uint32_u *)&g_148d33a50 = 1000;
    return v1;
}

void sub_143552650(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d3b77c = 0;
    v1 = *(uint64_u *)&g_148d3b780;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d3b778 = 0;
    *(uint64_u *)&g_148d3b780 = 0;
    return;
}

void sub_143552690(void)
{
    uint64_t v1, v2;

    *(uint32_u *)&g_148d3b7c4 = 0;
    v1 = *(uint64_u *)&g_148d3b7c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d3b7c0 = 0;
    *(uint64_u *)&g_148d3b7c8 = 0;
    *(uint32_u *)&g_148d3b7b4 = 0;
    v2 = *(uint64_u *)&g_148d3b7b8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_148d3b7b0 = 0;
    *(uint64_u *)&g_148d3b7b8 = 0;
    return;
}

void sub_143552700(void)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;

    v1 = *(ptr_u *)&g_148d3b7d8;
    v2 = *(uint32_u *)&g_148d3b7d4;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 36) = 0;
            v6 = ((char *)(v5)) + 40;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 32) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 20) = 0;
            v8 = ((char *)(v5)) + 24;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 16) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 56;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_148d3b7d8;
    }
    *(uint32_u *)&g_148d3b7d4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148d3b7d0 = 0;
    *(uint64_u *)&g_148d3b7d8 = 0;
    return;
}

void sub_1435527c0(void)
{
    struct s_1435527c0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_148d3b7e8));
    v2 = *(uint32_u *)&g_148d3b7e4;
    if (v2 != 0) {
        v3 = ((char *)((void *)v1)) + (uint64_t)v2 * 24;
        do {
            v4 = v1->f0x0_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            v1->f0x0_64 = 0;
            v1->f0x8_32 = 0;
            v1 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + 24));
        } while (v1 != v3);
        v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_148d3b7e8));
    }
    (void)(atomic_xchg32((uint64_t)&g_148d3b7e4, 0));
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_148d3b7e0 = 0;
    *(uint64_u *)&g_148d3b7e8 = 0;
    return;
}

void sub_143552840(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148d3b80c = 0;
    v1 = *(uint64_u *)&g_148d3b810;
    if (((v1 == 0) | (v1 == (uint64_t)&g_148d3b818)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148d3b808 = 16;
    *(uint64_u *)&g_148d3b810 = 0;
    return;
}

void sub_143552890(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7;

    v1 = *(uint32_u *)&g_148d3b85c;
    if (v1 == 0) {
        *(uint64_u *)&g_148d3b858 = 2;
        return;
    }
    v2 = (uint64_t)v1 * 56;
    v3 = 0;
    do {
        *(uint32_u *)(g_148d3b884 + v3) = 0;
        v4 = v3 + (uint64_t)g_148d3b888;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_148d3b880 + v3) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(g_148d3b874 + v3) = 0;
        v6 = v3 + (uint64_t)g_148d3b878;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(g_148d3b870 + v3) = 0;
        *(uint64_u *)v6 = 0;
        v3 = v3 + 56;
    } while (v2 != v3);
    *(uint64_u *)&g_148d3b858 = 2;
    return;
}

void sub_143552920(void)
{
    uint32_t v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6;

    v1 = *(uint32_u *)&g_148d3b8d4;
    if (v1 == 0) {
        *(uint64_u *)&g_148d3b8d0 = 2;
        return;
    }
    v2 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v3 = NULL;
    do {
        *(uint32_u *)(g_148d3b8fc + (uint64_t)v3) = 0;
        v4 = ((char *)((void *)g_148d3b900)) + (uint64_t)v3;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(g_148d3b8f8 + (uint64_t)v3) = 0;
        *(uint64_u *)v4 = 0;
        *(uint32_u *)(g_148d3b8ec + (uint64_t)v3) = 0;
        v6 = ((char *)((void *)g_148d3b8f0)) + (uint64_t)v3;
        v7 = *(uint64_u *)v6;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint32_u *)(g_148d3b8e8 + (uint64_t)v3) = 0;
        *(uint64_u *)v6 = 0;
        sub_145ede260(((struct s_140003fc0_0 *)(((char *)((void *)&g_148d3b8d8)) + (uint64_t)v3)));
        v3 = ((char *)(v3)) + 48;
    } while (v2 != (uint64_t)v3);
    *(uint64_u *)&g_148d3b8d0 = 2;
    return;
}
