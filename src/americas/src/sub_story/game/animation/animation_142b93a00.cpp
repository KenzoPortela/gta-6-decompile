#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"
#include "americas/src/sub_story/game/peds/peds_1402e34b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140311360.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0020.h"
#include "americas/src/sub_story/game/audio/audio_1403e0240.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cf0.h"
#include "americas/src/sub_story/game/peds/peds_14053dce0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405f1e60.h"
#include "americas/src/sub_story/game/audio/audio_14062fdc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_140653770.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/script/script_14074b200.h"
#include "americas/src/sub_story/game/frontend/frontend_14076a8f0.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/peds/peds_140866c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140874610.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0e7c0.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7a860.h"
#include "americas/src/sub_story/game/control/control_140c1e8a0.h"
#include "americas/src/sub_story/game/control/control_140c1f180.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_140ccd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd83c0.h"
#include "americas/src/sub_story/game/audio/audio_140d83040.h"
#include "americas/src/sub_story/game/network/network_140ddd730.h"
#include "americas/src/sub_story/game/renderer/renderer_140f45470.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/audio/audio_1410e4230.h"
#include "americas/src/sub_story/game/network/network_1412d8790.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/script/script_1416a8970.h"
#include "americas/src/sub_story/game/animation/animation_1416aa610.h"
#include "americas/src/sub_story/game/animation/animation_1416adab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2d00.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca01b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141cfa5a0.h"
#include "americas/src/sub_story/game/system/system_141d6b990.h"
#include "americas/src/sub_story/game/system/system_141d72d90.h"
#include "americas/src/sub_story/game/stats/stats_141d77e10.h"
#include "americas/src/sub_story/game/network/network_141dfffa0.h"
#include "americas/src/sub_story/game/network/network_141e03380.h"
#include "americas/src/sub_story/game/system/system_141e1a170.h"
#include "americas/src/sub_story/game/system/system_141e21b70.h"
#include "americas/src/sub_story/game/task/ai_141e26b20.h"
#include "americas/src/sub_story/game/task/ai_141e26dd0.h"
#include "americas/src/sub_story/game/task/ai_141e27fa0.h"
#include "americas/src/sub_story/game/task/ai_141e288f0.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/scene/scene_141e3f4b0.h"
#include "americas/src/sub_story/game/scene/scene_141e46a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e71d60.h"
#include "americas/src/sub_story/game/system/system_141e827c0.h"
#include "americas/src/sub_story/game/camera/camera_141fcbca0.h"
#include "americas/src/sub_story/game/animation/animation_1420bb700.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/animation/AnimSceneDictionaryStore.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/peds/peds_1427a5830.h"
#include "americas/src/sub_story/game/animation/AnimSceneStore.h"
#include "americas/src/sub_story/game/animation/animation_142bae420.h"
#include "americas/src/sub_story/game/animation/animation_142bae460.h"
#include "americas/src/sub_story/game/animation/animation_142bae5b0.h"
#include "americas/src/sub_story/game/animation/animation_142bae7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142baeab0.h"
#include "americas/src/sub_story/game/animation/animation_142baeff0.h"
#include "americas/src/sub_story/game/animation/animation_142baf250.h"
#include "americas/src/sub_story/game/streaming/streaming_142baf500.h"
#include "americas/src/sub_story/game/animation/animation_142baf7c0.h"
#include "americas/src/sub_story/game/animation/animation_142baf970.h"
#include "americas/src/sub_story/game/animation/animation_142bafb80.h"
#include "americas/src/sub_story/game/animation/animation_142bb0020.h"
#include "americas/src/sub_story/game/animation/animation_142bb0180.h"
#include "americas/src/sub_story/game/animation/animation_142bb0f10.h"
#include "americas/src/sub_story/game/animation/animation_142bb1200.h"
#include "americas/src/sub_story/game/animation/animation_142bb14a0.h"
#include "americas/src/sub_story/game/animation/animation_143ef80c0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/physics/physics_14554ca50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/system/system_145b308a0.h"
#include "americas/src/sub_story/game/system/system_145b34a40.h"
#include "americas/src/sub_story/game/system/system_145b512d0.h"
#include "americas/src/sub_story/game/renderer/ComputeSchemeStore.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

int32_t sub_142b93a00(void)
{
    return sub_144fefc30(&g_147bdd580);
}

void sub_142b93a10(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_147bdd598;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_147bdd588;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        sub_140b2ab70(((struct s_1400554e0_0 *)(v2 + v4)));
        v4 = v4 + 8;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_142b93a60(void)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = *(uint16_u *)&g_147bdd5b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint64_u *)&g_147bdd5a0;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        sub_14150de40(((struct s_1400554e0_0 *)(v2 + v4)));
        v4 = v4 + 8;
    } while (v3 != v4);
    if (v2 != 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

uint64_t sub_142b93ab0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149e39c60;
    if (v1 == 0) {
        return v1;
    }
    return ((fn_t)v1)(0x149e39c00);
}

void sub_142b93ad0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bdd5bc = 0;
    v1 = *(uint64_u *)&g_147bdd5c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdd5b8 = 0;
    *(uint64_u *)&g_147bdd5c0 = 0;
    return;
}

void sub_142b93b10(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_1499aa8b8))); return;
}

uint64_t sub_142b93b20(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14a9ec9e8 = (void *)&g_1461cf6b0;
    v1 = *(uint64_u *)&g_14a9ecab0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14a9ecab0 = 0;
    return ((struct class_14655b860 *)((struct class_14655b860 *)&g_14a9ec9e8))->dtor();
}

uint64_t sub_142b93b60(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148002b98 = (void *)&g_14633c5e0;
    v1 = *(uint64_u *)&g_148002c60;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_148002c60 = 0;
    return ((struct class_14633c6f0 *)((struct class_14633c6f0 *)&g_148002b98))->dtor();
}

uint64_t sub_142b93ba0(void)
{
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bdd5e8))->ctor_6();
}

void sub_142b93bb0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bdd69c = 0;
    v1 = *(uint64_u *)&g_147bdd6a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdd698 = 0;
    *(uint64_u *)&g_147bdd6a0 = 0;
    return;
}

void sub_142b93bf0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bdd6b0;
    v2 = *(uint32_u *)&g_147bdd6ac;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bdd6ac = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 16;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bdd6a8 = 0;
    *(uint64_u *)&g_147bdd6b0 = 0;
    return;
}

void sub_142b93c50(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bdd6bc = 0;
    v1 = *(uint64_u *)&g_147bdd6c0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdd6b8 = 0;
    *(uint64_u *)&g_147bdd6c0 = 0;
    return;
}

void sub_142b93c90(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bdd6ec = 0;
    v1 = *(uint64_u *)&g_147bdd6f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdd6e8 = 0;
    *(uint64_u *)&g_147bdd6f0 = 0;
    return;
}

void sub_142b93cd0(void)
{
    void *v1, *v5, *v7, *v9, *v11, *v13, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35;
    uint32_t v2;
    uint64_t v3, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36;

    v1 = *(ptr_u *)&g_149251b10;
    v2 = *(uint32_u *)&g_149251b08;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 34) != 0) {
                    v6 = *(uint64_u *)(((char *)(v5)) + 24);
                    if (v6 != 0) {
                        sub_144d9c130(v6);
                    }
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 58) != 0) {
                    v8 = *(uint64_u *)(((char *)(v5)) + 48);
                    if (v8 != 0) {
                        sub_144d9c130(v8);
                    }
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 82) != 0) {
                    v10 = *(uint64_u *)(((char *)(v5)) + 72);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 106) != 0) {
                    v12 = *(uint64_u *)(((char *)(v5)) + 96);
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 130) != 0) {
                    v14 = *(uint64_u *)(((char *)(v5)) + 120);
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 154) != 0) {
                    v16 = *(uint64_u *)(((char *)(v5)) + 144);
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 178) != 0) {
                    v18 = *(uint64_u *)(((char *)(v5)) + 168);
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 202) != 0) {
                    v20 = *(uint64_u *)(((char *)(v5)) + 192);
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 226) != 0) {
                    v22 = *(uint64_u *)(((char *)(v5)) + 216);
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 250) != 0) {
                    v24 = *(uint64_u *)(((char *)(v5)) + 240);
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 274) != 0) {
                    v26 = *(uint64_u *)(((char *)(v5)) + 264);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 298) != 0) {
                    v28 = *(uint64_u *)(((char *)(v5)) + 288);
                    if (v28 != 0) {
                        sub_144d9c130(v28);
                    }
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 322) != 0) {
                    v30 = *(uint64_u *)(((char *)(v5)) + 312);
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 346) != 0) {
                    v32 = *(uint64_u *)(((char *)(v5)) + 336);
                    if (v32 != 0) {
                        sub_144d9c130(v32);
                    }
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                if (*(uint16_u *)(((char *)(v5)) + 370) != 0) {
                    v34 = *(uint64_u *)(((char *)(v5)) + 360);
                    if (v34 != 0) {
                        sub_144d9c130(v34);
                    }
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b66;
            *(uint8_t *)v35 = 128;
            if (*(uint16_u *)(((char *)(v5)) + 394) == 0) goto continue_b66;
            v36 = *(uint64_u *)(((char *)(v5)) + 384);
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
        continue_b66:
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_149251b10;
    }
    *(uint32_u *)&g_149251b0c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149251b08 = 0;
    *(uint64_u *)&g_149251b10 = 0;
    sub_145ec3b40(((struct s_1412db420_34 *)(*(uint64_u *)&g_149251b00))); return;
}

void sub_142b93ff0(void)
{
    struct s_1412d8790_0 *v1;

    v1 = ((struct s_1412d8790_0 *)(*(ptr_u *)&g_147bdd7a8));
    if (v1 != NULL) {
        sub_143ef80c0(v1); return;
    }
    return;
}

void sub_142b94010(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bdd7b8;
    v2 = *(uint32_u *)&g_147bdd7b4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bdd7b4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bdd7b0 = 0;
    *(uint64_u *)&g_147bdd7b8 = 0;
    return;
}

void sub_142b94070(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147bdd824 = 0;
    v1 = *(uint64_u *)&g_147bdd828;
    if (((v1 == 0) | (v1 == (uint64_t)&g_147bdd830)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdd820 = 64;
    *(uint64_u *)&g_147bdd828 = 0;
    return;
}

void sub_142b940c0(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bddc38;
    v2 = *(uint32_u *)&g_147bddc34;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bddc34 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 12;
    }
    if (((v1 == NULL) | ((void *)v1 == &g_147bddc40)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bddc30 = 64;
    *(uint64_u *)&g_147bddc38 = 0;
    return;
}

uint64_t sub_142b94130(void)
{
    return sub_142bb14a0();
}

void sub_142b94140(void)
{
    sub_145cf1850();
    *(ptr_u *)&g_147bde3e8 = (void *)&g_14633d7e0;
    return;
}

uint64_t sub_142b94160(void)
{
    return sub_142bb1200();
}

void sub_142b94170(void)
{
    uint64_t v1;

    sub_140c7bd70(((struct s_140054850_0 *)(&g_149099920)));
    v1 = *(uint64_u *)&g_149099928;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149099920 = 0;
    *(uint64_u *)&g_149099928 = 0;
    return;
}

void sub_142b941b0(void)
{
    uint64_t v1, v2;

    sub_140486740(((struct s_140003fc0_0 *)(&g_149a62e78)));
    v1 = *(uint64_u *)&g_149a62e80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149a62e78 = 0;
    *(uint64_u *)&g_149a62e80 = 0;
    *(uint32_u *)&g_149a62e6c = 0;
    v2 = *(uint64_u *)&g_149a62e70;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149a62e68 = 0;
    *(uint64_u *)&g_149a62e70 = 0;
    return;
}

void sub_142b94220(void)
{
    sub_142bb0f10(); return;
}

uint64_t sub_142b94230(void)
{
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_147bde548)));
}

void sub_142b94240(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14800a1d4 = 0;
    v1 = *(uint64_u *)&g_14800a1d8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14800a1d0 = 0;
    *(uint64_u *)&g_14800a1d8 = 0;
    return;
}

void sub_142b94280(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147bdea62 != 0) {
        v1 = *(uint64_u *)&g_147bdea58;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142b942a0(void)
{
    uint16_t v1;
    void *v2, *v6, *v7, *v8, *v10, *v11, *v12, *v14, *v15, *v16, *v18, *v19, *v20, *v22, *v23, *v24, *v26,
        *v27, *v28, *v30, *v31, *v32, *v34, *v35, *v36, *v38, *v39, *v40, *v42, *v43, *v44, *v46, *v47,
        *v48, *v50, *v51, *v52, *v54, *v55, *v56, *v58, *v59, *v60, *v62, *v63, *v64, *v66, *v67, *v68;
    uint32_t v3;
    uint64_t v4, v5, v9, v13, v17, v21, v25, v29, v33, v37, v41, v45, v49, v53, v57, v61, v65, v69, v70;

    v1 = *(uint16_u *)&g_147bdeaa2;
    if (v1 != 0) {
        sub_142bb0180(((void *)(*(uint64_u *)&g_147bdea98)), v1);
    }
    v2 = *(ptr_u *)&g_147bdea88;
    v3 = *(uint32_u *)&g_147bdea80;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 400;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                v7 = ((char *)(v6)) + 24;
                *(uint8_t *)v6 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v7)));
                v8 = ((char *)(v6)) + 32;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v7 = 0;
                *(uint64_u *)v8 = 0;
            }
            v10 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                v11 = ((char *)(v6)) + 48;
                *(uint8_t *)v10 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v11)));
                v12 = ((char *)(v6)) + 56;
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v12 = 0;
            }
            v14 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                v15 = ((char *)(v6)) + 72;
                *(uint8_t *)v14 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v15)));
                v16 = ((char *)(v6)) + 80;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                *(uint32_u *)v15 = 0;
                *(uint64_u *)v16 = 0;
            }
            v18 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                v19 = ((char *)(v6)) + 96;
                *(uint8_t *)v18 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v19)));
                v20 = ((char *)(v6)) + 104;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                *(uint32_u *)v19 = 0;
                *(uint64_u *)v20 = 0;
            }
            v22 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                v23 = ((char *)(v6)) + 120;
                *(uint8_t *)v22 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v23)));
                v24 = ((char *)(v6)) + 128;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)v23 = 0;
                *(uint64_u *)v24 = 0;
            }
            v26 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                v27 = ((char *)(v6)) + 144;
                *(uint8_t *)v26 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v27)));
                v28 = ((char *)(v6)) + 152;
                v29 = *(uint64_u *)v28;
                if (v29 != 0) {
                    sub_144d9c130(v29);
                }
                *(uint32_u *)v27 = 0;
                *(uint64_u *)v28 = 0;
            }
            v30 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                v31 = ((char *)(v6)) + 168;
                *(uint8_t *)v30 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v31)));
                v32 = ((char *)(v6)) + 176;
                v33 = *(uint64_u *)v32;
                if (v33 != 0) {
                    sub_144d9c130(v33);
                }
                *(uint32_u *)v31 = 0;
                *(uint64_u *)v32 = 0;
            }
            v34 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                v35 = ((char *)(v6)) + 192;
                *(uint8_t *)v34 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v35)));
                v36 = ((char *)(v6)) + 200;
                v37 = *(uint64_u *)v36;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
                *(uint32_u *)v35 = 0;
                *(uint64_u *)v36 = 0;
            }
            v38 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                v39 = ((char *)(v6)) + 216;
                *(uint8_t *)v38 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v39)));
                v40 = ((char *)(v6)) + 224;
                v41 = *(uint64_u *)v40;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
                *(uint32_u *)v39 = 0;
                *(uint64_u *)v40 = 0;
            }
            v42 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                v43 = ((char *)(v6)) + 240;
                *(uint8_t *)v42 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v43)));
                v44 = ((char *)(v6)) + 248;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    sub_144d9c130(v45);
                }
                *(uint32_u *)v43 = 0;
                *(uint64_u *)v44 = 0;
            }
            v46 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                v47 = ((char *)(v6)) + 264;
                *(uint8_t *)v46 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v47)));
                v48 = ((char *)(v6)) + 272;
                v49 = *(uint64_u *)v48;
                if (v49 != 0) {
                    sub_144d9c130(v49);
                }
                *(uint32_u *)v47 = 0;
                *(uint64_u *)v48 = 0;
            }
            v50 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                v51 = ((char *)(v6)) + 288;
                *(uint8_t *)v50 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v51)));
                v52 = ((char *)(v6)) + 296;
                v53 = *(uint64_u *)v52;
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)v51 = 0;
                *(uint64_u *)v52 = 0;
            }
            v54 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                v55 = ((char *)(v6)) + 312;
                *(uint8_t *)v54 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v55)));
                v56 = ((char *)(v6)) + 320;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)v55 = 0;
                *(uint64_u *)v56 = 0;
            }
            v58 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                v59 = ((char *)(v6)) + 336;
                *(uint8_t *)v58 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v59)));
                v60 = ((char *)(v6)) + 344;
                v61 = *(uint64_u *)v60;
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
                *(uint32_u *)v59 = 0;
                *(uint64_u *)v60 = 0;
            }
            v62 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                v63 = ((char *)(v6)) + 360;
                *(uint8_t *)v62 = 128;
                sub_140c7bd70(((struct s_140054850_0 *)(v63)));
                v64 = ((char *)(v6)) + 368;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)v63 = 0;
                *(uint64_u *)v64 = 0;
            }
            v66 = ((char *)(v6)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v66)) goto continue_b68;
            v67 = ((char *)(v6)) + 384;
            *(uint8_t *)v66 = 128;
            sub_140c7bd70(((struct s_140054850_0 *)(v67)));
            v68 = ((char *)(v6)) + 392;
            v69 = *(uint64_u *)v68;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(uint32_u *)v67 = 0;
            *(uint64_u *)v68 = 0;
        continue_b68:
            v5 = v5 + 400;
        } while (v4 != v5);
        v2 = *(ptr_u *)&g_147bdea88;
    }
    *(uint32_u *)&g_147bdea84 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_147bdea80 = 0;
    *(uint64_u *)&g_147bdea88 = 0;
    sub_1416aa610(((struct s_1416aa610_0 *)(&g_147bdea70)));
    v70 = *(uint64_u *)&g_147bdea78;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    *(uint64_u *)&g_147bdea78 = 0;
    return;
}

void sub_142b94770(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    sub_14087d240(((struct s_1400598b0_0 *)(&g_147bdec70)));
    v1 = *(uint64_u *)&g_147bdec78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147bdec78 = 0;
    if (*(uint16_u *)&g_147bdec6a != 0) {
        v2 = *(uint64_u *)&g_147bdec60;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_147bdec52 != 0) {
        v3 = *(uint64_u *)&g_147bdec48;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(&g_147bdebf8)));
    v4 = *(uint64_u *)&g_147bdec00;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147bdec00 = 0;
    if (*(uint16_u *)&g_147bdebf2 != 0) {
        v5 = *(uint64_u *)&g_147bdebe8;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (*(uint16_u *)&g_147bdebda != 0) {
        v6 = *(uint64_u *)&g_147bdebd0;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(&g_147bdeb80)));
    v7 = *(uint64_u *)&g_147bdeb88;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_147bdeb88 = 0;
    if (*(uint16_u *)&g_147bdeb7a != 0) {
        v8 = *(uint64_u *)&g_147bdeb70;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_147bdeb62 != 0) {
        v9 = *(uint64_u *)&g_147bdeb58;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    sub_14087d240(((struct s_1400598b0_0 *)(&g_147bdeb08)));
    v10 = *(uint64_u *)&g_147bdeb10;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_147bdeb10 = 0;
    if (*(uint16_u *)&g_147bdeb02 != 0) {
        v11 = *(uint64_u *)&g_147bdeaf8;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (*(uint16_u *)&g_147bdeaea != 0) {
        v12 = *(uint64_u *)&g_147bdeae0;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_142b94900(void)
{
    sub_142bb0020(((struct s_142bb0020_0 *)(&g_147bdee18))); return;
}

void sub_142b94910(void)
{
    sub_142bafb80(); return;
}

void sub_142b94920(void)
{
    sub_142baf970(); return;
}

void sub_142b94930(void)
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = *(uint64_u *)&g_14875b5b0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_14875b5f8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_14875b600;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_14875b5c8;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_14875b5d0;
    if (v5 == 0) {
        return;
    }
    sub_144d9c130(v5); return;
}

int32_t sub_142b949a0(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b949a0_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdef48;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b949a0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdef40 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b949a0_32 *)v4->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdef48;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdef40;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdef40 = 0;
    *(uint32_u *)&g_147bdef50 = 0;
    *(uint32_u *)&g_147bdef48 = 0;
    return 0;
}

void sub_142b94a20(void)
{
    uint64_t v1, v2, v3, v4, v7, v8;
    void *v5, *v9;
    uint32_t v6;

    *(ptr_u *)&g_147bdf118 = (void *)&g_1461cf6b0;
    v1 = *(uint64_u *)&g_147bdf1e0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_147bdf1e0 = 0;
    ((struct class_14655b860 *)((struct class_14655b860 *)&g_147bdf118))->dtor();
    *(ptr_u *)&g_147bdf040 = (void *)&g_1461cf6b0;
    v2 = *(uint64_u *)&g_147bdf108;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)&g_147bdf108 = 0;
    ((struct class_14655b860 *)((struct class_14655b860 *)&g_147bdf040))->dtor();
    v3 = *(uint64_u *)&g_147bdf028;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_147bdf030;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(ptr_u *)&g_147bdf010;
    v6 = *(uint32_u *)&g_147bdf00c;
    if (v6 != 0) {
        v7 = (uint64_t)v6 << 4;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(((char *)(v5)) + v8 + 8);
            if (v9 != NULL) {
                VCALL(v9, 2)(v9);
            }
            v8 = v8 + 16;
        } while (v7 != v8);
        v5 = *(ptr_u *)&g_147bdf010;
    }
    *(uint32_u *)&g_147bdf00c = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    *(uint32_u *)&g_147bdf008 = 0;
    *(uint64_u *)&g_147bdf010 = 0;
    return;
}

uint64_t sub_142b94b30(void)
{
    return ((struct class_14633a570 *)((struct class_14633a570 *)&g_14875a080))->dtor();
}

void sub_142b94b40(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36;
    uint32_t v2;
    uint64_t v3, v4, v37;

    v1 = *(ptr_u *)&g_147bdf2a0;
    v2 = *(uint32_u *)&g_147bdf298;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 272;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                v6 = *(ptr_u *)(((char *)(v5)) + 24);
                if (v6 != NULL) {
                    VCALL(v6, 2)(v6);
                }
            }
            v7 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                v8 = *(ptr_u *)(((char *)(v5)) + 40);
                if (v8 != NULL) {
                    VCALL(v8, 2)(v8);
                }
            }
            v9 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                v10 = *(ptr_u *)(((char *)(v5)) + 56);
                if (v10 != NULL) {
                    VCALL(v10, 2)(v10);
                }
            }
            v11 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                v12 = *(ptr_u *)(((char *)(v5)) + 72);
                if (v12 != NULL) {
                    VCALL(v12, 2)(v12);
                }
            }
            v13 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                v14 = *(ptr_u *)(((char *)(v5)) + 88);
                if (v14 != NULL) {
                    VCALL(v14, 2)(v14);
                }
            }
            v15 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = *(ptr_u *)(((char *)(v5)) + 104);
                if (v16 != NULL) {
                    VCALL(v16, 2)(v16);
                }
            }
            v17 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = *(ptr_u *)(((char *)(v5)) + 120);
                if (v18 != NULL) {
                    VCALL(v18, 2)(v18);
                }
            }
            v19 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = *(ptr_u *)(((char *)(v5)) + 136);
                if (v20 != NULL) {
                    VCALL(v20, 2)(v20);
                }
            }
            v21 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = *(ptr_u *)(((char *)(v5)) + 152);
                if (v22 != NULL) {
                    VCALL(v22, 2)(v22);
                }
            }
            v23 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = *(ptr_u *)(((char *)(v5)) + 168);
                if (v24 != NULL) {
                    VCALL(v24, 2)(v24);
                }
            }
            v25 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = *(ptr_u *)(((char *)(v5)) + 184);
                if (v26 != NULL) {
                    VCALL(v26, 2)(v26);
                }
            }
            v27 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = *(ptr_u *)(((char *)(v5)) + 200);
                if (v28 != NULL) {
                    VCALL(v28, 2)(v28);
                }
            }
            v29 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = *(ptr_u *)(((char *)(v5)) + 216);
                if (v30 != NULL) {
                    VCALL(v30, 2)(v30);
                }
            }
            v31 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = *(ptr_u *)(((char *)(v5)) + 232);
                if (v32 != NULL) {
                    VCALL(v32, 2)(v32);
                }
            }
            v33 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = *(ptr_u *)(((char *)(v5)) + 248);
                if (v34 != NULL) {
                    VCALL(v34, 2)(v34);
                }
            }
            v35 = ((char *)(v5)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v35)) goto continue_b50;
            *(uint8_t *)v35 = 128;
            v36 = *(ptr_u *)(((char *)(v5)) + 264);
            if (v36 != NULL) {
                VCALL(v36, 2)(v36);
            }
        continue_b50:
            v4 = v4 + 272;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147bdf2a0;
    }
    *(uint32_u *)&g_147bdf29c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bdf298 = 0;
    *(uint64_u *)&g_147bdf2a0 = 0;
    *(uint32_u *)&g_147bdf28c = 0;
    v37 = *(uint64_u *)&g_147bdf290;
    if (v37 != 0) {
        sub_144d9c130(v37);
    }
    *(uint32_u *)&g_147bdf288 = 0;
    *(uint64_u *)&g_147bdf290 = 0;
    return;
}

uint64_t sub_142b94dd0(void)
{
    return sub_142baf500(((struct class_14658fe50 *)(&g_147bdef58)));
}

uint128_t sub_142b94de0(void)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v4;
    struct s_142b94de0_32 *v5, *v7;
    struct s_142b94de0_33 *v6;

    *(uint32_u *)&g_147bdf394 = 0;
    v1 = *(uint64_u *)&g_147bdf398;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdf390 = 0;
    *(uint64_u *)&g_147bdf398 = 0;
    v2 = *(uint32_u *)&g_147bdf348;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_142b94de0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf340 + (v3 << 3))));
            v6 = ((struct s_142b94de0_33 *)(*(ptr_u *)&g_147bdf358));
            if (((v6 == NULL) | (v5 == NULL)) != 0) goto continue_b10;
            for (;;) {
                v7 = (struct s_142b94de0_32 *)v5->f0x10_64;
                if (v6 != NULL) {
                    v5->f0x0_64 = v6->f0x10_64;
                    v6->f0x10_64 = (uint64_t)v5;
                    v6->f0x8_32 = v6->f0x8_32 - 1;
                }
                if (v7 == NULL) break;
                v5 = v7;
                v6 = ((struct s_142b94de0_33 *)(*(ptr_u *)&g_147bdf358));
            }
            v4 = *(uint32_u *)&g_147bdf348;
        continue_b10:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v8 = *(uint64_u *)&g_147bdf340;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint64_u *)&g_147bdf340 = 0;
    *(uint32_u *)&g_147bdf350 = 0;
    *(uint32_u *)&g_147bdf348 = 0;
    v9 = *(uint64_u *)&g_147bdf338;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(uint32_u *)&g_147bdf33c = 0;
    *(uint128_u *)&g_147bdf32c = 0;
    return 0;
}

void sub_142b94ee0(void)
{
    uint64_t v1;
    void *v2, *v4, *v7, *v9;
    uint32_t v3, v5, v6, v8, v10, v11;

    if (*(uint16_u *)&g_147bdf43a != 0) {
        v1 = *(uint64_u *)&g_147bdf430;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(ptr_u *)&g_147bdf428;
    v3 = *(uint32_u *)&g_147bdf424;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint32_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint32_u *)v4 = 0;
            *(uint32_u *)&g_147bdf424 = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 8;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_147bdf420 = 0;
    *(uint64_u *)&g_147bdf428 = 0;
    v7 = *(ptr_u *)&g_147bdf418;
    v8 = *(uint32_u *)&g_147bdf414;
    v9 = v7;
    v10 = v8;
    while (v10 != 0) {
        if (*(uint32_u *)v9 != 0) {
            v11 = v10 - 1;
            *(uint32_u *)v9 = 0;
            *(uint32_u *)&g_147bdf414 = v11;
            v10 = v11;
        }
        v9 = ((char *)(v9)) + 16;
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    *(uint32_u *)&g_147bdf410 = 0;
    *(uint64_u *)&g_147bdf418 = 0;
    return;
}

uint64_t sub_142b94fa0(void)
{
    return sub_142baf250();
}

void sub_142b94fb0(void)
{
    sub_1457af550(((struct s_1400277e0_0 *)(&g_147bdf610))); return;
}

uint64_t sub_142b94fc0(void)
{
    return sub_142baeff0();
}

void sub_142b94fd0(void)
{
    uint64_t v1, v3, v7, v8, v9;
    uint32_t v2, v4;
    struct s_142b94fd0_32 *v5, *v6;

    if (*(uint16_u *)&g_147bdf7ba != 0) {
        v1 = *(uint64_u *)&g_147bdf7b0;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = *(uint32_u *)&g_147bdf760;
    if (v2 != 0) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = ((struct s_142b94fd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdf758 + (v3 << 3))));
            if (v5 == NULL) goto continue_b8;
            do {
                v6 = (struct s_142b94fd0_32 *)v5->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
                v5 = v6;
            } while (v5 != NULL);
            v4 = *(uint32_u *)&g_147bdf760;
        continue_b8:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    v7 = *(uint64_u *)&g_147bdf758;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint64_u *)&g_147bdf758 = 0;
    *(uint32_u *)&g_147bdf768 = 0;
    *(uint32_u *)&g_147bdf760 = 0;
    if (*(uint16_u *)&g_147bdf752 != 0) {
        v8 = *(uint64_u *)&g_147bdf748;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (*(uint16_u *)&g_147bdf742 != 0) {
        v9 = *(uint64_u *)&g_147bdf738;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}

void sub_142b950b0(void)
{
    uint64_t v1, v2;

    sub_145ec3a10();
    v1 = *(uint64_u *)&g_14ab75f98;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14ab75f90 = 0;
    *(uint64_u *)&g_14ab75f98 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_14ab75f80)));
    v2 = *(uint64_u *)&g_14ab75f88;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_14ab75f80 = 0;
    *(uint64_u *)&g_14ab75f88 = 0;
    return;
}

void sub_142b95120(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147bdfb30;
    v2 = *(uint32_u *)&g_147bdfb2c;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147bdfb2c = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 64;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147bdfb28 = 0;
    *(uint64_u *)&g_147bdfb30 = 0;
    return;
}

int32_t sub_142b95180(void)
{
    return ((struct class_1465c33f8 *)((struct class_1465c33f8 *)&g_147bdfb58))->dtor();
}

int32_t sub_142b95190(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95190_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdfbf0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95190_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdfbe8 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95190_32 *)v4->f0x1a0_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 168);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdfbf0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdfbe8;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdfbe8 = 0;
    *(uint32_u *)&g_147bdfbf8 = 0;
    *(uint32_u *)&g_147bdfbf0 = 0;
    return 0;
}

int32_t sub_142b95210(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95210_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdfdc8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95210_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdfdc0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95210_32 *)v4->f0x100_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdfdc8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdfdc0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdfdc0 = 0;
    *(uint32_u *)&g_147bdfdd0 = 0;
    *(uint32_u *)&g_147bdfdc8 = 0;
    return 0;
}

int32_t sub_142b95290(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95290_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdfef8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95290_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdfef0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95290_32 *)v4->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdfef8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdfef0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdfef0 = 0;
    *(uint32_u *)&g_147bdff00 = 0;
    *(uint32_u *)&g_147bdfef8 = 0;
    return 0;
}

int32_t sub_142b95310(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95310_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdff48;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95310_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdff40 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95310_32 *)v4->f0x20_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdff48;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdff40;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdff40 = 0;
    *(uint32_u *)&g_147bdff50 = 0;
    *(uint32_u *)&g_147bdff48 = 0;
    return 0;
}

int32_t sub_142b95390(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95390_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdffa0;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95390_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdff98 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95390_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdffa0;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdff98;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdff98 = 0;
    *(uint32_u *)&g_147bdffa8 = 0;
    *(uint32_u *)&g_147bdffa0 = 0;
    return 0;
}

int32_t sub_142b95410(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95410_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147bdffe8;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95410_32 *)(*(ptr_u *)(*(uint64_u *)&g_147bdffe0 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95410_32 *)v4->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147bdffe8;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147bdffe0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147bdffe0 = 0;
    *(uint32_u *)&g_147bdfff0 = 0;
    *(uint32_u *)&g_147bdffe8 = 0;
    return 0;
}

int32_t sub_142b95490(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95490_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147be0030;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95490_32 *)(*(ptr_u *)(*(uint64_u *)&g_147be0028 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95490_32 *)v4->f0x68_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147be0030;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147be0028;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147be0028 = 0;
    *(uint32_u *)&g_147be0038 = 0;
    *(uint32_u *)&g_147be0030 = 0;
    return 0;
}

int32_t sub_142b95510(void)
{
    return ((struct class_1465c32c0 *)((struct class_1465c32c0 *)&g_147be00c8))->dtor();
}

int32_t sub_142b95520(void)
{
    ((struct class_1465c32d0 *)((struct class_1465c32d0 *)&g_147be0208))->dtor();
    return ((struct class_1465c32e0 *)((struct class_1465c32e0 *)&g_147be01e8))->dtor();
}

int32_t sub_142b95540(void)
{
    uint32_t v1, v3;
    uint64_t v2, v6;
    struct s_142b95540_32 *v4, *v5;

    v1 = *(uint32_u *)&g_147be0258;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_142b95540_32 *)(*(ptr_u *)(*(uint64_u *)&g_147be0250 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_142b95540_32 *)v4->f0x40_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 80);
                v4 = v5;
            } while (v4 != NULL);
            v3 = *(uint32_u *)&g_147be0258;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = *(uint64_u *)&g_147be0250;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_147be0250 = 0;
    *(uint32_u *)&g_147be0260 = 0;
    *(uint32_u *)&g_147be0258 = 0;
    return 0;
}

void sub_142b955c0(void)
{
    uint64_t v1, v2;

    sub_140f45470(((struct s_140f45470_0 *)(&g_147be02b0)));
    v1 = *(uint64_u *)&g_147be02b8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147be02b8 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(&g_147be02a0)));
    v2 = *(uint64_u *)&g_147be02a8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147be02a0 = 0;
    *(uint64_u *)&g_147be02a8 = 0;
    return;
}

uint64_t sub_142b95630(void)
{
    return sub_142baeab0();
}

void sub_142b95640(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    v1 = *(uint64_u *)&g_147c17388;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = *(uint64_u *)&g_147c17390;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_147be02c8;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&g_147be0310;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_147be0318;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&g_147be02e0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = *(uint64_u *)&g_147be02e8;
    if (v7 == 0) {
        return;
    }
    sub_144d9c130(v7); return;
}

void sub_142b956d0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14909995c = 0;
    v1 = *(uint64_u *)&g_149099960;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149099968)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149099958 = 3;
    *(uint64_u *)&g_149099960 = 0;
    return;
}

void sub_142b95720(void)
{
    uint64_t v1, v2, v3, v4;

    *(uint32_u *)&g_14909720c = 0;
    v1 = *(uint64_u *)&g_149097210;
    if (((v1 == 0) | (v1 == (uint64_t)&g_149097218)) == 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149097208 = 3;
    *(uint64_u *)&g_149097210 = 0;
    *(uint32_u *)&g_1490971e4 = 0;
    v2 = *(uint64_u *)&g_1490971e8;
    if (((v2 == 0) | (v2 == (uint64_t)&g_1490971f0)) == 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_1490971e0 = 3;
    *(uint64_u *)&g_1490971e8 = 0;
    *(uint32_u *)&g_1490971bc = 0;
    v3 = *(uint64_u *)&g_1490971c0;
    if (((v3 == 0) | (v3 == (uint64_t)&g_1490971c8)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_1490971b8 = 3;
    *(uint64_u *)&g_1490971c0 = 0;
    *(uint32_u *)&g_149097194 = 0;
    v4 = *(uint64_u *)&g_149097198;
    if (((v4 == 0) | (v4 == (uint64_t)&g_1490971a0)) == 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_149097190 = 3;
    *(uint64_u *)&g_149097198 = 0;
    return;
}

void sub_142b95840(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)&g_147c174d0;
    v2 = *(uint32_u *)&g_147c174c8;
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
    *(uint32_u *)&g_147c174cc = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c174c8 = 0;
    *(uint64_u *)&g_147c174d0 = 0;
    return;
}

void sub_142b95980(void)
{
    uint64_t v1, v2, v3, v4;

    sub_142bae5b0();
    v1 = *(uint64_u *)&g_147c17510;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c17510 = 0;
    sub_1416adab0(((struct s_1416adab0_0 *)(&g_147c174f8)));
    v2 = *(uint64_u *)&g_147c17500;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147c174f8 = 0;
    *(uint64_u *)&g_147c17500 = 0;
    sub_1416adab0(((struct s_1416adab0_0 *)(&g_147c174e8)));
    v3 = *(uint64_u *)&g_147c174f0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147c174e8 = 0;
    *(uint64_u *)&g_147c174f0 = 0;
    sub_142bae7d0(((struct s_142bae7d0_0 *)(&g_147c174d8)));
    v4 = *(uint64_u *)&g_147c174e0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_147c174d8 = 0;
    *(uint64_u *)&g_147c174e0 = 0;
    return;
}

int32_t sub_142b95a40(void)
{
    sub_1406b9940(((struct s_140001550_33 *)(&g_147c17700)));
    return sub_144fefc30(&g_147c17700);
}

void sub_142b95a70(void)
{
    if (*(uint64_u *)&g_147c17708 != 0) {
        *(uint64_u *)&g_147c17710 = 0;
        *(uint64_u *)&g_147c17718 = 0;
        *(uint64_u *)&g_147c17720 = 0;
        *(uint64_u *)&g_147c17708 = 0;
    }
    return;
}

void sub_142b95aa0(void)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58,
        *v59, *v60, *v61, *v65, *v66, *v67, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77,
        *v78, *v79, *v80, *v85, *v89, *v90, *v91, *v92, *v93, *v94, *v95, *v96, *v97, *v98, *v99, *v100,
        *v101, *v102, *v103, *v104;
    uint32_t v2, v22, v42, v62, v86;
    uint64_t v3, v4, v23, v24, v43, v44, v63, v64, v81, v82, v83, v84, v87, v88, v105, v106, v107;

    v1 = *(ptr_u *)&g_147c17870;
    v2 = *(uint32_u *)&g_147c17868;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400;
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
            v4 = v4 + 400;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_147c17870;
    }
    *(uint32_u *)&g_147c1786c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c17868 = 0;
    *(uint64_u *)&g_147c17870 = 0;
    v21 = *(ptr_u *)&g_147c17860;
    v22 = *(uint32_u *)&g_147c17858;
    if (v22 != 0) {
        v23 = (uint64_t)v22 * 400;
        v24 = 0;
        do {
            v25 = ((char *)(v21)) + v24;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v25)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v25)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v25)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v25)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v25)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v25)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v25)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v25)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v25)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v25)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v25)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v25)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v25)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v25)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v25)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v24 = v24 + 400;
        } while (v23 != v24);
        v21 = *(ptr_u *)&g_147c17860;
    }
    *(uint32_u *)&g_147c1785c = 0;
    if (v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    *(uint32_u *)&g_147c17858 = 0;
    *(uint64_u *)&g_147c17860 = 0;
    v41 = *(ptr_u *)&g_147c17850;
    v42 = *(uint32_u *)&g_147c17848;
    if (v42 != 0) {
        v43 = (uint64_t)v42 * 400;
        v44 = 0;
        do {
            v45 = ((char *)(v41)) + v44;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v45)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v45)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v45)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v45)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v45)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v45)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v45)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v45)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v45)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v45)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v45)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v45)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v45)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v45)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v45)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v44 = v44 + 400;
        } while (v43 != v44);
        v41 = *(ptr_u *)&g_147c17850;
    }
    *(uint32_u *)&g_147c1784c = 0;
    if (v41 != NULL) {
        sub_144d9c130(((uint64_t)(v41)));
    }
    *(uint32_u *)&g_147c17848 = 0;
    *(uint64_u *)&g_147c17850 = 0;
    v61 = *(ptr_u *)&g_147c17840;
    v62 = *(uint32_u *)&g_147c17838;
    if (v62 != 0) {
        v63 = (uint64_t)v62 * 528;
        v64 = 0;
        do {
            v65 = ((char *)(v61)) + v64;
            if (!sub_overflow_s8(0, *(uint8_t *)v65)) {
                *(uint8_t *)v65 = 128;
            }
            v66 = ((char *)(v65)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v66)) {
                *(uint8_t *)v66 = 128;
            }
            v67 = ((char *)(v65)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v67)) {
                *(uint8_t *)v67 = 128;
            }
            v68 = ((char *)(v65)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                *(uint8_t *)v68 = 128;
            }
            v69 = ((char *)(v65)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                *(uint8_t *)v69 = 128;
            }
            v70 = ((char *)(v65)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                *(uint8_t *)v70 = 128;
            }
            v71 = ((char *)(v65)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                *(uint8_t *)v71 = 128;
            }
            v72 = ((char *)(v65)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                *(uint8_t *)v72 = 128;
            }
            v73 = ((char *)(v65)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                *(uint8_t *)v73 = 128;
            }
            v74 = ((char *)(v65)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                *(uint8_t *)v74 = 128;
            }
            v75 = ((char *)(v65)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                *(uint8_t *)v75 = 128;
            }
            v76 = ((char *)(v65)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                *(uint8_t *)v76 = 128;
            }
            v77 = ((char *)(v65)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                *(uint8_t *)v77 = 128;
            }
            v78 = ((char *)(v65)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                *(uint8_t *)v78 = 128;
            }
            v79 = ((char *)(v65)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                *(uint8_t *)v79 = 128;
            }
            v80 = ((char *)(v65)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                *(uint8_t *)v80 = 128;
            }
            v64 = v64 + 528;
        } while (v63 != v64);
        v61 = *(ptr_u *)&g_147c17840;
    }
    *(uint32_u *)&g_147c1783c = 0;
    if (v61 != NULL) {
        sub_144d9c130(((uint64_t)(v61)));
    }
    *(uint32_u *)&g_147c17838 = 0;
    *(uint64_u *)&g_147c17840 = 0;
    *(uint32_u *)&g_147c177a4 = 0;
    v81 = *(uint64_u *)&g_147c177a8;
    if (v81 != 0) {
        sub_144d9c130(v81);
    }
    *(uint32_u *)&g_147c177a0 = 0;
    *(uint64_u *)&g_147c177a8 = 0;
    v82 = *(uint64_u *)&g_147c17790;
    if (v82 != 0) {
        sub_144d9c130(v82);
    }
    v83 = *(uint64_u *)&g_147c17798;
    if (v83 != 0) {
        sub_144d9c130(v83);
    }
    *(uint32_u *)&g_147c17774 = 0;
    v84 = *(uint64_u *)&g_147c17778;
    if (v84 != 0) {
        sub_144d9c130(v84);
    }
    *(uint32_u *)&g_147c17770 = 0;
    *(uint64_u *)&g_147c17778 = 0;
    v85 = *(ptr_u *)&g_147c17768;
    v86 = *(uint32_u *)&g_147c17760;
    if (v86 != 0) {
        v87 = ((uint64_t)v86 << 4) + ((uint64_t)v86 << 7);
        v88 = 0;
        do {
            v89 = ((char *)(v85)) + v88;
            if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                *(uint8_t *)v89 = 128;
            }
            v90 = ((char *)(v89)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                *(uint8_t *)v90 = 128;
            }
            v91 = ((char *)(v89)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                *(uint8_t *)v91 = 128;
            }
            v92 = ((char *)(v89)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                *(uint8_t *)v92 = 128;
            }
            v93 = ((char *)(v89)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                *(uint8_t *)v93 = 128;
            }
            v94 = ((char *)(v89)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
                *(uint8_t *)v94 = 128;
            }
            v95 = ((char *)(v89)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
                *(uint8_t *)v95 = 128;
            }
            v96 = ((char *)(v89)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
                *(uint8_t *)v96 = 128;
            }
            v97 = ((char *)(v89)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
                *(uint8_t *)v97 = 128;
            }
            v98 = ((char *)(v89)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v98)) {
                *(uint8_t *)v98 = 128;
            }
            v99 = ((char *)(v89)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v99)) {
                *(uint8_t *)v99 = 128;
            }
            v100 = ((char *)(v89)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v100)) {
                *(uint8_t *)v100 = 128;
            }
            v101 = ((char *)(v89)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v101)) {
                *(uint8_t *)v101 = 128;
            }
            v102 = ((char *)(v89)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                *(uint8_t *)v102 = 128;
            }
            v103 = ((char *)(v89)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                *(uint8_t *)v103 = 128;
            }
            v104 = ((char *)(v89)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                *(uint8_t *)v104 = 128;
            }
            v88 = v88 + 144;
        } while (v87 != v88);
        v85 = *(ptr_u *)&g_147c17768;
    }
    *(uint32_u *)&g_147c17764 = 0;
    if (v85 != NULL) {
        sub_144d9c130(((uint64_t)(v85)));
    }
    *(uint32_u *)&g_147c17760 = 0;
    *(uint64_u *)&g_147c17768 = 0;
    *(uint32_u *)&g_147c17754 = 0;
    v105 = *(uint64_u *)&g_147c17758;
    if (v105 != 0) {
        sub_144d9c130(v105);
    }
    *(uint32_u *)&g_147c17750 = 0;
    *(uint64_u *)&g_147c17758 = 0;
    *(uint32_u *)&g_147c17744 = 0;
    v106 = *(uint64_u *)&g_147c17748;
    if (v106 != 0) {
        sub_144d9c130(v106);
    }
    *(uint32_u *)&g_147c17740 = 0;
    *(uint64_u *)&g_147c17748 = 0;
    *(uint32_u *)&g_147c17734 = 0;
    v107 = *(uint64_u *)&g_147c17738;
    if (v107 != 0) {
        sub_144d9c130(v107);
    }
    *(uint32_u *)&g_147c17730 = 0;
    *(uint64_u *)&g_147c17738 = 0;
    return;
}

void sub_142b961a0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_147c17968 == 1) {
        v1 = *(uint64_u *)&g_147c17958;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_142b961c0(void)
{
    sub_1447a8ec0(((struct s_141035750_0 *)(&g_147c17978))); return;
}

void sub_142b961d0(void)
{
    struct s_1448b43b0_0 *v1;
    struct s_142bae460_0 *v2;
    struct s_1447ae100_0 *v3;

    v1 = ((struct s_1448b43b0_0 *)(*(ptr_u *)&g_147c17a00));
    if (v1 != NULL) {
        sub_1448b43a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 72);
    }
    v2 = ((struct s_140b7a920_0 *)(*(ptr_u *)&g_149975a40));
    *(uint64_u *)&g_147c17a00 = 0;
    if (v2 != NULL) {
        sub_142bae460(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 120);
    }
    v3 = ((struct s_141b564a0_0 *)(*(ptr_u *)&g_147c17970));
    *(uint64_u *)&g_149975a40 = 0;
    if (v3 != NULL) {
        sub_1447ae100(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    *(uint64_u *)&g_147c17970 = 0;
    return;
}

void sub_142b96260(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_147c17978))); return;
}

struct s_142b96270_0 *sub_142b96270(struct s_142b96270_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1;
    uint128_t v2;

    v1 = a7;
    v2 = ((uint128_t)a6 << 64) | a5;
    a1->f0x0_8 = a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = a3;
    a1->f0x18_64 = a4;
    *(uint128_u *)(((char *)((void *)a1)) + 32) = v2;
    a1->f0x30_64 = v1;
    return a1;
}

struct class_14633b870 *sub_142b962a0(void)
{
    struct class_14633b870 *v1;

    v1 = (struct class_14633b870 *)sub_144f97130(856);
    if (v1 != NULL) {
        ((struct class_14667a2e0 *)((struct class_14667a2e0 *)v1))->ctor_2(0xffffffff);
        v1->vt = ((struct class_14633b870_vtbl *)((void *)&g_14633b870));
        v1->f0x38_64 = 48;
        v1->f0x340_8 = 0;
        v1->f0x348_8 = 0;
    }
    return v1;
}

void sub_142b962f0(struct class_14633b870 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_14633b870 *)(a1))->ctor_2(a2); return;
    }
    return;
}

void sub_142b96300(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147c179b8;
    v2 = *(uint32_u *)&g_147c179b4;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint64_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint64_u *)v3 = 0;
            *(uint32_u *)&g_147c179b4 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c179b0 = 0;
    *(uint64_u *)&g_147c179b8 = 0;
    return;
}

void sub_142b96360(struct s_142b96360_0 *a1, struct s_142b96360_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v12, v14, v15, v16, v17, v22, v24;
    void *v2, *v7, *v19, *v20, *v21, *v26;
    bool v3;
    uint64_t v6, v13, v18, v23, v25;
    uint8_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        v3 = v1 == 0;
        if (__builtin_expect(!!(!v3), 1)) {
            v4 = *(uint32_u *)a3;
            v5 = v1 - 1;
            v6 = v4 & v5;
            v7 = ((char *)(v2)) + (v6 << 2);
            v8 = *(uint32_u *)v7;
            if (v8 != v4) {
                v9 = v8;
                while (v9 != 0) {
                    v6 = (uint32_t)(((uint64_t)v7 - (uint64_t)v2 + 4) >> 2) & v5;
                    v7 = ((char *)(v2)) + (v6 << 2);
                    v10 = *(uint32_u *)v7;
                    if (v10 == v4) goto L_b18;
                    v9 = v10;
                }
                if (a1->f0x4_32 == v1 * 75 / 100) goto L_b8;
                *(uint32_u *)v7 = v4;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v11 = 1;
                v2 = (void *)a1->f0x8_64;
                v12 = a1->f0x0_32;
                v13 = (uint64_t)v7 - (uint64_t)v2;
                v6 = v13 >> 2;
                if (v12 == (uint32_t)(v13 >> 2)) {
                    v14 = (uint32_t)(v13 >> 2);
                    break;
                }
                for (;;) {
                    if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v6 << 2)) != 0) {
                        v14 = v12;
                        goto break_b24;
                    }
                    v15 = (uint32_t)v6 + 1;
                    if (v12 == v15) {
                        v14 = v12;
                        v6 = v14;
                        goto break_b24;
                    }
                    v6 = v15;
                }
            }
            for (;;) {
            L_b18:
                if (v1 == (uint32_t)v6) break;
                if (*(uint32_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v6 << 2)) != 0) {
                    v14 = v1;
                    v11 = 0;
                    goto break_b24;
                }
                v6 = (uint32_t)v6 + 1;
            }
            v14 = v1;
            v11 = 0;
            v6 = v14;
            break;
        }
    L_b8:
        v16 = v1 << 1;
        v17 = v16 < 33 ? 32 : v16;
        v18 = (uint64_t)v17 << 2;
        v19 = (void *)sub_144d9c140(4, v18);
        a1->f0x8_64 = (uint64_t)v19;
        a1->f0x0_32 = v17;
        memset(v19, 0, v18);
        if (!v3) {
            v20 = ((char *)(v2)) + ((uint64_t)v1 << 2);
            v21 = v2;
            do {
                v22 = *(uint32_u *)v21;
                if (v22 == 0) goto continue_b15;
                v23 = a1->f0x8_64;
                v24 = a1->f0x0_32 - 1;
                v25 = v24 & v22;
                v26 = (void *)(v23 + 4);
                while (*(uint32_u *)(v23 + (v25 << 2)) != 0) {
                    v25 = (uint32_t)(((uint64_t)v26 + (v25 << 2) - v23) >> 2) & v24;
                }
                *(uint32_u *)(v23 + (v25 << 2)) = v22;
                *(uint32_u *)v21 = 0;
            continue_b15:
                v21 = ((char *)(v21)) + 4;
            } while (v21 != v20);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
break_b24:
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v14;
    a2->f0xc_32 = v6;
    a2->f0x10_8 = v11;
    return;
}

void sub_142b96500(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147c179e0;
    v2 = *(uint32_u *)&g_147c179dc;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147c179dc = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c179d8 = 0;
    *(uint64_u *)&g_147c179e0 = 0;
    return;
}

void sub_142b96560(void)
{
    void *v1, *v3;
    uint32_t v2, v4, v5;

    v1 = *(ptr_u *)&g_147c179f0;
    v2 = *(uint32_u *)&g_147c179ec;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            *(uint32_u *)&g_147c179ec = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 4;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_147c179e8 = 0;
    *(uint64_u *)&g_147c179f0 = 0;
    return;
}
