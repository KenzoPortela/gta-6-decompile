#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Services/TitleStorage/title_storage_service.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/network/network_1400f9d50.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_14013d470.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/stats/stats_14044fe00.h"
#include "americas/src/sub_story/game/stats/stats_140467d60.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/camera/camera_1404dcf00.h"
#include "americas/src/sub_story/game/network/network_1404e0d90.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/physics/physics_140772390.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/network/network_140b171b0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/control/control_140be1380.h"
#include "americas/src/sub_story/game/physics/physics_140c016d0.h"
#include "americas/src/sub_story/game/stats/stats_140ef8120.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2c50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148f70.h"
#include "americas/src/sub_story/game/network/network_14114d230.h"
#include "americas/src/sub_story/game/network/network_1411d0210.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/audio/audio_1411d9b40.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_141420980.h"
#include "americas/src/sub_story/game/network/network_1414994d0.h"
#include "americas/src/sub_story/game/network/network_1414996b0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_1416de670.h"
#include "americas/src/sub_story/game/network/network_1416e8860.h"
#include "americas/src/sub_story/game/network/network_1416e9b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141831ff0.h"
#include "americas/src/sub_story/game/network/network_141835cf0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141932690.h"
#include "americas/src/sub_story/game/network/network_141952750.h"
#include "americas/src/sub_story/game/network/network_141952790.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"
#include "americas/src/sub_story/game/network/network_1419bf920.h"
#include "americas/src/sub_story/game/network/network_141a4f610.h"
#include "americas/src/sub_story/game/network/network_141a75f00.h"
#include "americas/src/sub_story/game/streaming/streaming_141a87d70.h"
#include "americas/src/sub_story/game/stats/stats_141a93200.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbae40.h"
#include "americas/src/sub_story/game/stats/stats_141be6400.h"
#include "americas/src/sub_story/game/stats/stats_141be6540.h"
#include "americas/src/sub_story/game/network/network_141bfe810.h"
#include "americas/src/sub_story/game/network/network_141c27a60.h"
#include "americas/src/sub_story/game/network/network_141c27aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99540.h"
#include "americas/src/sub_story/game/network/network_141ca18e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/network/network_141d4b6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/stats/stats_141d81790.h"
#include "americas/src/sub_story/game/network/network_141df9dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200fe20.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/stats/stats_142098860.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142217460.h"
#include "americas/src/sub_story/game/system/system_142218f50.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/system/system_14221f010.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c4840.h"
#include "americas/src/sub_story/game/camera/camera_142434c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1428d4cc0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/script/SignOut.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/frontend/DisplaySetting.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/DoesNotExist.h"
#include "americas/src/sub_story/game/network/network_143dc9290.h"
#include "americas/src/sub_story/game/network/network_143dcc900.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14407c7c0.h"
#include "americas/src/sub_story/game/network/network_1441d5f40.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/ignoreHeadersByDefault.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451180d0.h"
#include "americas/src/sub_story/game/network/network_1451180f0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_14512a7d0.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/network/network_145347830.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145534890.h"
#include "americas/src/sub_story/game/network/network_1455caa00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456b1fd0.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1457f8840.h"
#include "americas/src/sub_story/game/network/network_1458173c0.h"
#include "americas/src/sub_story/game/audio/audio_14581fe40.h"
#include "americas/src/sub_story/game/audio/audio_14581ff70.h"
#include "americas/src/sub_story/game/network/network_14583c6b0.h"
#include "americas/src/sub_story/game/network/network_14583c6f0.h"
#include "americas/src/sub_story/game/network/network_145862880.h"
#include "americas/src/sub_story/game/network/network_14587b3f0.h"
#include "americas/src/sub_story/game/network/network_1458db9c0.h"
#include "americas/src/sub_story/game/network/network_1458f1110.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_145993590.h"
#include "americas/src/sub_story/game/network/network_1459bad60.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cefd0.h"
#include "americas/src/sub_story/game/stats/stats_145a962c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad0790.h"
#include "americas/src/sub_story/game/weapons/PLAYER.h"
#include "americas/src/sub_story/game/network/network_145b81180.h"
#include "americas/src/sub_story/game/animation/animation_145bae750.h"
#include "americas/src/sub_story/game/animation/animation_145bae840.h"
#include "americas/src/sub_story/game/scene/scene_145bdaf40.h"
#include "americas/src/sub_story/game/stats/stats_145db1bf0.h"
#include "americas/src/sub_story/game/stats/stats_145db1ce0.h"
#include "americas/src/sub_story/game/stats/stats_145db1d30.h"
#include "americas/src/sub_story/game/network/network_145efdb00.h"
#include "americas/src/sub_story/game/network/network_145efdb10.h"
#include "americas/src/sub_story/game/network/network_145efde50.h"
#include "americas/src/sub_story/game/network/network_145f055c0.h"

int32_t sub_143dcc9a0(struct s_143dcc9a0_0 *a1, void *a2)
{
    struct s_143dcc9a0_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v7;
    void *v6;
    uint32_t v8;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_143dcc9a0_32 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("QrCodeBase64")));
    if (v1 == NULL) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c69b20;
        v3 = 1;
        v4 = 58;
        v5 = 0xd98832f1;
    } else {
        if (v1->f0x58_32 != 0) {
            v6 = (void *)v1->f0x50_64;
            if (v6 != NULL) {
                v7 = sub_140b17230(v6);
                v8 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                *(uint32_u *)a2 = v7;
                return v8;
            }
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c69b20;
        v3 = 1;
        v4 = 73;
        v5 = 0xd9a7ec35;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    v7 = 0;
    v8 = 0;
    *(uint32_u *)a2 = v7;
    return v8;
}

int8_t sub_143dcca20(struct s_143dcca20_0 *a1, uint64_t a2, uint32_t a3, void *a4)
{
    struct s_143dcca20_32 *v1;
    struct s_1457d1ec0_0 *v2, *v7, *v12;
    int64_t v3, v8, v13;
    uint64_t v4, v5, v9, v10, v14, v15, v16;
    void *v6;
    uint32_t v11;

    *(uint32_u *)a4 = 0;
    v1 = (struct s_143dcca20_32 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("QrCodeBase64")));
    if (v1 == NULL) {
        *(uint32_u *)a4 = 0;
        return 0;
    }
    if (v1->f0x58_32 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c69b20;
        v3 = 1;
        v4 = 116;
        v5 = 0xd9a7ec35;
        sub_1457d1ec0(v2, v3, v4, v5);
    } else {
        v6 = (void *)v1->f0x50_64;
        if (v6 == NULL) {
            v7 = (struct s_1457d1ec0_0 *)&g_146c69b20;
            v8 = 1;
            v9 = 116;
            v10 = 0xd9a7ec35;
        } else {
            v11 = (uint32_t)sub_140b17230(v6);
            if (__builtin_expect(!!(v11 > a3), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69b20, 4, __noarg, 122, 0x9ba3f4eb, 51, a3, v11);
                v12 = (struct s_1457d1ec0_0 *)&g_146c69b20;
                v13 = 1;
                v14 = 122;
                v15 = 0x7a071af3;
                sub_1457d1ec0(v12, v13, v14, v15);
                *(uint32_u *)a4 = 0;
                return 0;
            }
            v16 = sub_140b171b0(v6, a3, ((void *)(a2)), a4);
            if ((uint8_t)v16 != 0) {
                return 1;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69b20, 4, __noarg, 129, 0xf30289bd, 2184, "QrCodeBase64", &g_14678d1bb, &g_14678d1bb);
            v7 = (struct s_1457d1ec0_0 *)&g_146c69b20;
            v8 = 1;
            v9 = 129;
            v10 = 0xcb2e61f2;
        }
        sub_1457d1ec0(v7, v8, v9, v10);
    }
    *(uint32_u *)a4 = 0;
    return 0;
}

int32_t sub_143dccb70(void *a1, struct s_1411d0210_1 *a2, struct s_1411d0210_2 *a3)
{
    return sub_1411d0210(((struct s_1404e0f50_0 *)(((char *)(a1)) + 296)), a2, a3);
}

int8_t sub_143dccb80(struct class_14655de70 *a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    void *v2;
    struct s_1457d1ec0_0 *v3, *v9, *v13;
    int64_t v4, v10, v14, v19;
    uint64_t v5, v6, v7, v11, v12, v15, v16, v17, v20, v21;
    uint8_t v8;
    struct s_1457d1ec0_0 *v18;
    uint8_t local_70[60];

    if (a3 != NULL) {
        if (a4 != NULL) {
            v1 = a5;
            if (v1 != 0) {
                if ((uint8_t)sub_142218f50(a3, ((struct s_141499b60_0 *)(((char *)((void *)a1)) + 8504)), 0, 0) != 0) {
                    v2 = ((char *)((void *)a1)) + 296;
                    sub_145f055c0(((struct s_1404e0f50_0 *)(v2)));
                    sub_141c27a60(((struct s_141c27a60_0 *)(local_70)));
                    *(uint8_t *)&local_70[42] = 2;
                    if (__builtin_expect(!!((uint8_t)sub_143da4fb0(((struct s_141c27aa0_0 *)(a1)), a2, ((struct s_143da4fb0_2 *)(local_70))) == 0), 0)) {
                        v3 = (struct s_1457d1ec0_0 *)&g_146c69b20;
                        v4 = 1;
                        v5 = 2941;
                        v6 = 0x4257ffcd;
                        ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(v3, v4, v5, v6,   &v7);
                        v8 = 0;
                    } else if (a6 == 0) {
                        v7 = sub_141932690(((struct s_1404e0f50_0 *)(v2)), a4, v1);
                        if ((uint8_t)v7 != 0) {
                            v8 = 1;
                        } else {
                            v9 = (struct s_1457d1ec0_0 *)&g_146c69b20;
                            v10 = 1;
                            v11 = 2951;
                            v12 = 0x8ecea304;
                            ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(v9, v10, v11, v12,   &v7);
                            v8 = 0;
                        }
                    } else {
                        v7 = sub_141952790(((struct s_1404e0f50_0 *)(v2)), a4, v1);
                        if ((uint8_t)v7 != 0) {
                            v8 = 1;
                        } else {
                            v13 = (struct s_1457d1ec0_0 *)&g_146c69b20;
                            v14 = 1;
                            v15 = 2947;
                            v16 = 0x6f7e9d4f;
                            ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(v13, v14, v15, v16,   &v7);
                            v8 = 0;
                        }
                    }
                    if (*(uint16_u *)&local_70[58] != 0) {
                        v17 = *(uint64_u *)&local_70[48];
                        if (v17 != 0) {
                            ((void (*)(FD_ANYARGS))sub_144d9c130)(v17,   &v7);
                        }
                    }
                    if (v8 != 0) {
                        return 1;
                    }
                    return 0;
                }
                v18 = (struct s_1457d1ec0_0 *)&g_146c69b20;
                v19 = 1;
                v20 = 2933;
                v21 = 0x489b3726;
            } else {
                v18 = (struct s_1457d1ec0_0 *)&g_146c69b20;
                v19 = 1;
                v20 = 2930;
                v21 = 0x6f7358db;
            }
        } else {
            v18 = (struct s_1457d1ec0_0 *)&g_146c69b20;
            v19 = 1;
            v20 = 2929;
            v21 = 0x5eb5e655;
        }
    } else {
        v18 = (struct s_1457d1ec0_0 *)&g_146c69b20;
        v19 = 1;
        v20 = 2928;
        v21 = 0xbc113f8c;
    }
    sub_1457d1ec0(v18, v19, v20, v21);
    return 0;
}

int8_t class_14655de70::vf16()
{
    return this->f0x2138_32 == 1;
}

uint64_t sub_143dccd30(void)
{
    return sub_1416e8860();
}

uint64_t class_14655de70::vf21(void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_1459bad60(((struct s_141499b60_0 *)(((char *)((void *)this)) + 8504)), a2, a3)));
}

uint64_t sub_143dccd50(void *a1, void *a2, uint32_t a3)
{
    return ((uint64_t)(sub_141a4f610(a2, ((char *)(a1)) + 8508, a3)));
}

int8_t sub_143dccd70(void *a1, void *a2, uint32_t a3)
{
    sub_141a4f610(a2, ((char *)(a1)) + 8638, a3);
    return 1;
}

int8_t sub_143dccd90(struct class_14655df20 *a1, uint32_t a2, void *a3, struct s_143dccd90_3 *a4, uint64_t a5, uint16_t a6, uint64_t a7)
{
    uint16_t v1;
    struct s_143dccd90_32 *v2;
    void *v3;
    uint64_t v4, v6, v7, v11, v12;
    bool v5;
    uint8_t v8;
    struct s_1457d1ec0_0 *v9;
    int64_t v10;
    uint8_t local_178[60];
    uint8_t local_138[264];

    if (__builtin_expect(!!(a3 != NULL), 1)) {
        if ((uint8_t)sub_142218f50(a3, ((struct s_141499b60_0 *)(((char *)((void *)a1)) + 8504)), 0, 0) != 0) {
            v1 = a6;
            v2 = (struct s_143dccd90_32 *)a7;
            v3 = ((char *)((void *)a1)) + 296;
            sub_145f055c0(((struct s_1404e0f50_0 *)(v3)));
            sub_1441d60f0(((struct s_1404e0f50_0 *)(v3)), v1 | a1->f0x1f40_32, __noarg);
            a1->f0x25c0_64 = (uint64_t)v2;
            if (v2 != NULL) {
                v2->f0x0_64 = 0;
                v2->f0x8_32 = 0;
                v2->f0xc_8 = 0;
                v2->f0x18c_8 = 0;
                v2->f0x1cc_8 = 0;
                v2->f0x250_32 = 0;
                v2->f0x254_8 = 0;
                v2->f0x269_8 = 0;
            }
            sub_141c27a60(((struct s_141c27a60_0 *)(local_178)));
            *(uint8_t *)&local_178[42] = 1;
            *(uint128_u *)&local_178[8] = *(uint128_u *)a4;
            *(uint64_u *)&local_178[24] = a4->f0x10_64;
            v4 = sub_143da4fb0(((struct s_141c27aa0_0 *)(a1)), a2, ((struct s_143da4fb0_2 *)(local_178)));
            v5 = (uint8_t)v4 == 0;
            if (__builtin_expect(!!(v5), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_1457d1ec0)(&g_146c69b20, 1, 3052, 0x4257ffcd,   &v4);
            } else {
                v6 = a5;
                if (__builtin_expect(!!(v6 != 0), 0)) {
                    xbox__services__title_storage__TitleStorageService__TitleStorageUploadBlobSubpath(v6, local_138);
                    ((int32_t (*)(FD_ANYARGS))sub_1411d0210)(v3, "If-Modified-Since", local_138,   &v4);
                }
            }
            if (*(uint16_u *)&local_178[58] != 0) {
                v7 = *(uint64_u *)&local_178[48];
                if (v7 != 0) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v7,   &v4);
                }
            }
            v8 = 1;
            if (v5) {
                return 0;
            }
            return v8;
        }
        v9 = (struct s_1457d1ec0_0 *)&g_146c69b20;
        v10 = 1;
        v11 = 3034;
        v12 = 0x489b3726;
    } else {
        v9 = (struct s_1457d1ec0_0 *)&g_146c69b20;
        v10 = 1;
        v11 = 3031;
        v12 = 0xbc113f8c;
    }
    sub_1457d1ec0(v9, v10, v11, v12);
    return 0;
}

int8_t sub_143dccf30(void)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)&g_14985139c;
    if (((v1 == 2) | (*(uint32_u *)&g_1498501d8 == 1)) != 0) {
        v2 = 1;
    } else {
        if (v1 == 1) {
            return sub_1455caa00(*(uint32_u *)&g_1498501cc);
        }
        v2 = 0;
    }
    return v2;
}

int8_t sub_143dccf60(struct s_143dccf60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4;
    v256_t v5;

    v1 = a2;
    a1->f0x0_8 = 0;
    v2 = (v1 << 6) + (v1 << 2);
    v3 = ((char *)((void *)g_149851260)) + v2;
    v4 = *(uint8_t *)v3;
    if (v4 != 0) {
        a1->f0x40_32 = *(uint32_u *)(g_1498512a0 + v2);
        v5 = *(v256_u *)v3;
        *(v256_u *)(((char *)((void *)a1)) + 32) = *(v256_u *)(g_149851280 + v2);
        *(v256_u *)a1 = v5;
    }
    return v4 != 0;
}

int32_t sub_143dccfb0(uint32_t a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 > 3), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69b08, 1, __noarg, 1128, 0x1691f68d, 2, a1);
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_1498494cc + (uint64_t)a1 * 5080);
    }
    return v1;
}

int8_t sub_143dcd010(uint32_t a1)
{
    uint8_t v1;

    if (a1 > 3) {
        v1 = 0;
    } else if ((uint32_t)sub_1451180f0(a1) != 2) {
        v1 = 0;
    } else {
        sub_143d9fb80(a1);
        v1 = 1;
    }
    if (*(uint32_u *)&g_14985139c == 1) {
        sub_1457c72d0(((struct s_1408a0000_0 *)(&g_1498501b0)));
        v1 = 1;
    }
    if (*(uint32_u *)&g_1498513a0 == 1) {
        sub_1457c72d0(((struct s_1408a0000_0 *)(&g_149851228)));
        v1 = 1;
    }
    return v1;
}

void *class_1466cfc30::vf146()
{
    return ((char *)((void *)this)) + 664;
}

int8_t sub_143dcd080(struct s_143dcd080_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint8_t v2, v3, v4;

    v1 = sub_1450903f0(a1->f0x280_32);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4b0_8;
        if (((((v2 & 4) == 0) | ~v2) & 1) != 0) {
            return 0;
        }
        if (a2 != NULL) {
            v3 = (v2 >> 1) & 1;
            *(uint8_t *)a2 = v3;
        }
        v4 = 1;
        if (a3 == NULL) {
            return v4;
        }
        *(uint64_u *)a3 = a1->f0x4b8_64;
        return v4;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 1078, 0xa97f38da);
    return 0;
}

int8_t sub_143dcd100(struct s_145ad0790_0 *a1)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint32_t local_c;

    sub_145ad0790(a1);
    v1 = sub_140b171b0(&g_1471348c0, 65, a1, &local_c);
    if ((uint8_t)v1 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c69b08;
        v3 = 1;
        v4 = 1235;
        v5 = 0x1911218d;
    } else {
        if (local_c == 65) {
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c69b08;
        v3 = 1;
        v4 = 1236;
        v5 = 0xace7be20;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int32_t sub_143dcd180(struct s_143da4cf0_0 *a1, uint32_t a2, void *a3)
{
    return sub_143da4cf0(a1, a2, a3, 239);
}

int32_t sub_143dcd190(void *a1, void *a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_143dcd190_32 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    uint8_t local_1c5;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b8[28];
    uint8_t local_19c[132];
    uint8_t local_118[232];

    local_1c0 = 0;
    v1 = (struct s_143dcd190_32 *)sub_144f507b0();
    if (__builtin_expect(!!((uint8_t)sub_145efde50(v1->f0x60_64, v1->f0x68_32, &local_1c0, &local_1c4) == 0), 0)) {
        sub_1402675a0(((uint64_t)(&g_146c31c98)), 4, ((uint64_t)(&local_1c0)), 1206, 0x7b7fd1d2, 0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c98)), 1, 1206, 0x3b14c4a9);
        v2 = 0;
    } else {
        v3 = a5;
        sub_141499590(((struct s_14018d010_32 *)(local_118)));
        local_1c5 = 1;
        sub_1419bf920(((struct s_1419bf8a0_0 *)(local_118)), &local_1c5, 1);
        sub_1419bf920(((struct s_1419bf8a0_0 *)(local_118)), a2, a3);
        sub_1419bf920(((struct s_1419bf8a0_0 *)(local_118)), a4, v3);
        sub_1457f8840(((struct s_1419bf8a0_0 *)(local_118)), local_1b8);
        memcpy(local_19c, a1, 132);
        v4 = sub_1441d5f40(local_1c0, local_1c4, local_19c, *(uint32_u *)&local_19c[128], ((uint64_t)(local_1b8)));
        v2 = v4;
        if ((uint8_t)v4 == 0) {
            sub_1402675a0(((uint64_t)(&g_146c31c98)), 4, __noarg, 1227, 0x9ed17861, 0);
        }
    }
    return v2;
}

struct class_14654beb0 *class_14654beb0::ctor(uint64_t a2)
{
    ((struct class_146547300 *)((struct class_146547300 *)this))->ctor((a2 & 0xffffffffffffff00) | 10, 0, 0, 0);
    this->vt = ((struct class_14654beb0_vtbl *)((void *)&g_14654beb0));
    this->f0x2138_32 = 0xffffffff;
    return this;
}

uint64_t class_14654beb0__vf7(void)
{
    return 0x2ebca87a;
}

uint64_t class_14654beb0__vf9(void)
{
    return (uint64_t)&g_1498c12a8;
}

uint64_t sub_143dcd350(void *a1, void *a2, uint32_t a3)
{
    struct s_141a75fa0_0 *v1;
    uint8_t local_428[1024];

    memset(local_428, 0, 1024);
    VCALL(a1, 19)(a1, local_428, 1024);
    v1 = (struct s_141a75fa0_0 *)sub_144f507b0();
    return sub_141a75f00(v1, a2, a3, ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1), ((uint64_t)(local_428)));
}

int8_t sub_143dcd3d0(void *a1, void *a2, uint32_t a3)
{
    struct s_143dcd3d0_32 *v1;
    uint64_t v2, v4, v6, v7;
    uint32_t v3;
    uint8_t v5;
    uint8_t local_118[74];
    uint8_t local_ce[38];
    uint8_t local_a8[136];

    v1 = (struct s_143dcd3d0_32 *)sub_144f507b0();
    v2 = VCALL(a1, 22)(a1, local_a8);
    v3 = v1->f0x10_32;
    *(uint64_u *)&local_118[57] = 0xccc7b9c6b7beb1b6;
    *(uint64_u *)&local_118[65] = 0x5ed0818acdbebbc0;
    *(uint64_u *)&local_118[48] = 0xb0c37aae6e77ba6b;
    *(uint64_u *)&local_118[56] = 0xc7b9c6b7beb1b6b4;
    *(uint8_t *)&local_118[73] = 1;
    v4 = 0;
    v5 = 186;
    do {
        v6 = (uint64_t)local_118 + v4;
        *(uint8_t *)(v6 + 74) = *(uint8_t *)(v6 + 48) + v5;
        v4 = v4 + 1;
        v5 = v5 - 1;
    } while (v4 != 25);
    sub_144fcb2d0(a2, a3, local_ce, v1, v3, v2);
    if (*(uint8_t *)&local_118[73] == 1) {
        v7 = 0xffffffffffffffe7;
        do {
            *(uint8_t *)(local_118 + v7 + 99) = 0;
            v7 = v7 + 1;
        } while (v7 != 0);
    }
    return 1;
}

int32_t sub_143dcd490(struct s_143dcd490_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v5;
    v256_t v2;
    uint8_t v3;
    struct class_14633d7c0 *v6;
    uint32_t v7, v8, v10, v11, v13, v14;
    struct class_14633d7c0 *v9;
    struct class_14633d7c0 *v12;
    uint32_t local_19cc;
    uint8_t local_19c8[16];
    uint8_t local_19a8[16];
    uint8_t local_1988[16];
    uint8_t local_1968[48];
    uint8_t local_1938;
    uint8_t local_18b8;
    uint8_t local_1838;
    uint8_t local_1438;
    uint8_t local_1038;

    __chkstk();
    *(uint32_u *)a3 = 0xffffffff;
    if (__builtin_expect(!!(a2 != NULL), 1)) {
        sub_140467f00(local_19a8);
        v1 = strlen(a2);
        sub_141a93200(((struct s_140468000_0 *)(local_19a8)), a2, (uint32_t)v1);
        *(uint8_t *)local_1968 = 1;
        local_18b8 = 0;
        local_1838 = 0;
        local_1438 = 0;
        local_1038 = 0;
        local_1938 = 0;
        v2 = zext256_64((uint64_t)local_1968);
        *(v256_u *)&local_1968[8] = v_add64x4(v_shuffle64x4(v2, v2, 0, 0, 0, 0), *(v256_u *)&g_146178e80);
        *(ptr_u *)&local_1968[40] = &local_1038;
        if (__builtin_expect(!!((uint8_t)sub_145a962c0(((struct s_140468000_0 *)(local_19a8)), ((void *)("Status")), &local_19cc) == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31cc8)), 1, 121, 0x61ddb72f);
            v3 = 0;
        } else {
            *(uint8_t *)local_1968 = local_19cc == 1;
            sub_140467f00(local_19c8);
            if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(local_19a8)), ((void *)("Error")), ((struct s_140467df0_2 *)(local_19c8))) != 0) {
                sub_140467d60(((struct s_140468000_0 *)(local_19c8)), ((void *)("Code")), &local_1938, 128);
                sub_140467d60(((struct s_140468000_0 *)(local_19c8)), ((void *)("CodeEx")), &local_18b8, 128);
                sub_140467d60(((struct s_140468000_0 *)(local_19c8)), ((void *)("Msg")), &local_1038, 4096);
                sub_140467d60(((struct s_140468000_0 *)(local_19c8)), ((void *)("Location")), &local_1438, 1024);
                sub_140467d60(((struct s_140468000_0 *)(local_19c8)), ((void *)("Context")), &local_1838, 1024);
            }
            if (*(uint8_t *)local_1968 != 1) {
                VCALL(a1, 29)(a1, local_1968, local_19c8, a3);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 25))(a1)   == 1) {
                    v4 = 1;
                } else {
                    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 26))(a1, __noarg, 1);
                }
                sub_143da5aa0(a1->f0x2138_32, ((struct s_143da5aa0_1 *)(local_1968)), v4);
                v3 = 1;
                a3 = (void *)(((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)a3 == 0));
            } else {
                sub_140467f00(local_1988);
                v5 = sub_140467df0(((struct s_140468000_0 *)(local_19a8)), ((void *)("Result")), ((struct s_140467df0_2 *)(local_1988)));
                v3 = v5;
                if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31cc8)), 1, 144, 0xb547851d);
                } else {
                    a3 = (void *)(uint64_t)((uint32_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1, local_1968, local_1988, a3);
                }
                v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_1988[8]));
                if (v6 != NULL) {
                    v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                    if (v7 == 1) {
                        v6->vt->vf1(v6);
                        v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                        if (v8 == 1) {
                            v6->vt->vf2(v6);
                        }
                    }
                }
            }
            v9 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_19c8[8]));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    v9->vt->vf1(v9);
                    v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v11 == 1) {
                        v9->vt->vf2(v9);
                    }
                }
            }
        }
        v12 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_19a8[8]));
        if (v12 != NULL) {
            v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                v12->vt->vf1(v12);
                v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    v12->vt->vf2(v12);
                }
            }
        }
        if (v3 != 0) {
            return ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a3 & 1);
        }
    } else {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31cc8)), 1, 113, 0x1219db73);
    }
    a3 = NULL;
    return ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)a3 & 1);
}

int32_t sub_143dcd7d0(void *a1, struct s_1411d0210_1 *a2, struct s_1411d0210_2 *a3)
{
    return sub_143dccb70(a1, a2, a3);
}

int32_t sub_143dcd7e0(void *a1, void *a2, uint32_t a3)
{
    return sub_141952790(((struct s_1404e0f50_0 *)(((char *)(a1)) + 296)), a2, a3);
}

uint64_t sub_143dcd7f0(void *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t v3;

    v1 = (void *)VCALL(a1, 22)(a1);
    if (v1 != NULL) {
        v2 = (uint32_t)strlen(v1);
        for (;;) {
            if (__builtin_expect(!!((int32_t)v2 < 1), 0)) {
                return (uint64_t)v1;
            }
            v3 = *(uint8_t *)(((char *)(v1)) + v2 - 1);
            if (v3 == 92) break;
            if (v3 != 47) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
        v1 = ((char *)(v1)) + ((uint32_t)v2 & 0x7fffffff);
    }
    return (uint64_t)v1;
}

int32_t sub_143dcd850(struct s_143dcd850_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    uint8_t local_68[60];

    sub_141c27a60(((struct s_141c27a60_0 *)(local_68)));
    *(uint8_t *)&local_68[40] = 0;
    XblHttpCall__Init(((struct s_140a03eb0_0 *)(local_68)));
    *(uint8_t *)&local_68[42] = 2;
    v1 = sub_143da4fb0(a1, a3, ((struct s_143da4fb0_2 *)(local_68)));
    if ((uint8_t)v1 == 0) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 27, 0x8a2df3e7, 51, (uint32_t)v3, v2);
    } else {
        a1->f0x2138_32 = a2;
    }
    if (*(uint16_u *)&local_68[58] != 0) {
        v4 = *(uint64_u *)&local_68[48];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return v1;
}

void sub_143dcd910(struct s_143dcd910_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1->f0xec_8 == 0), 0)) {
        v1 = sub_1458173c0();
        if (v1 != 0) {
            sub_14550f720(((char *)((void *)a1)) + 236, ((void *)("%s.%s")), v1, "cloud.rockstargames.com");
        }
    }
    return;
}

int8_t sub_143dcd960(uint32_t a1, uint64_t a2)
{
    struct class_14654dcd0 *v1, *v10;
    uint32_t v2, v3, v4, v5, v11, v12, v13, v15;
    uint64_t v6, v7, v8, v9;
    bool v14, v16;
    uint8_t local_48[8];
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct class_14654dcd0 *)sub_141898770(0, 0x2790);
    if (v1 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 15, 0, 0);
        v1->f0x2788_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 0x2778) = 0;
        v1->vt = ((struct class_14654dcd0_vtbl *)((void *)&g_14654dcd0));
        v1->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(*(uint32_u *)&g_14aad4658 == 1), 0)) {
            v2 = v1->f0x110_32;
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_143dcdc70(v1, a1, 0x21010003, 2, ((uint64_t)(&g_14aad4660)), a2) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v4;
                local_38 = v5;
                *(uint32_u *)local_40 = 51;
                *(uint32_u *)local_48 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_14aad4658))) != 0) {
                    local_20 = 0;
                    sub_141897a40(0);
                    local_20 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_20, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v10 = NULL;
                        goto L_b16;
                    }
                    v10 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v11 = v1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v11;
                local_38 = v12;
                *(uint32_u *)local_40 = 51;
                *(uint32_u *)local_48 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, *(uint64_u *)local_48, *(uint64_u *)local_40);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_14aad4658 != 2), 0)) {
            *(uint32_u *)&g_14aad4658 = 1;
            *(uint32_u *)&g_14aad465c = 0xffffffff;
            v13 = atomic_cas32((uint64_t)&g_14aad4658, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v10 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v10 = NULL;
        v1 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    v16 = v10 != NULL;
    if (!v16) {
        *(uint32_u *)&g_14aad465c = 0xffffffff;
        (void)(atomic_xchg32((uint64_t)&g_14aad4658, 2));
    }
    return v16;
}

int8_t sub_143dcdc70(struct class_14654dcd0 *a1, uint32_t a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v11, v12, v14;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    int8_t v8;
    uint32_t v13;
    uint8_t local_68[72];
    uint8_t local_20[8];

    v1 = a5;
    if (v1 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v3 = 1;
        v4 = 1530;
        v5 = 0x20aae76d;
    } else {
        v6 = a6;
        if (v6 != 0) {
            if ((uint8_t)sub_143dcdda0(((struct class_14654bdc0 *)(a1)), a2, a3, v1, 0, v6) == 0) {
                return 0;
            }
            *(uint32_u *)&local_68[67] = 0x41b4a0ab;
            *(uint32_u *)&local_68[64] = 0xabafaba1;
            *(uint8_t *)&local_68[71] = 1;
            v7 = 0xfffffffffffffff9;
            v8 = 197;
            do {
                v9 = (uint64_t)local_68 + v7;
                *(uint8_t *)(v9 + 79) = *(uint8_t *)(v9 + 71) + v8;
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v7 != 0);
            v10 = sub_145993590(a1, ((uint64_t)(local_20)), (int64_t)a4);
            if (*(uint8_t *)&local_68[71] != 1) {
                v11 = v10;
            } else {
                v12 = 0xfffffffffffffff9;
                for (;;) {
                    *(uint8_t *)(local_68 + v12 + 79) = 0;
                    v11 = v12 + 1;
                    if (v12 != -1) {
                        v12 = v11;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v10 != 0) {
                return 1;
            }
            v13 = a1->f0x110_32;
            v14 = a1->vt->vf7(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1533, 0x902c0bca, 51, (uint32_t)v14, v13);
            return 0;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v3 = 1;
        v4 = 1531;
        v5 = 0x96511e39;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int8_t sub_143dcdda0(struct class_14654bdc0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v7, v17;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v14, v15, v16, v18;
    struct s_143dcdda0_32 *v6;
    uint8_t v13;
    uint8_t local_78[72];
    uint8_t local_30[8];

    if ((uint8_t)sub_145912920(a1, a2, a3)   == 0) {
        v1 = a1->f0x110_32;
        v2 = a1->vt->vf7(a1);
        a1->vt->vf8(a1,   &v3);
        *(uint32_u *)&local_78[48] = v2;
        *(uint32_u *)&local_78[56] = v1;
        *(uint32_u *)&local_78[32] = 0x8a2df3e7;
        *(uint32_u *)&local_78[40] = 51;
        v4 = 4;
        v5 = 1379;
    } else {
        v6 = (struct s_143dcdda0_32 *)sub_1451181c0(a2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v6->f0x280_32) == 0) {
            v7 = a1->f0x110_32;
            v8 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_78[56] = v7;
            *(uint32_u *)&local_78[48] = v8;
            *(uint32_u *)&local_78[40] = 51;
            *(uint32_u *)&local_78[32] = 0xf7a413e;
            v4 = 4;
            v5 = 1381;
        } else {
            v9 = a6;
            v10 = a5;
            v11 = ((uint64_t)(sub_142097ba0(v6)));
            *(uint32_u *)&local_78[67] = 0xfb6e5e63;
            *(uint32_u *)&local_78[64] = 0x635a5f69;
            *(uint8_t *)&local_78[71] = 1;
            v12 = 0xfffffffffffffff9;
            v13 = 11;
            do {
                v14 = (uint64_t)local_78 + v12;
                *(uint8_t *)(v14 + 79) = *(uint8_t *)(v14 + 71) + v13;
                v12 = v12 + 1;
                v13 = v13 - 1;
            } while (v12 != 0);
            v15 = sub_141bfe810(a1, ((uint64_t)(local_30)), v11);
            if (*(uint8_t *)&local_78[71] == 1) {
                v16 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_78 + v16 + 79) = 0;
                    v16 = v16 + 1;
                } while (v16 != 0);
            }
            if ((uint8_t)v15 != 0) {
                a1->f0x2778_64 = a4;
                a1->f0x2780_64 = v10;
                a1->f0x2788_64 = v9;
                return 1;
            }
            v17 = a1->f0x110_32;
            v18 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_78[56] = v17;
            *(uint32_u *)&local_78[48] = v18;
            *(uint32_u *)&local_78[40] = 51;
            *(uint32_u *)&local_78[32] = 0xf6615d1e;
            v4 = 4;
            v5 = 1382;
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_78[32], *(uint32_u *)&local_78[40]);
    return 0;
}

struct class_14654bdc0 *sub_143dcdf50(struct class_14654bdc0 *a1, uint32_t a2)
{
    ((struct class_14654bdc0 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 144);
    }
    return a1;
}

uint64_t class_14654dcd0__vf7(void)
{
    return 0xa98214be;
}

uint64_t class_14654dcd0__vf9(void)
{
    return (uint64_t)&g_1498c1208;
}

void *class_14654dcd0::vf22(void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_88[40];
    uint8_t local_60[41];
    uint8_t local_37[47];

    *(v256_u *)&local_60[8] = *(v256_u *)&g_14654ddc0;
    *(uint8_t *)&local_60[40] = 1;
    v1 = 0;
    v2 = 227;
    do {
        v3 = (uint64_t)local_88 + v1;
        *(uint8_t *)(v3 + 81) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 32);
    *(ptr_u *)local_60 = local_37;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[40] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_88 + v4 + 81) = 0;
            v4 = v4 + 1;
        } while (v4 != 32);
    }
    return a2;
}

int32_t sub_143dce020(struct s_143dce020_0 *a1, uint64_t a2, struct s_141966cd0_0 *a3)
{
    uint64_t rsi;
    uint32_t v1, v13, v14, v16, v17, v21, v23, v24;
    void *v2, *v8, *v10, *v12, *v15, *v18, *v19;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7, v11, v20;
    struct s_143dce020_32 *v9;
    struct s_143dce020_33 *v22;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[64];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x2780_64 | a1->f0x2778_64) == 0) {
        return v1;
    }
    v2 = (void *)sub_141966cd0(a3, ((void *)("DeviceLinkStatus")), 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v4 = 1;
        v5 = 1414;
        v6 = 0x70db68c2;
    } else {
        v7 = sub_143dce9c0(v2);
        v8 = (void *)a1->f0x2780_64;
        if (v8 != NULL) {
            *(uint32_u *)v8 = v7;
        }
        v9 = (struct s_143dce020_32 *)a1->f0x2778_64;
        if (v9 == NULL) {
            return v1;
        }
        v9->f0x490_32 = v7;
        v10 = (void *)sub_141966cd0(a3, ((void *)("DeviceCode")), 0);
        local_80 = (uint64_t)v10;
        if (v10 == NULL) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
            v4 = 1;
            v5 = 1427;
            v6 = 0xda806fda;
        } else if (strlen(v10) > 63) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
            v4 = 1;
            v5 = 1427;
            v6 = 0xda806fda;
        } else {
            sub_144dac8f0(((void *)(a1->f0x2778_64)), &local_80, 64);
            v11 = ((uint64_t)(sub_141966cd0(a3, ((void *)("UserCode")), 0)));
            *(uint64_u *)local_78 = v11 == 0 ? (uint64_t)&g_14678d1bb : v11;
            sub_144dac8f0(((void *)(a1->f0x2778_64 + 64)), local_78, 64);
            v12 = (void *)sub_141966cd0(a3, ((void *)("VerificationUri")), 0);
            local_88 = (uint64_t)v12;
            if (v12 == NULL) {
                v13 = 1434;
                v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                v4 = 1;
                v5 = v13;
                v6 = 0x28565009;
            } else if (strlen(v12) > 511) {
                v14 = 1434;
                v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                v4 = 1;
                v5 = v14;
                v6 = 0x28565009;
            } else {
                sub_144dac8f0(((void *)(a1->f0x2778_64 + 128)), &local_88, 512);
                v15 = (void *)sub_141966cd0(a3, ((void *)("VerificationUriComplete")), 0);
                local_88 = (uint64_t)v15;
                if (v15 == NULL) {
                    v16 = 1438;
                    v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                    v4 = 1;
                    v5 = v16;
                    v6 = 0x28565009;
                } else if (strlen(v15) > 511) {
                    v17 = 1438;
                    v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                    v4 = 1;
                    v5 = v17;
                    v6 = 0x28565009;
                } else {
                    sub_144dac8f0(((void *)(a1->f0x2778_64 + 640)), &local_88, 512);
                    local_94 = 0;
                    local_9c = 0;
                    local_98 = 0;
                    v18 = (void *)sub_141966cd0(a3, ((void *)("Interval")), 0);
                    if (v18 == NULL) {
                        v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                        v4 = 1;
                        v5 = 1443;
                        v6 = 0x2346549;
                    } else if ((uint32_t)sub_1412da520(v18, ((void *)("%u:%u:%u")), &local_94, &local_98, &local_9c)   != 3) {
                        v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                        v4 = 1;
                        v5 = 1444;
                        v6 = 0x20817bbd;
                    } else {
                        *(uint64_u *)(a1->f0x2778_64 + 1152) = (local_94 * 3600 + (local_98 * 60 + local_9c)) * 1000;
                        *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                        *(v256_u *)local_78 = v256(0, 0, 0, 0);
                        v19 = (void *)sub_141966cd0(a3, ((void *)("Expiration")), 0);
                        if (v19 == NULL) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                            v4 = 1;
                            v5 = 1449;
                            v6 = 0x75f49550;
                        } else if (*(uint8_t *)v19 == 0) {
                            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                            v4 = 1;
                            v5 = 1450;
                            v6 = 0x9c78d916;
                        } else {
                            sub_145534890(local_78, ((void *)("%s%s")), v19, *(uint8_t *)(((char *)(v19)) + strlen(v19) - 1) == 90 ? (uint64_t)&g_14678d1bb : (uint64_t)&g_1467862a9);
                            if ((uint8_t)sub_1441f5890(local_78, ((void *)(a1->f0x2778_64 + 1160))) == 0) {
                                v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                v4 = 1;
                                v5 = 1452;
                                v6 = 0x587359b9;
                            } else {
                                v20 = a1->f0x2778_64 + 1160;
                                *(uint64_u *)v20 = mulhi_u64(*(uint64_u *)v20 >> 3, 0x20c49ba5e353f7cf) >> 4;
                                if (a1->f0x2788_64 == 0) {
                                    return v1;
                                }
                                local_8c = 0;
                                local_a0 = 0;
                                if (__builtin_expect(!!((uint8_t)sub_143dcc9a0(a3, &local_8c) == 0), 1)) {
                                    v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                    v4 = 1;
                                    v5 = 1483;
                                    v6 = 0x18cb6acd;
                                } else {
                                    v21 = local_8c;
                                    if (v21 != 0) {
                                        sub_144f8dcf0(((struct s_1408a0000_0 *)(a1->f0x2788_64)), v21);
                                        sub_1416e9b30(((struct s_1408a0000_0 *)(a1->f0x2788_64)), v21);
                                        v22 = (struct s_143dce020_33 *)a1->f0x2788_64;
                                        v23 = v22->f0x1c_32;
                                        if ((uint8_t)sub_143dcca20(a3, ((uint64_t)(sub_140c01760(v22->f0x0_64, v23))), v23, &local_a0) == 0) {
                                            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                            v4 = 1;
                                            v5 = 1489;
                                            v6 = 0xf6cf28d7;
                                        } else if (v21 != local_a0) {
                                            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                            v4 = 1;
                                            v5 = 1490;
                                            v6 = 0xecbd1ec3;
                                        } else if ((uint8_t)sub_145db1bf0(((uint64_t)(&local_90)), a3, ((void *)("QrCodeSize"))) == 0) {
                                            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                            v4 = 1;
                                            v5 = 1493;
                                            v6 = 0x18a63465;
                                        } else {
                                            *(uint32_u *)(a1->f0x2778_64 + 1172) = local_90;
                                            v24 = (uint32_t)sub_143dcea40(sub_141966cd0(a3, ((void *)("QrCodeFormat")), 0));
                                            *(uint32_u *)(a1->f0x2778_64 + 1176) = v24;
                                            if (v24 != 0) {
                                                return v1;
                                            }
                                            v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                            v4 = 1;
                                            v5 = 1498;
                                            v6 = 0x6c2fb1a2;
                                        }
                                    } else {
                                        v3 = (struct s_1457d1ec0_0 *)&g_146c31d58;
                                        v4 = 1;
                                        v5 = 1484;
                                        v6 = 0xbad23c77;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    return 0;
}

uint64_t sub_143dce580(void *a1, struct s_143da5f80_0 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    v1 = sub_143dce5d0(a2, a4);
    if (*(uint32_u *)a4 == -1) {
        return sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(a1, 8)(a1))), 5, 87, 0x4999c9fd);
    }
    return v1;
}

int8_t sub_143dce5d0(struct s_143da5f80_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143da5f80(a1, ((void *)("AlreadyExists")), ((void *)("Email")));
    if ((uint8_t)v1 != 0) {
        v2 = 2;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AlreadyExists")), ((void *)("EmailOrNickname")));
    if ((uint8_t)v1 != 0) {
        v2 = 3;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AlreadyExists")), ((void *)("AcceptedVersion")));
    if ((uint8_t)v1 != 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AlreadyExists")), ((void *)("Nickname")));
    if ((uint8_t)v1 != 0) {
        v2 = 4;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AuthenticationFailed")), ((void *)("Password")));
    if ((uint8_t)v1 != 0) {
        v2 = 5;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AuthenticationFailed")), ((void *)("InvalidCredentials")));
    if ((uint8_t)v1 != 0) {
        v2 = 5;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AuthenticationFailed")), ((void *)("Ticket")));
    if ((uint8_t)v1 != 0) {
        v2 = 6;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("AuthenticationFailed")), ((void *)("LoginAttempts")));
    if ((uint8_t)v1 != 0) {
        v2 = 7;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("DoesNotExist")), ((void *)("PlayerAccount")));
    if ((uint8_t)v1 != 0) {
        v2 = 9;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("DoesNotExist")), ((void *)("RockstarAccount")));
    if ((uint8_t)v1 != 0) {
        v2 = 10;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("countryCode")));
    if ((uint8_t)v1 != 0) {
        v2 = 12;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("dob")));
    if ((uint8_t)v1 != 0) {
        v2 = 13;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("email")));
    if ((uint8_t)v1 != 0) {
        v2 = 14;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("Nickname")));
    if ((uint8_t)v1 != 0) {
        v2 = 15;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("password")));
    if ((uint8_t)v1 != 0) {
        v2 = 16;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("zipCode")));
    if ((uint8_t)v1 != 0) {
        v2 = 18;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("InvalidArgument")), ((void *)("RockstarId")));
    if ((uint8_t)v1 != 0) {
        v2 = 19;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("NotAllowed")), ((void *)("MaxEmailsReached")));
    if ((uint8_t)v1 != 0) {
        v2 = 20;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("NotAllowed")), ((void *)("Privacy")));
    if ((uint8_t)v1 != 0) {
        v2 = 21;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("NotAllowed")), ((void *)("Privilege")));
    if ((uint8_t)v1 != 0) {
        v2 = 22;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("OutOfRange")), ((void *)("Age")));
    if ((uint8_t)v1 != 0) {
        v2 = 23;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("OutOfRange")), ((void *)("AgeLocale")));
    if ((uint8_t)v1 != 0) {
        v2 = 24;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("OutOfRange")), ((void *)("NicknameLength")));
    if ((uint8_t)v1 != 0) {
        v2 = 25;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("OutOfRange")), ((void *)("PasswordLength")));
    if ((uint8_t)v1 != 0) {
        v2 = 26;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("Profane")), ((void *)("Nickname")));
    if ((uint8_t)v1 != 0) {
        v2 = 27;
        *(uint32_u *)a2 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a1, ((void *)("Redundant")), 0);
    if ((uint8_t)v1 != 0) {
        v2 = 9;
    } else {
        v1 = sub_143da5f80(a1, ((void *)("SystemError")), ((void *)("SendEmail")));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v2 = 28;
        } else {
            v1 = sub_143da5f80(a1, ((void *)("Profane")), ((void *)("Text")));
            if ((uint8_t)v1 != 0) {
                v2 = 29;
            } else {
                v1 = sub_143da5f80(a1, ((void *)("Profane")), ((void *)("Unresponsive")));
                v2 = ((uint32_t)(uint8_t)v1 - 1) | 0x20;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return v1;
}

uint64_t sub_143dce9c0(void *a1)
{
    uint64_t v1;

    if ((uint32_t)_stricmp(a1, ((void *)("Unknown"))) == 0) {
        v1 = 0;
    } else if ((uint32_t)_stricmp(a1, ((void *)("Pending"))) == 0) {
        v1 = 1;
    } else if ((uint32_t)_stricmp(a1, ((void *)("Canceled"))) == 0) {
        v1 = 2;
    } else {
        v1 = (uint64_t)((uint32_t)_stricmp(a1, ((void *)("Consumed"))) == 0) * 3;
    }
    return v1;
}

int32_t sub_143dcea40(void *a1)
{
    uint32_t v1;
    uint64_t v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a1,   &v2);
        v1 = (uint32_t)v2 != 0xe5102154 ? (uint32_t)((uint32_t)v2 == 0x403c571c) : 2;
    }
    return v1;
}

int8_t sub_143dcea80(uint32_t a1)
{
    struct class_14654dde0 *v1, *v10;
    uint32_t v2, v3, v4, v5, v11, v12, v13, v15;
    uint64_t v6, v7, v8, v9;
    bool v14, v16;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct class_14654dde0 *)sub_141898770(0, 0x2790);
    if (v1 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 15, 0, 0);
        v1->f0x2788_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 0x2778) = 0;
        v1->vt = ((struct class_14654dde0_vtbl *)((void *)&g_14654dde0));
        v1->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(*(uint32_u *)&g_14aad4658 == 1), 0)) {
            v2 = v1->f0x110_32;
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_143dced80(v1, a1, 0x21010002, ((uint64_t)(&g_14aad4660)), ((uint64_t)(&g_14aad4b00)))   == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v4;
                local_38 = v5;
                local_40 = 51;
                *(uint32_u *)local_48 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_14aad4658))) != 0) {
                    local_20 = 0;
                    sub_141897a40(0);
                    local_20 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_20, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v10 = NULL;
                        goto L_b16;
                    }
                    v10 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v11 = v1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v11;
                local_38 = v12;
                local_40 = 51;
                *(uint32_u *)local_48 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, *(uint64_u *)local_48, local_40);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_14aad4658 != 2), 0)) {
            *(uint32_u *)&g_14aad4658 = 1;
            *(uint32_u *)&g_14aad465c = 0xffffffff;
            v13 = atomic_cas32((uint64_t)&g_14aad4658, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v10 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v10 = NULL;
        v1 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    v16 = v10 != NULL;
    if (__builtin_expect(!!(!v16), 1)) {
        *(uint32_u *)&g_14aad465c = 0xffffffff;
        (void)(atomic_xchg32((uint64_t)&g_14aad4658, 2));
    }
    return v16;
}

int32_t sub_143dced80(struct class_14654dde0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    uint8_t v3;
    uint32_t v7;
    uint8_t local_78[84];
    uint8_t local_24[12];

    v1 = a5;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d58)), 1, 1550, 0x20aae76d);
    } else {
        if ((uint8_t)sub_143dcdda0(((struct class_14654bdc0 *)(a1)), a2, a3, 0, v1, 0) == 0) {
            return 0;
        }
        *(uint64_u *)&local_78[72] = 0x5e31524f54604e4c;
        *(uint32_u *)&local_78[79] = 0xf256545e;
        *(uint8_t *)&local_78[83] = 1;
        v2 = 0;
        v3 = 24;
        do {
            v4 = (uint64_t)local_78 + v2;
            *(uint8_t *)(v4 + 84) = *(uint8_t *)(v4 + 72) + v3;
            v2 = v2 + 1;
            v3 = v3 - 1;
        } while (v2 != 11);
        v5 = sub_141bfe810(a1, ((uint64_t)(local_24)), a4);
        if (*(uint8_t *)&local_78[83] == 1) {
            v6 = 0xfffffffffffffff5;
            do {
                *(uint8_t *)(local_78 + v6 + 95) = 0;
                v6 = v6 + 1;
            } while (v6 != 0);
        }
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v7 = a1->f0x110_32;
        v8 = a1->vt->vf7(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1552, 0x7c45d6ad, 51, (uint32_t)v8, v7);
    }
    return 0;
}

uint64_t class_14654dde0__vf7(void)
{
    return 0x2a80142;
}

uint64_t class_14654dde0__vf9(void)
{
    return (uint64_t)&g_1498c120c;
}

void *class_14654dde0__vf22(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[40];
    uint8_t local_40[31];
    uint8_t local_21[25];

    *(uint64_u *)&local_40[8] = 0x5b3d55525763512f;
    *(uint64_u *)&local_40[16] = 0x2971656a57235f61;
    *(uint64_u *)&local_40[22] = 0x787062714c2971;
    *(uint8_t *)&local_40[30] = 1;
    v1 = 0;
    v2 = 21;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 71) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 22);
    *(ptr_u *)local_40 = local_21;
    sub_144dac8f0(a2, local_40, 128);
    if (*(uint8_t *)&local_40[30] == 1) {
        v4 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(local_68 + v4 + 93) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}

void sub_143dcef40(uint32_t a1)
{
    struct class_14654def0 *v1, *v8;
    uint32_t v2, v3, v9, v10;
    uint64_t v4, v5, v6, v7;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct class_14654def0 *)sub_141898770(0, 0x2790);
    if (v1 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 15, 0, 0);
        v1->f0x2788_64 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 0x2778) = 0;
        v1->vt = ((struct class_14654def0_vtbl *)((void *)&g_14654def0));
        v1->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if ((uint8_t)sub_143dcf150(v1, a1, 0x21010005, ((uint64_t)(&g_14aad4660)))   == 0) {
            v2 = v1->f0x110_32;
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            v1->vt->vf8(v1,   &v4);
            local_30 = v2;
            local_38 = v3;
            local_40 = 51;
            local_48 = 0xc61dc9c3;
            v5 = 4;
            v6 = 1656;
        } else {
            if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), 0) != 0) {
                local_20 = 0;
                sub_141897a40(0);
                local_20 = (uint64_t)v1;
                sub_141897a80(((struct s_140201750_32 *)(v1)));
                v7 = sub_141897aa0(&local_20, 0);
                sub_141897a40(((struct s_140201750_32 *)(v1)));
                if ((uint8_t)v7 == 0) {
                    sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                    v8 = NULL;
                    goto L_b11;
                }
                v8 = v1;
                v1 = NULL;
                goto L_b11;
            }
            v9 = v1->f0x110_32;
            v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            v1->vt->vf8(v1,   &v4);
            local_30 = v9;
            local_38 = v10;
            local_40 = 51;
            local_48 = 0xcef5b52f;
            v5 = 4;
            v6 = 1657;
        }
        sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b11:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    if (__builtin_expect(!!(v8 == NULL), 1)) {
        *(uint32_u *)4 = 0xffffffff;
        (void)(atomic_xchg32(0, 2));
    }
    return;
}

int32_t sub_143dcf150(struct class_14654def0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v4, v7;
    uint32_t v5, v6;
    uint8_t local_78[84];
    uint8_t local_24[12];

    *(uint128_u *)&local_78[32] = 0;
    if ((uint8_t)sub_143dcdda0(((struct class_14654bdc0 *)(a1)), a2, a3, 0, *(uint64_u *)&local_78[32], *(uint64_u *)&local_78[40]) == 0) {
        return 0;
    }
    *(uint64_u *)&local_78[72] = 0xdcf1d4d3c6d8c8c8;
    *(uint32_u *)&local_78[79] = 0xb6d0d0dc;
    *(uint8_t *)&local_78[83] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_78 + v1;
        *(uint8_t *)(v2 + 84) = (uint8_t)(v1 - 84) ^ *(uint8_t *)(v2 + 72);
        v1 = v1 + 1;
    } while (v1 != 11);
    v3 = sub_141bfe810(a1, ((uint64_t)(local_24)), a4);
    if (*(uint8_t *)&local_78[83] == 1) {
        v4 = 0xfffffffffffffff5;
        do {
            *(uint8_t *)(local_78 + v4 + 95) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    if ((uint8_t)v3 != 0) {
        v5 = 1;
    } else {
        v6 = a1->f0x110_32;
        v7 = a1->vt->vf7(a1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 1571, 0x7c45d6ad, 51, (uint32_t)v7, v6);
        v5 = 0;
    }
    return v5;
}

uint64_t class_14654def0__vf7(void)
{
    return 0xbc13658c;
}

uint64_t class_14654def0__vf9(void)
{
    return (uint64_t)&g_1498c1210;
}

void *class_14654def0__vf22(uint64_t a1, void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_68[40];
    uint8_t local_40[32];
    uint8_t local_20[24];

    *(uint64_u *)&local_40[8] = 0x71536b686d796745;
    *(uint64_u *)&local_40[16] = 0x3f877b806d397577;
    *(uint64_u *)&local_40[23] = 0x17827a778173543f;
    *(uint8_t *)&local_40[31] = 1;
    v1 = 0;
    v2 = 255;
    do {
        v3 = (uint64_t)local_68 + v1;
        *(uint8_t *)(v3 + 72) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 23);
    *(ptr_u *)local_40 = local_20;
    sub_144dac8f0(a2, local_40, 128);
    if (*(uint8_t *)&local_40[31] == 1) {
        v4 = 0xffffffffffffffe9;
        do {
            *(uint8_t *)(local_68 + v4 + 95) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}

int8_t sub_143dcf2d0(uint32_t a1)
{
    struct s_143dcf2d0_32 *v1, *v2;
    uint32_t v3, v4, v5, v6, v11, v12, v13, v15;
    uint64_t v7, v8, v9, v10;
    bool v14, v16;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct s_143dcf2d0_32 *)sub_141898770(0, 8528);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        ((struct class_14654c170 *)((struct class_14654c170 *)v1))->ctor(__noarg);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(*(uint32_u *)&g_14aad4658 == 1), 0)) {
            v3 = v1->f0x110_32;
            v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, v4, v3);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_143dcf5d0(v1, a1, 0x21010004, ((uint64_t)(&g_14aad5b18)), 512) == 0) {
                v5 = v1->f0x110_32;
                v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
                VCALL(v1, 8)(v1,   &v7);
                local_30 = v5;
                local_38 = v6;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v8 = 4;
                v9 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v1, ((struct s_14007c4d0_32 *)(&g_14aad4658))) != 0) {
                    local_20 = 0;
                    sub_141897a40(0);
                    local_20 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v10 = sub_141897aa0(&local_20, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v10 == 0) {
                        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b16;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v11 = v1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
                VCALL(v1, 8)(v1,   &v7);
                local_30 = v11;
                local_38 = v12;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v8 = 4;
                v9 = 1657;
            }
            sub_1402675a0(v7, v8, __noarg, v9, local_48, local_40);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_14aad4658 != 2), 0)) {
            *(uint32_u *)&g_14aad4658 = 1;
            *(uint32_u *)&g_14aad465c = 0xffffffff;
            v13 = atomic_cas32((uint64_t)&g_14aad4658, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    v16 = v2 != NULL;
    if (!v16) {
        *(uint32_u *)&g_14aad465c = 0xffffffff;
        (void)(atomic_xchg32((uint64_t)&g_14aad4658, 2));
    }
    return v16;
}

struct class_14654c170 *class_14654c170::ctor(uint32_t a2)
{
    ((struct class_14654beb0 *)((struct class_14654beb0 *)this))->ctor(a2);
    this->vt = ((struct class_14654c170_vtbl *)((void *)&g_14654c170));
    this->f0x2140_64 = 0;
    this->f0x2148_64 = 0xffffffff00000000;
    return this;
}

int8_t sub_143dcf5d0(struct s_143dcf5d0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v7, v8;
    struct s_143dcf5d0_32 *v6;

    v1 = a5;
    if (a2 > 3) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v3 = 1;
        v4 = 1041;
        v5 = 0xb6e4ce46;
    } else if (a4 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v3 = 1;
        v4 = 1042;
        v5 = 0xa741ecf3;
    } else if (v1 < 512) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v3 = 1;
        v4 = 1043;
        v5 = 0x5d35f000;
    } else if ((uint8_t)sub_143dcd850(((struct s_141c27aa0_0 *)(a1)), a2, a3) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v3 = 1;
        v4 = 1045;
        v5 = 0x12d6bff7;
    } else {
        v6 = (struct s_143dcf5d0_32 *)sub_1451181c0(a2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v6->f0x280_32) == 0) {
            v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
            v3 = 1;
            v4 = 1048;
            v5 = 0x48114cc5;
        } else {
            v7 = ((uint64_t)(sub_142097ba0(v6)));
            VCALL(a1, 23)(a1, "Authorization", v7);
            v8 = VCALL(a1, 24)(a1, "{}", 2);
            if ((uint8_t)v8 != 0) {
                a1->f0x2140_64 = a4;
                a1->f0x2148_32 = v1;
                return 1;
            }
            v2 = (struct s_1457d1ec0_0 *)&g_146c31d58;
            v3 = 1;
            v4 = 1053;
            v5 = 0x2638117e;
        }
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

struct class_14654c170 *class_14654c170::deleting_dtor(uint64_t a2)
{
    ((struct class_146547300 *)((struct class_146547300 *)this))->dtor(a2);
    if ((uint32_t)a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t class_14654c170__vf7(void)
{
    return 0x68a0f127;
}

uint64_t class_14654c170__vf9(void)
{
    return (uint64_t)&g_1498c12b0;
}

void *class_14654c170::vf22(void *a2)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    uint8_t local_88[40];
    uint8_t local_60[41];
    uint8_t local_37[47];

    *(v256_u *)&local_60[8] = *(v256_u *)&g_14654f928;
    *(uint8_t *)&local_60[40] = 1;
    v1 = 0;
    v2 = 41;
    do {
        v3 = (uint64_t)local_88 + v1;
        *(uint8_t *)(v3 + 81) = *(uint8_t *)(v3 + 48) + v2;
        v1 = v1 + 1;
        v2 = v2 - 1;
    } while (v1 != 32);
    *(ptr_u *)local_60 = local_37;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[40] == 1) {
        v4 = 0;
        do {
            *(uint8_t *)(local_88 + v4 + 81) = 0;
            v4 = v4 + 1;
        } while (v4 != 32);
    }
    return a2;
}

int8_t class_14654c170::vf28(uint64_t a2, struct s_140468000_0 *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    if (a3 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v2 = 1;
        v3 = 1070;
        v4 = 0xccf5db3;
    } else {
        v5 = sub_145292d40(a3, ((void *)(this->f0x2140_64)), this->f0x2148_32, 0);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31d58;
        v2 = 1;
        v3 = 1072;
        v4 = 0x893fe1a4;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_143dcf870(uint32_t a1)
{
    uint64_t r8;
    struct s_143dcf870_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_143dcf870_32 *)sub_1451181c0(a1, __noarg, r8);
    v2 = v1->f0x280_32;
    if ((uint8_t)sub_1450903f0(v2) == 0) {
        v3 = 0;
    } else {
        v4 = sub_141d4b6a0(v2, v1->f0x418_64);
        v3 = v4 != 0;
    }
    return v3;
}

int8_t sub_143dcf8b0(uint32_t a1, uint64_t a2, uint16_t a3, struct s_143dcf8b0_3 *a4)
{
    struct class_14654e000 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15;
    uint64_t v4, v5, v6, v7;
    bool v14, v16;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct class_14654e000 *)sub_141898770(0, 0x2778);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 15, 0, 0);
        v1->vt = ((struct class_14654e000_vtbl *)((void *)&g_14654e000));
        v1->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a4 == NULL || a4->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143dcfb90(v1, a1, 0x25010002, a2, a3)   == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v2;
                local_48 = v3;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a4) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_30, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v9;
                local_48 = v10;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
            if (a4 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (__builtin_expect(!!(a4->f0x0_32 != 2), 0)) {
            a4->f0x0_32 = 1;
            a4->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a4, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    v16 = v8 != NULL;
    if (!v16) {
        a4->f0x4_32 = 0xffffffff;
        (void)(atomic_xchg32((uint64_t)a4, 2));
    }
    return v16;
}

int32_t sub_143dcfb90(struct class_14654e000 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint16_t a5)
{
    uint32_t v1, v7, v25;
    uint64_t v2, v3, v4, v5, v8, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26;
    struct s_143dcfb90_32 *v6;
    int16_t v9;
    uint8_t v15;
    uint8_t local_a8[80];
    uint8_t local_58[17];
    uint8_t local_47[26];
    uint8_t local_2d[13];

    if ((uint8_t)sub_145912920(a1, a2, a3)   == 0) {
        v1 = a1->f0x110_32;
        v2 = a1->vt->vf7(a1);
        a1->vt->vf8(a1,   &v3);
        *(uint32_u *)&local_a8[48] = v2;
        *(uint32_u *)&local_a8[56] = v1;
        *(uint32_u *)&local_a8[40] = 51;
        *(uint32_u *)&local_a8[32] = 0x8a2df3e7;
        v4 = 4;
        v5 = 1628;
    } else {
        v6 = (struct s_143dcfb90_32 *)sub_1451181c0(a2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v6->f0x280_32) == 0) {
            v7 = a1->f0x110_32;
            v8 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_a8[56] = v7;
            *(uint32_u *)&local_a8[48] = v8;
            *(uint32_u *)&local_a8[40] = 51;
            *(uint32_u *)&local_a8[32] = 0xf7a413e;
            v4 = 4;
            v5 = 1635;
        } else {
            v9 = a5;
            v10 = ((uint64_t)(sub_142097ba0(v6)));
            *(uint32_u *)&local_a8[75] = 0x7f0a1817;
            *(uint32_u *)&local_a8[72] = 0x1718130d;
            *(uint8_t *)&local_a8[79] = 1;
            v11 = 8;
            do {
                v12 = (uint64_t)local_a8 + v11;
                *(uint8_t *)(v12 + 72) = (uint8_t)(v11 + 113) ^ *(uint8_t *)(v12 + 64);
                v11 = v11 + 1;
            } while (v11 != 15);
            v13 = sub_141bfe810(a1, ((uint64_t)(local_58)), v10);
            if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                v14 = (uint32_t)v13;
                v15 = 1;
            } else {
                *(uint64_u *)&local_47[15] = 0x3c08223930343826;
                *(uint16_u *)&local_47[23] = 0x5f39;
                *(uint8_t *)&local_47[25] = 1;
                v16 = 0;
                do {
                    v17 = (uint64_t)local_a8 + v16;
                    *(uint8_t *)(v17 + 123) = (uint8_t)(v16 + 86) ^ *(uint8_t *)(v17 + 112);
                    v16 = v16 + 1;
                } while (v16 != 10);
                v18 = sub_141bfe810(a1, ((uint64_t)(local_2d)), a4);
                if ((uint8_t)v18 == 0) {
                    v14 = (uint32_t)v18;
                    v15 = 1;
                } else {
                    *(uint64_u *)&local_58[8] = 0xcfa0a2a5b8b8acbe;
                    *(uint8_t *)&local_58[16] = 1;
                    v19 = 0;
                    do {
                        v20 = (uint64_t)local_a8 + v19;
                        *(uint8_t *)(v20 + 97) = (uint8_t)(v19 - 56) ^ *(uint8_t *)(v20 + 88);
                        v19 = v19 + 1;
                    } while (v19 != 8);
                    v21 = sub_143dc9c60(a1, ((uint64_t)(local_47)), (int64_t)v9);
                    if (*(uint8_t *)&local_58[16] != 1) {
                        v14 = __clobbered_rcx;
                    } else {
                        v22 = 0;
                        for (;;) {
                            *(uint8_t *)(local_a8 + v22 + 97) = 0;
                            v14 = v22 + 1;
                            if (v22 != 7) {
                                v22 = v14;
                            } else {
                                break;
                            }
                        }
                    }
                    v15 = (uint8_t)v21 ^ 1;
                }
                if (*(uint8_t *)&local_47[25] == 1) {
                    v23 = 0xfffffffffffffff6;
                    for (;;) {
                        *(uint8_t *)(local_a8 + v23 + 133) = 0;
                        v14 = v23 + 1;
                        if (v23 != -1) {
                            v23 = v14;
                        } else {
                            break;
                        }
                    }
                }
            }
            if (*(uint8_t *)&local_a8[79] == 1) {
                v24 = 0xfffffffffffffff9;
                for (;;) {
                    *(uint8_t *)(local_a8 + v24 + 87) = 0;
                    v14 = v24 + 1;
                    if (v24 != -1) {
                        v24 = v14;
                    } else {
                        break;
                    }
                }
            }
            if (v15 == 0) {
                return (v14 & 0xffffffffffffff00) | 1;
            }
            v25 = a1->f0x110_32;
            v26 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_a8[56] = v25;
            *(uint32_u *)&local_a8[48] = v26;
            *(uint32_u *)&local_a8[40] = 51;
            *(uint32_u *)&local_a8[32] = 0xfb501909;
            v4 = 4;
            v5 = 1643;
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_a8[32], *(uint32_u *)&local_a8[40]);
    return 0;
}

uint64_t class_14654e000__vf7(void)
{
    return 0x6ea75226;
}

uint64_t class_14654e000__vf9(void)
{
    return (uint64_t)&g_1498c1214;
}

void *class_14654e000::vf22(void *a2)
{
    v256_t v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    uint8_t local_88[40];
    uint8_t local_60[42];
    uint8_t local_36[46];

    v1 = *(v256_u *)&g_14654e0f0;
    *(uint16_u *)&local_60[40] = 488;
    *(v256_u *)&local_60[8] = v1;
    v2 = 0;
    v3 = 56;
    do {
        v4 = (uint64_t)local_88 + v2;
        *(uint8_t *)(v4 + 82) = *(uint8_t *)(v4 + 48) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 33);
    *(ptr_u *)local_60 = local_36;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[41] == 1) {
        v5 = 0xffffffffffffffdf;
        do {
            *(uint8_t *)(local_88 + v5 + 115) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    return a2;
}

int8_t sub_143dcfe80(struct class_14654e120 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v7, v20;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v21;
    struct s_143dcfe80_32 *v6;
    uint8_t v14;
    uint8_t local_88[72];
    uint8_t local_40[19];
    uint8_t local_2d[13];

    if ((uint8_t)sub_145912920(a1, a2, a3)   == 0) {
        v1 = a1->f0x110_32;
        v2 = a1->vt->vf7(a1);
        a1->vt->vf8(a1,   &v3);
        *(uint32_u *)&local_88[48] = v2;
        *(uint32_u *)&local_88[56] = v1;
        *(uint32_u *)&local_88[32] = 0x8a2df3e7;
        *(uint32_u *)&local_88[40] = 51;
        v4 = 4;
        v5 = 1661;
    } else {
        v6 = (struct s_143dcfe80_32 *)sub_1451181c0(a2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v6->f0x280_32) == 0) {
            v7 = a1->f0x110_32;
            v8 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_88[56] = v7;
            *(uint32_u *)&local_88[48] = v8;
            *(uint32_u *)&local_88[40] = 51;
            *(uint32_u *)&local_88[32] = 0xf7a413e;
            v4 = 4;
            v5 = 1668;
        } else {
            v9 = a5;
            v10 = ((uint64_t)(sub_142097ba0(v6)));
            *(uint32_u *)&local_88[67] = 0x196c727d;
            *(uint32_u *)&local_88[64] = 0x7d767d67;
            *(uint8_t *)&local_88[71] = 1;
            v11 = 8;
            do {
                v12 = (uint64_t)local_88 + v11;
                *(uint8_t *)(v12 + 64) = (uint8_t)(v11 + 11) ^ *(uint8_t *)(v12 + 56);
                v11 = v11 + 1;
            } while (v11 != 15);
            v13 = sub_141bfe810(a1, ((uint64_t)(local_40)), v10);
            if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                v14 = 1;
            } else {
                *(uint64_u *)&local_40[8] = 0x87b19d808b8d8faf;
                *(uint16_u *)&local_40[16] = 0xe880;
                *(uint8_t *)&local_40[18] = 1;
                v15 = 0;
                do {
                    v16 = (uint64_t)local_88 + v15;
                    *(uint8_t *)(v16 + 91) = (uint8_t)(v15 - 33) ^ *(uint8_t *)(v16 + 80);
                    v15 = v15 + 1;
                } while (v15 != 10);
                v17 = sub_141bfe810(a1, ((uint64_t)(local_2d)), a4);
                if (*(uint8_t *)&local_40[18] == 1) {
                    v18 = 0xfffffffffffffff6;
                    do {
                        *(uint8_t *)(local_88 + v18 + 101) = 0;
                        v18 = v18 + 1;
                    } while (v18 != 0);
                }
                v14 = (uint8_t)v17 ^ 1;
            }
            if (*(uint8_t *)&local_88[71] == 1) {
                v19 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_88 + v19 + 79) = 0;
                    v19 = v19 + 1;
                } while (v19 != 0);
            }
            if (__builtin_expect(!!(v14 == 0), 0)) {
                a1->f0x2778_64 = v9;
                return 1;
            }
            v20 = a1->f0x110_32;
            v21 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_88[56] = v20;
            *(uint32_u *)&local_88[48] = v21;
            *(uint32_u *)&local_88[40] = 51;
            *(uint32_u *)&local_88[32] = 0xfb501909;
            v4 = 4;
            v5 = 1675;
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_88[32], *(uint32_u *)&local_88[40]);
    return 0;
}

uint64_t class_14654e120__vf7(void)
{
    return 0x714cf439;
}

uint64_t class_14654e120__vf9(void)
{
    return (uint64_t)&g_1498c1218;
}

uint64_t sub_143dd0090(uint32_t a1)
{
    return *(uint64_u *)(g_14654c100 + ((uint64_t)a1 << 3));
}

int8_t sub_143dd00a0(struct s_143dd00a0_0 *a1)
{
    uint16_t v1;
    bool v2;

    v1 = a1->f0x0_16;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return a1->f0x8_8;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = a1->f0x8_32 == 0;
        break;
    case 1:
        v2 = a1->f0x8_64 == 0;
        break;
    case 2:
        return 0.0 != a1->f0x8_f64;
    case 3:
        return a1->f0x8_8;
    default:
        __unreachable();
    }
    return !v2;
}

int32_t sub_143dd00e0(struct s_143dd00e0_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x0_16;
    if (v1 > 3) {
        return a1->f0x8_32;
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        break;
    case 2:
        return f64_to_i32_trunc(a1->f0x8_f64);
    case 3:
        return a1->f0x8_8;
    default:
        __unreachable();
    }
    return a1->f0x8_32;
}

uint64_t sub_143dd0110(struct s_143dd0110_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x0_16;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return a1->f0x8_64;
    }
    switch ((uint64_t)v1) {
    case 0:
        return (int32_t)a1->f0x8_32;
    case 1:
        break;
    case 2:
        return f64_to_i64_trunc(a1->f0x8_f64);
    case 3:
        return a1->f0x8_8;
    default:
        __unreachable();
    }
    return a1->f0x8_64;
}

void sub_143dd0140(struct s_143dd0140_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x0_16;
    if (v1 > 3) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        return;
    case 1:
        return;
    case 2:
        break;
    case 3:
        return;
    default:
        __unreachable();
    }
    return;
}

void sub_143dd0180(uint16_t a1)
{
    if (__builtin_expect(!!(a1 != 2), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31d70, 1, __noarg, 116, 0x54399956, 8, &g_14678d1bb);
    }
    return;
}

struct s_143dd01d0_0 *sub_143dd01d0(struct s_143dd01d0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x10_64 = 0;
    a1->f0x8_16 = 255;
    return a1;
}

struct s_143dd01f0_0 *sub_143dd01f0(struct s_143dd01f0_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_143dd0230(((struct s_140358f90_0 *)(((char *)((void *)a1)) + 24)), a3);
    a1->f0x28_8 = a2 == 0;
    return a1;
}

struct s_143dd0230_0 *sub_143dd0230(struct s_143dd0230_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (a2 == 0) {
        return a1;
    }
    v1 = (uint64_t)a2 << 5;
    v2 = sub_144d9c140(8, v1);
    v3 = 0;
    do {
        v4 = (void *)(v2 + v3);
        if (v4 != NULL) {
            sub_143dd01d0(((struct s_143dd01d0_0 *)(v4)));
        }
        v3 = v3 + 32;
    } while (v1 != v3);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return a1;
}

void sub_143dd02a0(struct s_143dd02a0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x10_16 = 0;
    sub_142435b30(((struct s_140358f90_0 *)(((char *)((void *)a1)) + 24)));
    if (a1->f0x22_16 != 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_143dd0300(struct s_143dd0300_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;

    v1 = (uint32_t)sub_1404e8550(a1->f0x22_16);
    if (v1 == 0) {
        local_30 = 0;
        local_38 = 0x5029c2a9;
        v2 = (uint64_t)&g_146c31d70;
        v3 = 1;
        v4 = 249;
    } else {
        if ((uint32_t)sub_1404e8550(a1->f0x20_16) < v1) {
            sub_143dd03a0(((struct s_140123730_33 *)(((char *)((void *)a1)) + 24)), a2); return;
        }
        local_28 = v1;
        local_30 = 3;
        local_38 = 0xa161186a;
        v2 = (uint64_t)&g_146c31d70;
        v3 = 1;
        v4 = 250;
    }
    sub_1402675a0(v2, v3, __noarg, v4, local_38, local_30);
    return;
}

void sub_143dd03a0(struct s_143dd03a0_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v4, *v8, *v9, *v11;
    uint64_t v3, v6, v7;
    uint32_t v5, v10;

    v1 = a1->f0x8_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != a1->f0xa_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint32_t)v1 + 16;
        v4 = (void *)sub_144d9c140(8, v5 << 5);
        if (v1 != 0) {
            v6 = (uint32_t)v1 << 5;
            v7 = 0;
            do {
                v8 = ((char *)(v4)) + v7;
                if (v8 != NULL) {
                    *(v256_u *)v8 = *(v256_u *)(((char *)(v2)) + v7);
                }
                v7 = v7 + 32;
            } while (v6 != v7);
        }
        v9 = ((char *)(v4)) + ((uint32_t)v1 << 5);
        if (v4 != NULL) {
            sub_143dd01d0(((struct s_143dd01d0_0 *)(v9)));
        }
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 32)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 64)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 96)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 128)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 160)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 192)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 224)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 256)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 288)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 320)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 352)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 384)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 416)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 448)));
        sub_143dd01d0(((struct s_143dd01d0_0 *)(((char *)(v9)) + 480)));
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0xa_16 = v5;
        a1->f0x0_64 = (uint64_t)v4;
        v3 = a1->f0x8_16;
    }
    a1->f0x8_16 = v3 + 1;
    v10 = *(uint32_u *)a2;
    v11 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 5);
    *(uint32_u *)v11 = v10;
    ((struct s_14323a3c0_0 * (*)(FD_ANYARGS))sub_14323a3c0)(((char *)(v11)) + 8, ((char *)(a2)) + 8, (uint8_t)v10); return;
}

void sub_143dd0530(struct s_143dd0300_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6;
    uint8_t local_68[32];
    uint8_t local_40[32];

    sub_143dd01d0(((struct s_143dd01d0_0 *)(local_40)));
    *(uint32_u *)local_40 = a2;
    *(uint16_u *)&local_40[8] = 0;
    *(uint32_u *)&local_40[16] = a3;
    v1 = *(uint16_u *)&local_40[8];
    v2 = *(uint16_u *)&local_40[14];
    v3 = *(uint32_u *)&local_40[4];
    v4 = *(uint32_u *)&local_40[10];
    v5 = *(uint32_u *)&local_40[16];
    v6 = *(uint64_u *)&local_40[20];
    v7 = *(uint32_u *)&local_40[28];
    *(uint32_u *)local_68 = *(uint32_u *)local_40;
    *(uint32_u *)&local_68[4] = v3;
    *(uint32_u *)&local_68[10] = v4;
    *(uint32_u *)&local_68[16] = v5;
    *(uint64_u *)&local_68[20] = v6;
    *(uint32_u *)&local_68[28] = v7;
    *(uint16_u *)&local_68[8] = v1;
    *(uint16_u *)&local_68[14] = v2;
    ((void (*)(FD_ANYARGS))sub_143dd0300)(a1, local_68, (uint8_t)v3, v4);
    return;
}

void sub_143dd05c0(struct s_143dd0300_0 *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1, v2, v3;
    uint32_t v4, v5, v8;
    uint8_t v6, v9;
    uint64_t v7;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_143dd01d0(((struct s_143dd01d0_0 *)(local_48)));
    *(uint32_u *)local_48 = a2;
    *(uint16_u *)&local_48[8] = 3;
    *(uint8_t *)&local_48[16] = a3;
    v1 = *(uint16_u *)&local_48[8];
    v2 = *(uint16_u *)&local_48[14];
    v3 = *(uint16_u *)&local_48[29];
    v4 = *(uint32_u *)local_48;
    v5 = *(uint32_u *)&local_48[10];
    v6 = *(uint8_t *)&local_48[16];
    v7 = *(uint64_u *)&local_48[17];
    v8 = *(uint32_u *)&local_48[25];
    *(uint32_u *)&local_68[4] = *(uint32_u *)&local_48[4];
    v9 = *(uint8_t *)&local_48[31];
    *(uint32_u *)local_68 = v4;
    *(uint32_u *)&local_68[10] = v5;
    *(uint8_t *)&local_68[16] = v6;
    *(uint64_u *)&local_68[17] = v7;
    *(uint32_u *)&local_68[25] = v8;
    *(uint8_t *)&local_68[31] = v9;
    *(uint16_u *)&local_68[8] = v1;
    *(uint16_u *)&local_68[14] = v2;
    *(uint16_u *)&local_68[29] = v3;
    ((void (*)(FD_ANYARGS))sub_143dd0300)(a1, local_68, (uint8_t)v1, v5);
    return;
}

void sub_143dd0660(struct s_143dd0300_0 *a1, uint32_t a2, uint128_t a3)
{
    sub_143dd0670(a1, a2, insert128(a3, as_u64((double)as_f32((uint32_t)a3)), 0, 64)); return;
}

void sub_143dd0670(struct s_143dd0300_0 *a1, uint32_t a2, double a3)
{
    uint128_t v1;
    uint16_t v2, v3;
    uint32_t v4, v5;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_143dd01d0(((struct s_143dd01d0_0 *)(local_48)));
    *(uint32_u *)local_48 = a2;
    *(uint16_u *)&local_48[8] = 2;
    *(double_u *)&local_48[16] = a3;
    v1 = *(uint128_u *)&local_48[10];
    v2 = *(uint16_u *)&local_48[8];
    v3 = *(uint16_u *)&local_48[30];
    v4 = *(uint32_u *)&local_48[4];
    v5 = *(uint32_u *)&local_48[26];
    *(uint32_u *)local_68 = *(uint32_u *)local_48;
    *(uint32_u *)&local_68[4] = v4;
    *(uint32_u *)&local_68[26] = v5;
    *(uint16_u *)&local_68[8] = v2;
    *(uint16_u *)&local_68[30] = v3;
    *(uint128_u *)&local_68[10] = v1;
    ((void (*)(FD_ANYARGS))sub_143dd0300)(a1, local_68, (uint8_t)v4, v3);
    return;
}

void sub_143dd06f0(struct s_143dd0300_0 *a1, uint32_t a2, struct s_14323a3c0_1 *a3)
{
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_143dd01d0(((struct s_143dd01d0_0 *)(local_68)));
    *(uint32_u *)local_68 = a2;
    sub_14323a3c0(((struct s_14323a3c0_0 *)(&local_68[8])), a3);
    *(v256_u *)local_48 = *(v256_u *)local_68;
    sub_143dd0300(a1, local_48);
    return;
}

int32_t sub_143dd0750(struct s_143dd0750_0 *a1, uint32_t a2)
{
    struct s_143dd0750_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_143dd0750_32 *)sub_142ebf6c0(((void *)(a1->f0x18_64)), a1->f0x20_16, a2);
    if (v1 == NULL) {
        sub_143dd0530(a1, a2, 1);
        v2 = 1;
    } else {
        if (__builtin_expect(!!(v1->f0x8_16 == 0), 1)) {
            v3 = (uint32_t)sub_143dd00e0(((struct s_143dd00e0_0 *)(((char *)((void *)v1)) + 8)));
            v1->f0x10_32 = add_overflow_s32(v3, 1) ? 0x7fffffff : v3 + 1;
            return sub_143dd00e0(((struct s_143dd00e0_0 *)(((char *)((void *)v1)) + 8)));
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d70)), 1, 342, 0x1b7ad32d);
        v2 = 0;
    }
    return v2;
}

void sub_143dd07f0(struct s_143dd07f0_0 *a1, uint32_t a2, uint16_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_143dd07f0_32 *v5;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            if (*(uint32_u *)(((char *)(v2)) + v4 + 4) == a2) {
                return;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = (struct s_143dd07f0_32 *)sub_141bbae40(a1);
    v5->f0x4_32 = a2;
    v5->f0x0_16 = a3;
    return;
}

void *sub_143dd0830(void *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_145bdaf40(((struct s_140123730_33 *)(((char *)(a1)) + 16)));
    *(uint32_u *)v1 = a2;
    return v1;
}

void sub_143dd0850(struct s_143dd0850_0 *a1, uint16_t a2, uint32_t a3, struct s_143dd0850_3 *a4)
{
    uint128_t xmm6;
    uint64_t v1, v3, v7, v8, v28;
    uint16_t v2, v4;
    void *v5, *v6, *v9, *v10, *v11, *v15, *v16;
    v256_t v12, v13, v17, v18, v23, v24, v25, v27;
    uint128_t v14, v19, v20, v21, v22, v26;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    while (a1->f0x0_32 != a3) {
        if (v1 == 1) {
            return;
        }
        a1 = ((struct s_140609a20_1 *)(((char *)((void *)a1)) + 24));
        v1 = v1 - 1;
    }
    v2 = a1->f0x10_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = a4->f0x8_16;
        v5 = (void *)a1->f0x8_64;
        v6 = (void *)a4->f0x0_64;
        if (__builtin_expect(!!(v4 != a4->f0xa_16), 1)) {
            v7 = v4;
            goto continue_b11;
        }
        v8 = (uint64_t)v4 << 2;
        v9 = (void *)sub_144d9c140(4, v8 + 64);
        memcpy(v9, v6, v8);
        v10 = ((char *)(v9)) + v8;
        v11 = ((char *)(v10)) + 28;
        v12 = concat256_128(__clobbered_ymm6h, xmm6);
        v13 = v_eq32x8(v12, v12);
        v14 = (uint64_t)v10 + 48;
        v15 = ((char *)(v10)) + 52;
        v16 = ((char *)(v10)) + 60;
        v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v13);
        v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
        v20 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2);
        v21 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2);
        v22 = (uint64_t)v10 + 56;
        v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v11,   trunc128_256(v23),   0,   extract128_256(v23, 128),   0);
        v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v22, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2(v14, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v20, v21), v256(0, 0, 0, 0))));
        v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v13);
        v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
        v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v27),   0,   extract128_256(v27, 128),   0);
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
        a4->f0xa_16 = v4 + 16;
        a4->f0x0_64 = (uint64_t)v9;
        v7 = a4->f0x8_16;
        v6 = v9;
        xmm6 = trunc128_256(v13);
    continue_b11:
        a4->f0x8_16 = v7 + 1;
        v28 = v3 + 1;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v7 << 2)) = *(uint32_u *)(((char *)(v5)) + (v3 << 2));
        v3 = v28;
    } while (v2 != v3);
    return;
}

int16_t sub_143dd0aa0(struct s_143dd0aa0_0 *a1, struct s_143dd0aa0_1 *a2)
{
    uint16_t v1, v3, v5, v16, v25;
    uint64_t v2, v4, v7, v10, v11, v15, v17, v18, v20, v23, v24;
    void *v6, *v8, *v12, *v13, *v14, *v19, *v21, *v22;
    uint32_t v9;
    uint32_t local_4c;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return a2->f0x8_16;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x0_64 + (v2 << 2);
        if (*(uint32_u *)v4 == 0) goto continue_b24;
        v5 = a2->f0x8_16;
        v6 = (void *)a2->f0x0_64;
        if (__builtin_expect(!!(v5 != a2->f0xa_16), 0)) {
            v7 = v5;
            v8 = v6;
        } else {
            v9 = (uint32_t)v5 + 16;
            local_4c = v9;
            v8 = (void *)sub_144d9c140(8, v9 << 4);
            if (v5 != 0) {
                v10 = (uint32_t)v5 << 4;
                v11 = 0;
                do {
                    v12 = ((char *)(v8)) + v11;
                    if (__builtin_expect(!!(v12 != NULL), 0)) {
                        v13 = ((char *)(v6)) + v11;
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        v14 = ((char *)(v13)) + 8;
                        *(uint32_u *)(((char *)(v12)) + 8) = *(uint32_u *)v14;
                        *(uint64_u *)v13 = 0;
                        *(uint32_u *)v14 = 0;
                    }
                    v11 = v11 + 16;
                } while (v10 != v11);
            }
            v15 = ((uint32_t)v5 << 4) + (uint64_t)v8;
            if (v8 != NULL) {
                *(uint32_u *)(v15 + 8) = 0;
                *(uint64_u *)v15 = 0;
            }
            *(uint32_u *)(v15 + 24) = 0;
            *(uint64_u *)(v15 + 16) = 0;
            *(uint32_u *)(v15 + 40) = 0;
            *(uint64_u *)(v15 + 32) = 0;
            *(uint32_u *)(v15 + 56) = 0;
            *(uint64_u *)(v15 + 48) = 0;
            *(uint32_u *)(v15 + 72) = 0;
            *(uint64_u *)(v15 + 64) = 0;
            *(uint32_u *)(v15 + 88) = 0;
            *(uint64_u *)(v15 + 80) = 0;
            *(uint32_u *)(v15 + 104) = 0;
            *(uint64_u *)(v15 + 96) = 0;
            *(uint32_u *)(v15 + 120) = 0;
            *(uint64_u *)(v15 + 112) = 0;
            *(uint32_u *)(v15 + 136) = 0;
            *(uint64_u *)(v15 + 128) = 0;
            *(uint32_u *)(v15 + 152) = 0;
            *(uint64_u *)(v15 + 144) = 0;
            *(uint32_u *)(v15 + 168) = 0;
            *(uint64_u *)(v15 + 160) = 0;
            *(uint64_u *)(v15 + 176) = 0;
            *(uint32_u *)(v15 + 184) = 0;
            *(uint64_u *)(v15 + 192) = 0;
            *(uint32_u *)(v15 + 200) = 0;
            *(uint64_u *)(v15 + 208) = 0;
            *(uint32_u *)(v15 + 216) = 0;
            *(uint64_u *)(v15 + 224) = 0;
            *(uint32_u *)(v15 + 232) = 0;
            *(uint64_u *)(v15 + 240) = 0;
            *(uint32_u *)(v15 + 248) = 0;
            v16 = a2->f0xa_16;
            if (v16 != 0) {
                v17 = (uint32_t)v16 << 4;
                v18 = 0;
                do {
                    v19 = ((char *)(v6)) + v18;
                    if (*(uint16_u *)(((char *)(v19)) + 10) == 0) goto continue_b16;
                    v20 = *(uint64_u *)v19;
                    if (v20 != 0) {
                        sub_144d9c130(v20);
                    }
                continue_b16:
                    v18 = v18 + 16;
                } while (v17 != v18);
            }
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            a2->f0xa_16 = v9;
            a2->f0x0_64 = (uint64_t)v8;
            v7 = a2->f0x8_16;
        }
        a2->f0x8_16 = v7 + 1;
        v21 = ((char *)(v8)) + ((uint32_t)(uint16_t)v7 << 4);
        v22 = ((char *)(v21)) + 8;
        *(uint32_u *)v22 = 0;
        *(uint64_u *)v21 = 0;
        v23 = *(uint32_u *)v4;
        v24 = sub_144d9c140(4, 128);
        if (v24 != 0) {
            *(v256_u *)v24 = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v24 + 96) = v256(0, 0, 0, 0);
        }
        v25 = *(uint16_u *)v22;
        *(uint16_u *)(((char *)(v21)) + 10) = 16;
        *(uint64_u *)v21 = v24;
        *(uint16_u *)v22 = v25 + 1;
        *(uint64_u *)(v24 + ((uint64_t)v25 << 3)) = v23;
        v3 = a1->f0x8_16;
    continue_b24:
        v2 = v2 + 1;
    } while (v2 < v3);
    return a2->f0x8_16;
}

void sub_143dd0d00(struct s_143dd0aa0_0 *a1, struct s_143dd0d00_1 *a2)
{
    uint128_t xmm6;
    uint32_t v1, v9;
    uint64_t v2, v3, v5, v10, v11, v12, v14, v15, v36, v37, v39;
    struct s_143dd0d00_32 *v4, *v6;
    void *v7, *v13, *v16, *v17, *v21, *v22, *v35, *v38;
    int16_t v8, v34;
    v256_t v18, v19, v23, v24, v29, v30, v31, v33;
    uint128_t v20, v25, v26, v27, v28, v32;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[12];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    v1 = (uint32_t)sub_143dd0aa0(a1, ((struct s_140123730_33 *)(local_68)));
    if (v1 != 0) {
        local_88 = *(uint64_u *)local_68;
        local_80 = v1;
        v2 = 0;
        do {
            local_78 = v2;
            v3 = v2 << 4;
            if (*(uint16_u *)(local_88 + v3 + 8) == 0) goto continue_b15;
            v4 = (struct s_143dd0d00_32 *)(local_88 + v3);
            local_70 = (uint64_t)v4;
            v5 = 0;
            v6 = v4;
            do {
                v7 = (void *)a2->f0x0_64;
                v8 = a2->f0x8_16;
                v9 = *(uint32_u *)(v4->f0x0_64 + (v5 << 3));
                if (v8 != 0) {
                    v10 = (uint64_t)v8 << 2;
                    v11 = 0;
                    do {
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v7)) + v11) == v9), 1)) {
                            v4 = v6;
                            goto continue_b14;
                        }
                        v11 = v11 + 4;
                    } while (v10 != v11);
                }
                if (v8 != a2->f0xa_16) {
                    v12 = v8;
                    v13 = v7;
                    v14 = v8;
                } else {
                    v15 = (uint64_t)v8 << 2;
                    v13 = (void *)sub_144d9c140(4, v15 + 64);
                    memcpy(v13, v7, v15);
                    v16 = ((char *)(v13)) + v15;
                    v17 = ((char *)(v16)) + 28;
                    v18 = concat256_128(__clobbered_ymm6h, xmm6);
                    v19 = v_eq32x8(v18, v18);
                    v20 = (uint64_t)v16 + 48;
                    v21 = ((char *)(v16)) + 52;
                    v22 = ((char *)(v16)) + 60;
                    v23 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 24), (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v16 + 16), (uint128_t)((uint64_t)v16 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v16 + 8), (uint128_t)((uint64_t)v16 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)((uint64_t)v16 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v24 = xor256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), v19);
                    v25 = ((uint128_t)v_truncsats32to16x4(extract128_256(v24, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v24));
                    v26 = v_shuffle64x2((uint128_t)((uint64_t)v16 + 40), (uint128_t)((uint64_t)v16 + 44), 0, 2);
                    v27 = v_shuffle64x2((uint128_t)((uint64_t)v16 + 32), (uint128_t)((uint64_t)v16 + 36), 0, 2);
                    v28 = (uint64_t)v16 + 56;
                    v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v25, v25, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v17,   trunc128_256(v29),   0,   extract128_256(v29, 128),   0);
                    v30 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v28, (uint128_t)(uint64_t)v22, 0, 2), v_shuffle64x2(v20, (uint128_t)(uint64_t)v21, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v26, v27), v256(0, 0, 0, 0))));
                    v31 = xor256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), v19);
                    v32 = ((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31));
                    v33 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v32, v32, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v22,   trunc128_256(v33),   0,   extract128_256(v33, 128),   0);
                    if (v7 != NULL) {
                        sub_144d9c130(((uint64_t)(v7)));
                    }
                    v6 = (struct s_143dd0d00_32 *)local_70;
                    a2->f0xa_16 = v8 + 16;
                    a2->f0x0_64 = (uint64_t)v13;
                    v12 = a2->f0x8_16;
                    v14 = v12;
                    xmm6 = trunc128_256(v19);
                }
                a2->f0x8_16 = (uint32_t)v12 + 1;
                *(uint32_u *)(((char *)(v13)) + (v14 << 2)) = v9;
                v4 = v6;
            continue_b14:
                v5 = v5 + 1;
                v6 = v4;
            } while (v5 < v6->f0x8_16);
        continue_b15:
            v2 = local_78 + 1;
        } while (v2 != local_80);
    }
    v34 = *(uint16_u *)&local_68[10];
    if (v34 == 0) {
        return;
    }
    v35 = *(ptr_u *)local_68;
    v36 = (uint32_t)v34 << 4;
    v37 = 0;
    do {
        v38 = ((char *)(v35)) + v37;
        if (*(uint16_u *)(((char *)(v38)) + 10) == 0) goto continue_b21;
        v39 = *(uint64_u *)v38;
        if (v39 != 0) {
            sub_144d9c130(v39);
        }
    continue_b21:
        v37 = v37 + 16;
    } while (v36 != v37);
    if (v35 != NULL) {
        sub_144d9c130(((uint64_t)(v35))); return;
    }
    return;
}

int8_t sub_143dd1000(struct class_1463dc8e0 *a1, uint32_t a2, uint64_t a3, struct s_143dd1000_3 *a4)
{
    uint32_t v1, v7, v15;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v16;
    struct s_143dd1000_32 *v6;
    uint8_t local_68[72];
    uint8_t local_20[8];

    a1->f0x2798_64 = a4->f0x20_64;
    *(v256_u *)(((char *)((void *)a1)) + 0x2778) = *(v256_u *)a4;
    if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, a3)   == 0), 0)) {
        v1 = a1->f0x110_32;
        v2 = a1->vt->vf7(a1);
        a1->vt->vf8(a1,   &v3);
        *(uint32_u *)&local_68[48] = v2;
        *(uint32_u *)&local_68[56] = v1;
        *(uint32_u *)&local_68[32] = 0x8a2df3e7;
        *(uint32_u *)&local_68[40] = 51;
        v4 = 4;
        v5 = 59;
    } else {
        v6 = (struct s_143dd1000_32 *)sub_1451181c0(a2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v6->f0x280_32) == 0) {
            v7 = a1->f0x110_32;
            v8 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_68[56] = v7;
            *(uint32_u *)&local_68[48] = v8;
            *(uint32_u *)&local_68[40] = 51;
            *(uint32_u *)&local_68[32] = 0xf7a413e;
            v4 = 4;
            v5 = 66;
        } else {
            v9 = ((uint64_t)(sub_142097ba0(v6)));
            *(uint32_u *)&local_68[67] = 0x4e392920;
            *(uint32_u *)&local_68[64] = 0x2029203c;
            *(uint8_t *)&local_68[71] = 1;
            v10 = 8;
            do {
                v11 = (uint64_t)local_68 + v10;
                *(uint8_t *)(v11 + 64) = (uint8_t)(v10 + 64) ^ *(uint8_t *)(v11 + 56);
                v10 = v10 + 1;
            } while (v10 != 15);
            v12 = sub_141bfe810(a1, ((uint64_t)(local_20)), v9);
            if ((uint8_t)v12 != 0) {
                if (*(uint8_t *)&local_68[71] == 1) {
                    v13 = 0xfffffffffffffff9;
                    for (;;) {
                        *(uint8_t *)(local_68 + v13 + 79) = 0;
                        v12 = v13 + 1;
                        if (v13 != -1) {
                            v13 = v12;
                        } else {
                            break;
                        }
                    }
                }
                return 1;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31da0)), 1, 70, 0x19f9e1f3);
            if (*(uint8_t *)&local_68[71] == 1) {
                v14 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_68 + v14 + 79) = 0;
                    v14 = v14 + 1;
                } while (v14 != 0);
            }
            v15 = a1->f0x110_32;
            v16 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_68[56] = v15;
            *(uint32_u *)&local_68[48] = v16;
            *(uint32_u *)&local_68[40] = 51;
            *(uint32_u *)&local_68[32] = 0x28d4da03;
            v4 = 4;
            v5 = 72;
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_68[32], *(uint32_u *)&local_68[40]);
    return 0;
}

int8_t class_1463dc8e0::vf20(void *a2, void *a3)
{
    uint64_t v1, v2, v3, v8;
    struct s_143dd11d0_32 *v4;
    struct s_141966cd0_0 *v5;
    struct s_1404ed450_1 *v6;
    uint32_t v7;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint8_t local_68[64];

    *(uint32_u *)a3 = 0;
    if (a2 == NULL) {
        local_80 = 0;
        local_88 = 0xafb712e0;
        v1 = (uint64_t)&g_146c31da0;
        v2 = 4;
        v3 = 86;
    } else {
        sub_141ca18e0(local_68, 64, a2, strlen(a2), 0x4f0f2d48);
        v4 = (struct s_143dd11d0_32 *)sub_141d700f0(((void *)(*(uint64_u *)&g_14abcd240)), local_68, ((void *)("xml")), 0);
        if (v4 != NULL) {
            v5 = (struct s_141966cd0_0 *)v4->f0x0_64;
            if (v5 != NULL) {
                v6 = (struct s_1404ed450_1 *)sub_141966cd0(v5, ((void *)("ClientConfigUrl")), 0);
                if (v6 == NULL) {
                    sub_1402675a0(((uint64_t)(&g_146c31da0)), 4, __noarg, 98, 0xd10b17ff, 0);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31da0)), 1, 98, 0x27cdbc84);
                    *(uint32_u *)a3 = 0xffffffff;
                    return 0;
                }
                sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 0x2778)), v6);
                sub_140115780(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
                return 1;
            }
        }
        v7 = this->f0x110_32;
        v8 = this->vt->vf7(this);
        this->vt->vf8(this,   &v1);
        local_70 = v7;
        local_78 = v8;
        local_80 = 51;
        local_88 = 0x44f36b5e;
        v2 = 4;
        v3 = 95;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_88, local_80);
    *(uint32_u *)a3 = 0xffffffff;
    return 0;
}

int8_t sub_143dd1350(struct class_14654e240 *a1, uint32_t a2)
{
    uint64_t r8;
    uint32_t v1, v7, v15;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v13, v14, v16;
    struct s_143dd1350_32 *v6;
    uint8_t local_68[72];
    uint8_t local_20[8];

    if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, r8)   == 0), 0)) {
        v1 = a1->f0x110_32;
        v2 = a1->vt->vf7(a1);
        a1->vt->vf8(a1,   &v3);
        *(uint32_u *)&local_68[48] = v2;
        *(uint32_u *)&local_68[56] = v1;
        *(uint32_u *)&local_68[32] = 0x8a2df3e7;
        *(uint32_u *)&local_68[40] = 51;
        v4 = 4;
        v5 = 120;
    } else {
        v6 = (struct s_143dd1350_32 *)sub_1451181c0(a2, __noarg, __noarg);
        if ((uint8_t)sub_1450903f0(v6->f0x280_32) == 0) {
            v7 = a1->f0x110_32;
            v8 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_68[56] = v7;
            *(uint32_u *)&local_68[48] = v8;
            *(uint32_u *)&local_68[40] = 51;
            *(uint32_u *)&local_68[32] = 0xf7a413e;
            v4 = 4;
            v5 = 127;
        } else {
            v9 = ((uint64_t)(sub_142097ba0(v6)));
            *(uint32_u *)&local_68[67] = 0xbccfdfd2;
            *(uint32_u *)&local_68[64] = 0xd2dbdec2;
            *(uint8_t *)&local_68[71] = 1;
            v10 = 8;
            do {
                v11 = (uint64_t)local_68 + v10;
                *(uint8_t *)(v11 + 64) = (uint8_t)(v10 - 82) ^ *(uint8_t *)(v11 + 56);
                v10 = v10 + 1;
            } while (v10 != 15);
            v12 = sub_141bfe810(a1, ((uint64_t)(local_20)), v9);
            if ((uint8_t)v12 != 0) {
                if (*(uint8_t *)&local_68[71] == 1) {
                    v13 = 0xfffffffffffffff9;
                    for (;;) {
                        *(uint8_t *)(local_68 + v13 + 79) = 0;
                        v12 = v13 + 1;
                        if (v13 != -1) {
                            v13 = v12;
                        } else {
                            break;
                        }
                    }
                }
                return 1;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31da0)), 1, 131, 0x19f9e1f3);
            if (*(uint8_t *)&local_68[71] == 1) {
                v14 = 0xfffffffffffffff9;
                do {
                    *(uint8_t *)(local_68 + v14 + 79) = 0;
                    v14 = v14 + 1;
                } while (v14 != 0);
            }
            v15 = a1->f0x110_32;
            v16 = a1->vt->vf7(a1);
            a1->vt->vf8(a1,   &v3);
            *(uint32_u *)&local_68[56] = v15;
            *(uint32_u *)&local_68[48] = v16;
            *(uint32_u *)&local_68[40] = 51;
            *(uint32_u *)&local_68[32] = 0x28d4da03;
            v4 = 4;
            v5 = 133;
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, *(uint32_u *)&local_68[32], *(uint32_u *)&local_68[40]);
    return 0;
}

int8_t class_14654e240__vf20(uint64_t a1, uint64_t a2, void *a3)
{
    bool v1;

    *(uint32_u *)a3 = 0;
    v1 = a2 != 0;
    if (!v1) {
        sub_1402675a0(((uint64_t)(&g_146c31da0)), 4, __noarg, 147, 0xafb712e0, 0);
        *(uint32_u *)a3 = 0xffffffff;
    }
    return v1;
}

int8_t class_14654c260::vf27(uint64_t a2, void *a3)
{
    struct class_14654c260 *self = this;
    struct s_143dd1560_32 *v1;
    void *v2, *v26, *v30, *v32, *v40;
    uint32_t v3, v14, v15, v18, v19, v21, v41;
    uint64_t v4, v5, v6, v7, v8, v11, v20, v24, v27, v28, v33, v37, v38, v42;
    struct s_143dd1560_33 *v9, *v12, *v13;
    uint16_t v10, v36;
    struct s_143dd1560_34 *v16;
    struct s_143dd1560_36 *v17;
    struct s_143dd1560_37 *v22, *v23;
    int32_t v25;
    struct s_143dd1560_38 *v29;
    struct s_143dd1560_39 *v31;
    struct s_143dd1560_40 *v34, *v35;
    struct s_143dd1560_41 *v39;
    uint32_t local_c8;
    uint32_t local_c0;
    uint32_t local_b8;
    uint32_t local_b0;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_74[20];
    uint8_t local_60[12];
    uint8_t local_50[16];

    v1 = (struct s_143dd1560_32 *)sub_14044fe00(a3, ((void *)("DisabledStatGroupIds")), 0);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x50_64;
        if (__builtin_expect(!!(((v2 == NULL) | (v1->f0x58_32 == 0)) == 1), 0)) {
            v3 = self->f0x110_32;
            v4 = self->vt->vf7(self);
            self->vt->vf8(self,   &v5);
            local_b0 = v3;
            local_b8 = v4;
            local_c0 = 51;
            local_c8 = 0xc9ae7188;
            v6 = 4;
            v7 = 476;
            sub_1402675a0(v5, v6, __noarg, v7, local_c8, local_c0);
            return 0;
        }
        *(ptr_u *)&local_74[4] = a3;
        *(ptr_u *)&local_74[12] = self;
        v8 = strlen(v2);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), v2, (uint32_t)v8);
        *(uint8_t *)&local_98[23] = 0;
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        *(uint128_t *)local_98 = 0;
        *(uint32_u *)&local_98[16] = 0;
        sub_143dd1950(((struct s_140008d40_0 *)(local_50)), ((struct s_141ceaca0_1 *)(local_60)));
        v9 = ((struct s_143dd1560_33 *)(*(ptr_u *)local_60));
        v10 = *(uint16_u *)&local_60[8];
        if (v10 != 0) {
            v11 = ((uint32_t)v10 << 4) + (uint64_t)v9;
            v12 = v9;
            do {
                v13 = (struct s_143dd1560_33 *)v12->f0x0_64;
                local_9c = 0;
                sub_1412da520(((void *)((int8_t)v12->f0xf_8 < 0 ? (uint64_t)v12 : (v13 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v13))), ((void *)("%u")), &local_9c);
                v14 = local_9c;
                v15 = *(uint32_u *)&local_98[8];
                *(uint32_u *)local_74 = v14;
                if (v15 != 0) {
                    v16 = ((struct s_143dd1560_34 *)(*(ptr_u *)(*(uint64_u *)local_98 + ((uint64_t)(v14 % v15) << 3))));
                    for (; v16 != NULL; v16 = ((struct s_143dd1560_34 *)(v16->f0x8_64))) {
                        if (v14 == v16->f0x0_32) goto continue_b11;
                    }
                }
                *(uint8_t *)(((char *)(sub_1400fb5b0(((struct s_1400fb5b0_0 *)(local_98)), local_74))) + 4) = 1;
            continue_b11:
                v12 = ((struct s_143dd1560_33 *)(((char *)((void *)v12)) + 16));
            } while ((uint64_t)v12 != v11);
        }
        v17 = ((struct s_143dd1560_36 *)(*(ptr_u *)&g_149a36c00));
        if (v17 == NULL) {
            v18 = *(uint32_u *)&local_98[8];
        } else {
            v19 = v17->f0x58_32;
            if (v19 != 0) {
                v20 = 0;
                v21 = v19;
                do {
                    v22 = ((struct s_143dd1560_37 *)(*(ptr_u *)(v17->f0x50_64 + (v20 << 3))));
                    if (v22 == NULL) goto continue_b18;
                    do {
                        v23 = (struct s_143dd1560_37 *)v22->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 16);
                        v22 = v23;
                    } while (v22 != NULL);
                    v21 = v17->f0x58_32;
                continue_b18:
                    v20 = v20 + 1;
                } while (v20 < v21);
            }
            v24 = v17->f0x50_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v25 = *(uint32_u *)&local_98[8];
            v17->f0x58_32 = v25;
            v17->f0x60_32 = *(uint32_u *)&local_98[16];
            v17->f0x5c_32 = 0;
            v17->f0x50_64 = sub_144f97130(v25 > -1 ? (int64_t)v25 << 3 : -1);
            if (v25 != 0) {
                v26 = *(ptr_u *)local_98;
                v27 = 0;
                do {
                    v28 = v27 << 3;
                    v29 = ((struct s_143dd1560_38 *)(*(ptr_u *)(((char *)(v26)) + v28)));
                    *(uint64_u *)(v17->f0x50_64 + v28) = 0;
                    if (v29 == NULL) goto continue_b28;
                    v30 = (void *)(v28 + v17->f0x50_64);
                    do {
                        v31 = (struct s_143dd1560_39 *)sub_144f97130(16);
                        if (v31 != NULL) {
                            v31->f0x0_32 = v29->f0x0_32;
                            v31->f0x4_8 = v29->f0x4_8;
                            v31->f0x8_64 = 0;
                        }
                        *(ptr_u *)v30 = v31;
                        v29 = (struct s_143dd1560_38 *)v29->f0x8_64;
                        v30 = ((char *)((void *)v31)) + 8;
                    } while (v29 != NULL);
                continue_b28:
                    v27 = v27 + 1;
                } while (v27 != (uint32_t)v25);
            }
            v17->f0x67_8 = 0;
            v18 = v25;
        }
        v32 = *(ptr_u *)local_98;
        if (v18 != 0) {
            v33 = 0;
            do {
                v34 = ((struct s_143dd1560_40 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3))));
                while (v34 != NULL) {
                    v35 = (struct s_143dd1560_40 *)v34->f0x8_64;
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 16);
                    v34 = v35;
                }
                v33 = v33 + 1;
            } while (v33 < v18);
        }
        if (v32 != NULL) {
            sub_144d9c130(((uint64_t)(v32)));
        }
        v36 = *(uint16_u *)&local_60[10];
        self = ((struct class_14654c260 *)(*(ptr_u *)&local_74[12]));
        if (v36 != 0) {
            v37 = (uint32_t)v36 << 4;
            v38 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)v9)) + v38)));
                v38 = v38 + 16;
            } while (v37 != v38);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
        a3 = *(ptr_u *)&local_74[4];
    }
    *(uint32_u *)local_98 = 0;
    v39 = (struct s_143dd1560_41 *)sub_14044fe00(a3, ((void *)("ClientConfigVersionId")), 0);
    if (v39 != NULL) {
        v40 = (void *)v39->f0x50_64;
        if (__builtin_expect(!!(((v40 == NULL) | (v39->f0x58_32 == 0)) == 1), 1)) {
            v41 = self->f0x110_32;
            v42 = self->vt->vf7(self);
            self->vt->vf8(self,   &v5);
            local_b0 = v41;
            local_b8 = v42;
            local_c0 = 51;
            local_c8 = 0xe498ea08;
            v6 = 4;
            v7 = 502;
            sub_1402675a0(v5, v6, __noarg, v7, local_c8, local_c0);
            return 0;
        }
        sub_1412da520(v40, ((void *)("%u")), local_98);
    }
    sub_1452db2e0(((struct s_14242bfd0_0 *)(((char *)((void *)self)) + 0x2778)), ((struct class_14655d770 *)(local_98)));
    return 1;
}

void sub_143dd1950(struct s_143dd1950_0 *a1, struct s_143dd1950_1 *a2)
{
    uint32_t v1, v2, v3, v4, v8, v10;
    int8_t v5, v11, v12, v15;
    uint16_t v6, v16;
    uint64_t v7, v9, v17;
    struct s_143dd1950_0 *v13;
    bool v14;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = (uint32_t)sub_1428d7c70(a1, 44, 0xffffffff);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = v1;
        v2 = 0;
        do {
            v4 = v3 - v2;
            if (v3 != v2) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
                sub_1428d4cc0(((struct s_140008d40_0 *)(local_58)), a1, v2, v4);
                if (*(int8_t *)&local_58[15] < 0) {
                    *(uint128_t *)local_48 = *(uint128_u *)local_58;
                } else {
                    sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)(*(uint64_u *)local_58)), *(uint16_u *)&local_58[8]);
                }
                sub_1428d8290(((struct s_1428d8060_0 *)(local_48)));
                v5 = *(uint8_t *)&local_48[15];
                if ((v5 < 0 ? (uint32_t)(uint8_t)v5 & 0x7f : (uint32_t)*(uint16_u *)&local_48[8]) != 0) {
                    v6 = a2->f0x8_16;
                    if (v6 != a2->f0xa_16) {
                        v7 = v6;
                    } else {
                        sub_14221ec90(a2, (uint64_t)v6 + 16, v6);
                        v7 = a2->f0x8_16;
                    }
                    a2->f0x8_16 = v7 + 1;
                    sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v7 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_58)));
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
                v8 = v3 + 1;
                v9 = sub_1428d7c70(a1, 44, v8);
                sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
                v3 = v9;
                v2 = v8;
            } else {
                v10 = v3 + 1;
                v3 = (uint32_t)sub_1428d7c70(a1, 44, v10);
                v2 = v10;
            }
        } while (v3 != -1);
    }
    v11 = a1->f0xf_8;
    if ((int32_t)v2 > (int32_t)(v11 < 0 ? (uint32_t)(uint8_t)v11 & 0x7f : (uint32_t)a1->f0x8_16)) {
        return;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    v12 = a1->f0xf_8;
    v13 = (struct s_143dd1950_0 *)a1->f0x0_64;
    v14 = v12 < 0;
    sub_141836950(((struct s_140008d40_0 *)(local_58)), ((void *)(v14 ? (uint64_t)a1 : (v13 != NULL ? (uint64_t)v13 : (uint64_t)&g_14678d1bb))), v14 ? (uint32_t)(uint8_t)v12 & 0x7f : (uint32_t)a1->f0x8_16, v2, 0xffffffff);
    if (*(int8_t *)&local_58[15] < 0) {
        *(uint128_t *)local_48 = *(uint128_u *)local_58;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_48)), ((void *)(*(uint64_u *)local_58)), *(uint16_u *)&local_58[8]);
    }
    sub_1428d8290(((struct s_1428d8060_0 *)(local_48)));
    v15 = *(uint8_t *)&local_48[15];
    if ((v15 < 0 ? (uint32_t)(uint8_t)v15 & 0x7f : (uint32_t)*(uint16_u *)&local_48[8]) != 0) {
        v16 = a2->f0x8_16;
        if (v16 != a2->f0xa_16) {
            v17 = v16;
        } else {
            sub_14221ec90(a2, (uint64_t)v16 + 16, v16);
            v17 = a2->f0x8_16;
        }
        a2->f0x8_16 = v17 + 1;
        sub_14047eb00(((struct s_140008d40_0 *)(((uint32_t)(uint16_t)v17 << 4) + a2->f0x0_64)), ((struct s_140008d40_0 *)(local_58)));
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_48)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    return;
}

struct class_14654c260 *class_14654c260::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 7, 0, 0);
    sub_144e72fd0(((struct s_14242bfd0_0 *)(((char *)((void *)this)) + 0x2778)));
    this->vt = ((struct class_14654c260_vtbl *)((void *)&g_14654c260));
    this->f0x2138_64 = (uint64_t)"pH";
    return this;
}

struct class_14654c260 *class_14654c260::deleting_dtor(uint32_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14654c260__vf7(void)
{
    return 0x35bdc684;
}

uint64_t sub_143dd1c20(void)
{
    return (uint64_t)&g_146c31d70;
}

uint64_t class_14654c260__vf9(void)
{
    return (uint64_t)&g_1498c12b4;
}

void *class_14654c260__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_98[40];
    uint8_t local_70[55];
    uint8_t local_39[49];

    v1 = *(v256_u *)&g_14654f948;
    *(v256_u *)&local_70[22] = *(v256_u *)&g_14654f956;
    *(v256_u *)&local_70[8] = v1;
    *(uint8_t *)&local_70[54] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_98 + v2;
        *(uint8_t *)(v3 + 95) = (uint8_t)(v2 - 40) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 46);
    *(ptr_u *)local_70 = local_39;
    sub_144dac8f0(a2, local_70, 128);
    if (*(uint8_t *)&local_70[54] == 1) {
        v4 = 0xffffffffffffffd2;
        do {
            *(uint8_t *)(local_98 + v4 + 141) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}

int32_t sub_143dd1cd0(struct s_143dd1cd0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143dd1cd0_32 *v1;
    uint32_t v2, v18, v35, v36, v44, v45, v46, v66, v67, v69, v71, v75, v78, v82, v84, v86, v91, v94,
        v96, v98;
    uint64_t v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v24, v25, v26, v27,
        v28, v31, v33, v34, v37, v39, v40, v41, v47, v49, v50, v51, v52, v54, v55, v57, v59, v60, v61,
        v62, v64, v65, v68, v70, v72, v73, v74, v76, v77, v79, v80, v81, v83, v85, v87, v89, v90, v92,
        v93, v95, v97, v99;
    struct s_143dd1cd0_33 *v7;
    struct s_143dd1cd0_34 *v8;
    int32_t v9;
    struct s_1457d1ec0_0 *v20, *v88;
    struct s_1457d1ec0_0 *v23;
    struct s_143dd1cd0_35 *v29;
    uint16_t v30, v32, v38, v43;
    void *v42, *v48, *v53, *v56, *v58, *v63;
    uint8_t local_298[60];
    uint8_t local_250[32];
    uint8_t local_228[28];
    uint8_t local_208[32];
    uint8_t local_1e8[128];
    uint8_t local_168[8];
    uint8_t local_138[6];
    uint8_t local_132[122];
    uint8_t local_b8[120];

    v1 = (struct s_143dd1cd0_32 *)a6;
    a1->f0x2798_64 = v1->f0x20_64;
    *(v256_u *)(((char *)((void *)a1)) + 0x2778) = *(v256_u *)v1;
    if (a2 > 3) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v4);
        *(uint32_u *)&local_298[56] = v2;
        *(uint32_u *)&local_298[48] = v3;
        *(uint32_u *)&local_298[40] = 51;
        *(uint32_u *)&local_298[32] = 0x5f641abf;
        v5 = 4;
        v6 = 540;
    } else {
        v7 = (struct s_143dd1cd0_33 *)sub_1451181c0(a2, __noarg, a3);
        if (__builtin_expect(!!((uint8_t)sub_1450903f0(v7->f0x280_32) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, (uint32_t)a3)   != 0), 1)) {
                v8 = (struct s_143dd1cd0_34 *)a7;
                v9 = a5;
                v10 = ((uint64_t)(sub_142097ba0(v7)));
                *(uint32_u *)&local_1e8[3] = 0x8afdedec;
                *(uint32_u *)local_1e8 = 0xece5ecf0;
                *(uint8_t *)&local_1e8[7] = 1;
                v11 = 8;
                do {
                    v12 = (uint64_t)local_298 + v11;
                    *(uint8_t *)(v12 + 176) = (uint8_t)(v11 + 124) ^ *(uint8_t *)(v12 + 168);
                    v11 = v11 + 1;
                } while (v11 != 15);
                if (__builtin_expect(!!((uint8_t)sub_141bfe810(a1, ((uint64_t)(&local_1e8[8])), v10)   != 0), 1)) {
                    if (*(uint8_t *)&local_1e8[7] == 1) {
                        v13 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_298 + v13 + 191) = 0;
                            v13 = v13 + 1;
                        } while (v13 != 0);
                    }
                    *(v256_u *)&local_1e8[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e8[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_1e8[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_1e8 = v256(0, 0, 0, 0);
                    sub_14583c6b0(((struct s_140624690_32 *)(local_228)));
                    *(uint32_u *)local_138 = 0x7b6d7973;
                    *(uint16_u *)&local_138[4] = 283;
                    v14 = 0;
                    do {
                        v15 = (uint64_t)local_298 + v14;
                        *(uint8_t *)(v15 + 358) = (uint8_t)(v14 + 23) ^ *(uint8_t *)(v15 + 352);
                        v14 = v14 + 1;
                    } while (v14 != 5);
                    v16 = sub_141bfe810(a1, ((uint64_t)(local_132)), ((uint64_t)(&g_14678d1bb)));
                    if (*(uint8_t *)&local_138[5] == 1) {
                        v17 = 0xfffffffffffffffb;
                        do {
                            *(uint8_t *)(local_298 + v17 + 363) = 0;
                            v17 = v17 + 1;
                        } while (v17 != 0);
                    }
                    if ((uint8_t)v16 == 0) {
                        v18 = a1->f0x110_32;
                        v19 = VCALL(a1, 7)(a1);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 573, 0x24a1afc8, 51, (uint32_t)v19, v18);
                        v20 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                        v21 = 573;
                        v22 = 0x6a7bb710;
                        sub_1457d1ec0(v20, 1, v21, v22);
                    } else {
                        if (__builtin_expect(!!(*(uint64_u *)local_228 != 0), 1)) {
                            if (*(uint32_u *)&local_228[8] != 0) {
                                if (*(uint64_u *)&local_228[16] != 0) {
                                    if (*(uint32_u *)&local_228[24] != 0) {
                                        sub_145862880(((struct s_145862880_0 *)(local_b8)));
                                        sub_145db1ce0(((struct s_145862880_0 *)(local_b8)), ((uint64_t)(sub_1414e70e0())));
                                        sub_145347830(((struct s_1408a0000_0 *)(local_250)), ((void *)(*(uint64_u *)local_228)), 6144);
                                        if (__builtin_expect(!!((uint8_t)sub_1411d04f0(((struct s_1408a0000_0 *)(local_250)), ((void *)("updates="))) == 0), 0)) {
                                            v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                            v24 = 584;
                                            v25 = 0xb56bdb94;
                                        } else {
                                            if ((uint8_t)sub_144f136c0(&g_146c32222) != 0) {
                                                v26 = (uint64_t)&g_14678d1bb;
                                            } else {
                                                if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)("B=%s")), &g_146c32222)   == 0) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 591;
                                                    v25 = 0x26a15228;
                                                    goto L_b37;
                                                }
                                                v26 = (uint64_t)&g_146789c42;
                                            }
                                            if (v9 > 0) {
                                                *(uint64_u *)&local_208[16] = (uint32_t)v9;
                                                v27 = 0;
                                                v28 = 0;
                                                do {
                                                    v29 = ((struct s_141a87d70_1 *)(*(ptr_u *)(((char *)(a4)) + (v27 << 3))));
                                                    if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)("%sS=%u")), v26, v29->f0x0_32)   == 0) {
                                                        v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                        v24 = 599;
                                                        v25 = 0x24f87e15;
                                                        goto L_b37;
                                                    }
                                                    v30 = v29->f0x10_16;
                                                    if (v30 != 0) {
                                                        v31 = 0;
                                                        v32 = v30;
                                                        for (;;) {
                                                            v33 = *(uint64_u *)(v29->f0x8_64 + (v31 << 3));
                                                            if ((uint32_t)v33 == 0) break;
                                                            v34 = v33 >> 32;
                                                            if (v34 == 0) goto continue_b48;
                                                            sub_14550f720(local_138, ((void *)("G=%u:%u")), v33, v34);
                                                            if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",%s")), local_138)   == 0) {
                                                                v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                                v24 = 647;
                                                                v25 = 0xa5a8c81d;
                                                                goto L_b37;
                                                            }
                                                            v32 = v29->f0x10_16;
                                                        continue_b48:
                                                            v31 = v31 + 1;
                                                            if (v31 >= v32) goto L_b51;
                                                        }
                                                        v35 = v29->f0x0_32;
                                                        v36 = a1->f0x110_32;
                                                        v37 = VCALL(a1, 7)(a1, __noarg, v33);
                                                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 660, 0x49954139, 819, (uint32_t)v37, v36, v35);
                                                    }
                                                L_b51:
                                                    v38 = v29->f0x20_16;
                                                    *(uint64_u *)&local_208[24] = v27;
                                                    if (((((uint32_t)sub_1404e8550(v38) == 0) | (uint8_t)v28) & 1) == 0) {
                                                        v39 = 0;
                                                        v40 = 1;
                                                        do {
                                                            v41 = v29->f0x18_64 + v39;
                                                            v42 = (void *)(v41 + 8);
                                                            v43 = *(uint16_u *)v42;
                                                            if (v43 > 4) {
                                                                if (__builtin_expect(!!(v43 == 255), 0)) {
                                                                    v44 = *(uint32_u *)v41;
                                                                    v45 = a1->f0x110_32;
                                                                    v46 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1);
                                                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 717, 0x3e968491, 819, v46, v45, v44);
                                                                    v28 = ((uint64_t)v46 & 0xffffffffffffff00) | 1;
                                                                }
                                                            } else {
                                                                switch ((uint64_t)v43) {
                                                                case 0:
                                                                    ((int32_t (*)(FD_ANYARGS))sub_143dd00e0)(v42, 144,   &v47);
                                                                    v48 = (void *)"%u=%d";
                                                                    v49 = *(uint32_u *)v41;
                                                                    v50 = (uint32_t)v47;
                                                                    sub_14550f720(local_138, v48, v49, v50);
                                                                    break;
                                                                case 1:
                                                                    ((uint64_t (*)(FD_ANYARGS))sub_143dd0110)(v42, 144,   &v51);
                                                                    v52 = *(uint32_u *)v41;
                                                                    v53 = (void *)"%u=%I64d";
                                                                    sub_14550f720(local_138, v53, v52, v51);
                                                                    break;
                                                                case 2:
                                                                    ((void (*)(FD_ANYARGS))sub_143dd0180)(2, *(uint64_u *)(v41 + 16),   &v54);
                                                                    v55 = *(uint32_u *)v41;
                                                                    v56 = (void *)"%u=%I64d";
                                                                    sub_14550f720(local_138, v56, v55, v54);
                                                                    break;
                                                                case 3:
                                                                    ((int8_t (*)(FD_ANYARGS))sub_143dd00a0)(v42, 144,   &v57);
                                                                    v58 = (void *)"%u=%d";
                                                                    v59 = *(uint32_u *)v41;
                                                                    v60 = (uint8_t)v57;
                                                                    sub_14550f720(local_138, v58, v59, v60);
                                                                    break;
                                                                case 4:
                                                                    v61 = *(uint64_u *)(v41 + 16);
                                                                    v62 = *(uint64_u *)(v41 + 24);
                                                                    *(uint32_u *)local_208 = v61;
                                                                    *(uint32_u *)&local_208[4] = (uint32_t)(v61 >> 32);
                                                                    *(uint32_u *)&local_208[8] = v62;
                                                                    *(uint32_u *)&local_208[12] = (uint32_t)(v62 >> 32);
                                                                    sub_140ef8120(((struct s_140143bb0_42 *)(local_168)), ((struct s_1410c9460_3 *)(local_208)), 0);
                                                                    v63 = (void *)"%u=%s";
                                                                    v64 = *(uint32_u *)v41;
                                                                    v65 = (uint64_t)&local_168[2];
                                                                    sub_14550f720(local_138, v63, v64, v65);
                                                                    break;
                                                                default:
                                                                    __unreachable();
                                                                }
                                                            }
                                                            if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",%s")), local_138)   == 0) {
                                                                v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                                v24 = 730;
                                                                v25 = 0xa5a8c81d;
                                                                goto L_b37;
                                                            }
                                                            v66 = (uint32_t)sub_144db6ef0(*(uint32_u *)&local_250[28]);
                                                            v67 = v66 + 128;
                                                            if (v67 >= (uint32_t)sub_14013d470(*(uint32_u *)&local_250[24])) {
                                                                if ((uint8_t)sub_143dd2ac0(a1, ((struct s_143dabaa0_1 *)(local_b8)), *(uint64_u *)local_228, v66, *(uint64_u *)&local_228[16], *(uint32_u *)&local_228[24]) == 0) {
                                                                    v68 = sub_144db6ef0(*(uint32_u *)&local_250[28]);
                                                                    v69 = a1->f0x110_32;
                                                                    v70 = VCALL(a1, 7)(a1);
                                                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 739, 0x201de3e3, 563, (uint32_t)v70, v69, (uint32_t)v68);
                                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                                    v24 = 739;
                                                                    v25 = 0x202ef0da;
                                                                    goto L_b37;
                                                                }
                                                                sub_1451c4230(((struct s_1408a0000_0 *)(local_250)));
                                                            }
                                                            if (v40 >= (uint32_t)sub_1404e8550(v29->f0x20_16)) break;
                                                            v39 = v39 + 32;
                                                            v40 = v40 + 1;
                                                        } while (((uint8_t)v28 & 1) == 0);
                                                    }
                                                    v71 = *(uint32_u *)&local_228[24];
                                                    v72 = *(uint64_u *)&local_228[16];
                                                    v73 = sub_144db6ef0(*(uint32_u *)&local_250[28]);
                                                    if ((uint8_t)sub_143dd2ac0(a1, ((struct s_143dabaa0_1 *)(local_b8)), *(uint64_u *)local_228, (uint32_t)v73, v72, v71) == 0) {
                                                        v74 = sub_144db6ef0(*(uint32_u *)&local_250[28]);
                                                        v75 = a1->f0x110_32;
                                                        v76 = VCALL(a1, 7)(a1);
                                                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 748, 0x201de3e3, 563, (uint32_t)v76, v75, (uint32_t)v74);
                                                        v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                        v24 = 748;
                                                        v25 = 0x202ef0da;
                                                        goto L_b37;
                                                    }
                                                    sub_1451c4230(((struct s_1408a0000_0 *)(local_250)));
                                                    v27 = *(uint64_u *)&local_208[24] + 1;
                                                    if (v27 >= *(uint64_u *)&local_208[16]) break;
                                                    v26 = (uint64_t)&g_146789c42;
                                                } while (((uint8_t)v28 & 1) == 0);
                                                v8 = (struct s_143dd1cd0_34 *)a7;
                                                v77 = (v28 & 0xffffffffffffff00) | ((uint8_t)v28 ^ 1);
                                            } else {
                                                v77 = ((uint64_t)(uint32_t)a3 & 0xffffffffffffff00) | 1;
                                            }
                                            if (v8->f0x10_64 != 0) {
                                                if ((uint8_t)sub_1411d04f0(((struct s_1408a0000_0 *)(local_250)), ((void *)("&gameHeader={"))) == 0) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 755;
                                                    v25 = 0x623f4038;
                                                    goto L_b37;
                                                }
                                                sub_145206a00(local_168, 0);
                                                if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)("\"Ts\":%I64d")), *(uint64_u *)local_168)   == 0) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 756;
                                                    v25 = 0x8b6ba50d;
                                                    goto L_b37;
                                                }
                                                if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",\"BaseTs\":%I64d")), v8->f0x8_64)   == 0) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 757;
                                                    v25 = 0x8718322a;
                                                    goto L_b37;
                                                }
                                                if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",\"GameMode\":%u")), v8->f0x0_32)   == 0) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 758;
                                                    v25 = 0x8bae04c0;
                                                    goto L_b37;
                                                }
                                                if ((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",\"PlSesId\":%I64d")), v8->f0x10_64)   == 0) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 759;
                                                    v25 = 0x7bcd3a13;
                                                    goto L_b37;
                                                }
                                                if (__builtin_expect(!!((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",\"SpStoryId\":%I64u")), v8->f0x18_64)   == 0), 0)) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 760;
                                                    v25 = 0xdc4a359b;
                                                    goto L_b37;
                                                }
                                                sub_140ef8120(((struct s_140143bb0_42 *)(local_168)), ((struct s_1410c9460_3 *)(((char *)((void *)v8)) + 32)), 2);
                                                if (__builtin_expect(!!((uint8_t)sub_143dd2aa0(((struct s_1408a0000_0 *)(local_250)), local_1e8, ((void *)(",\"SharedId\":\"%s\"")), &local_168[2])   == 0), 0)) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 761;
                                                    v25 = 0x12ab09b;
                                                    goto L_b37;
                                                }
                                                if (__builtin_expect(!!((uint8_t)sub_1411d04f0(((struct s_1408a0000_0 *)(local_250)), ((void *)(&g_1467783bc))) == 0), 0)) {
                                                    v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                    v24 = 762;
                                                    v25 = 0xbdbec5f4;
                                                    goto L_b37;
                                                }
                                            }
                                            v78 = *(uint32_u *)&local_228[24];
                                            v79 = *(uint64_u *)&local_228[16];
                                            v80 = sub_144db6ef0(*(uint32_u *)&local_250[28]);
                                            if ((uint8_t)sub_143dd2ac0(a1, ((struct s_143dabaa0_1 *)(local_b8)), *(uint64_u *)local_228, (uint32_t)v80, v79, v78) == 0) {
                                                v81 = sub_144db6ef0(*(uint32_u *)&local_250[28]);
                                                v82 = a1->f0x110_32;
                                                v83 = VCALL(a1, 7)(a1);
                                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 768, 0x9447939e, 563, (uint32_t)v83, v82, (uint32_t)v81);
                                                v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                v24 = 768;
                                                v25 = 0x202ef0da;
                                            } else {
                                                if ((uint8_t)sub_143dd2c50(a1, ((struct s_143dabaa0_1 *)(local_b8))) != 0) {
                                                    sub_1451c4210(((struct s_1408a0000_0 *)(local_250)));
                                                    sub_145db1d30(((struct s_145862880_0 *)(local_b8)));
                                                    goto L_b39;
                                                }
                                                v84 = a1->f0x110_32;
                                                v85 = VCALL(a1, 7)(a1);
                                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 770, 0x908fd071, 51, (uint32_t)v85, v84);
                                                v23 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                                                v24 = 770;
                                                v25 = 0x3369dc49;
                                            }
                                        }
                                    L_b37:
                                        sub_1457d1ec0(v23, 1, v24, v25);
                                        sub_1451c4210(((struct s_1408a0000_0 *)(local_250)));
                                        sub_145db1d30(((struct s_145862880_0 *)(local_b8)));
                                        goto L_b38;
                                    }
                                }
                            }
                        }
                        v86 = a1->f0x110_32;
                        v87 = VCALL(a1, 7)(a1);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 578, 0x1114a9b, 51, (uint32_t)v87, v86);
                        v88 = (struct s_1457d1ec0_0 *)&g_146c31da0;
                        v89 = 578;
                        v90 = 0x4ef0a136;
                        sub_1457d1ec0(v88, 1, v89, v90);
                    }
                L_b38:
                    v91 = a1->f0x110_32;
                    v92 = VCALL(a1, 7)(a1);
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 776, 0xbfd9ed37, 51, (uint32_t)v92, v91);
                    v77 = 0;
                L_b39:
                    sub_14583c6f0(((struct s_140624690_32 *)(local_228)));
                    sub_145efdb00(*(uint64_u *)local_228, *(uint64_u *)&local_228[16]);
                    return (v77 & 0xffffffffffffff00) | ((uint8_t)v77 & 1);
                }
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31da0)), 1, 557, 0x19f9e1f3);
                if (*(uint8_t *)&local_1e8[7] == 1) {
                    v93 = 0xfffffffffffffff9;
                    do {
                        *(uint8_t *)(local_298 + v93 + 191) = 0;
                        v93 = v93 + 1;
                    } while (v93 != 0);
                }
                v94 = a1->f0x110_32;
                v95 = VCALL(a1, 7)(a1);
                VCALL(a1, 8)(a1,   &v4);
                *(uint32_u *)&local_298[56] = v94;
                *(uint32_u *)&local_298[48] = v95;
                *(uint32_u *)&local_298[40] = 51;
                *(uint32_u *)&local_298[32] = 0x28d4da03;
                v5 = 4;
                v6 = 559;
            } else {
                v96 = a1->f0x110_32;
                v97 = VCALL(a1, 7)(a1);
                VCALL(a1, 8)(a1,   &v4);
                *(uint32_u *)&local_298[56] = v96;
                *(uint32_u *)&local_298[48] = v97;
                *(uint32_u *)&local_298[40] = 51;
                *(uint32_u *)&local_298[32] = 0x8a2df3e7;
                v5 = 4;
                v6 = 553;
            }
        } else {
            v98 = a1->f0x110_32;
            v99 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v4);
            *(uint32_u *)&local_298[56] = v98;
            *(uint32_u *)&local_298[48] = v99;
            *(uint32_u *)&local_298[40] = 51;
            *(uint32_u *)&local_298[32] = 0xf7a413e;
            v5 = 4;
            v6 = 547;
        }
    }
    sub_1402675a0(v4, v5, __noarg, v6, *(uint64_u *)&local_298[32], *(uint32_u *)&local_298[40]);
    v77 = 0;
    return (v77 & 0xffffffffffffff00) | ((uint8_t)v77 & 1);
}

int32_t sub_143dd2aa0(struct s_1411d0540_0 *a1, void *a2, void *a3, ...)
{
    uint64_t r9;
    uint64_t local_8;
    uint64_t shadow_3;

    shadow_3 = r9;
    local_8 = (uint64_t)&shadow_3;
    return sub_14221f010(a1, a2, a3, &shadow_3);
}

int32_t sub_143dd2ac0(void *a1, struct s_143dd2ac0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v16;
    uint8_t v4;
    void *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v14, v15;
    struct s_143dd2ac0_32 *v13;
    uint32_t local_50;
    uint8_t local_4c[12];

    *(ptr_u *)&local_4c[4] = a1;
    if (a4 == 0) {
        v1 = sub_14385a920(a2->f0x0_32);
        v2 = (uint32_t)v1;
        if ((uint8_t)v1 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
        }
        v3 = (uint64_t)"true";
        v4 = 1;
    } else {
        v5 = (void *)a5;
        v6 = (rbx & 0xffffffffffffff00) | 1;
        v7 = 0;
        for (;;) {
            v8 = a2->f0x0_32;
            if ((uint8_t)sub_14385a920(v8) != 0 || ((uint8_t)v6 & 1) == 0) {
                v9 = v8;
                break;
            }
            v10 = a6;
            *(uint32_u *)local_4c = 0;
            local_50 = 0;
            sub_143dac500(a2, v7 + a3, a4 - v7, v5, v10, ((uint64_t)(local_4c)), ((uint64_t)(&local_50)));
            v11 = local_50;
            if (v11 != 0) {
                v6 = (uint32_t)sub_141952750(((void *)(*(uint64_u *)&local_4c[4])), v5, v11);
            }
            v12 = v7 + *(uint32_u *)local_4c;
            if (v12 >= a4) {
                v9 = a2->f0x0_32;
                break;
            }
            v7 = v12;
        }
        if ((uint8_t)sub_14385a920(v9) == 0) {
            if (((uint8_t)v6 & 1) != 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
            }
            v3 = (uint64_t)"false";
            v4 = 0;
        } else {
            v3 = ((uint8_t)v6 & 1) != 0 ? (uint64_t)"true" : (uint64_t)"false";
            v4 = v6;
        }
    }
    v13 = ((struct s_14023f840_35 *)(*(ptr_u *)&local_4c[4]));
    v14 = a2->f0x1c_32;
    v15 = v13->f0x110_32;
    v16 = VCALL(v13, 7)(v13);
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v13, 8)(v13), 4, __noarg, 813, 0xe23a7a7f, 0x8233, (uint32_t)v16, v15, v14, v3);
    if ((v4 & 1) == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_14385a920(a2->f0x0_32);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 ^ 1);
}

int8_t sub_143dd2c50(struct s_143dd2c50_0 *a1, struct s_143dd2c50_1 *a2)
{
    uint32_t v1, v4, v6, v7, v8, v10, v11;
    uint64_t v2, v3, v9, v12;
    uint8_t v5;
    uint32_t local_1850;
    uint32_t local_184c;
    uint8_t local_1848[6152];

    __chkstk();
    v1 = a2->f0x0_32;
    if (__builtin_expect(!!(a2->f0x14_32 == 0), 0)) {
        v2 = v1;
        v3 = sub_14385a920(v2);
        return (uint8_t)v3 ^ 1;
    }
    if ((uint8_t)sub_145efdb10(v1) == 0) {
        v4 = v1;
        v5 = 1;
        for (;;) {
            if ((uint8_t)sub_14385a920(v4) != 0 || (v5 & 1) == 0) {
                v6 = v4;
                break;
            }
            local_184c = 0;
            local_1850 = 0;
            sub_143dac500(a2, 0, 0, local_1848, 6144, ((uint64_t)(&local_184c)), ((uint64_t)(&local_1850)));
            v7 = local_1850;
            if (v7 != 0) {
                v5 = (uint8_t)sub_141952750(a1, local_1848, v7);
            }
            v8 = a2->f0x0_32;
            if ((uint8_t)sub_145efdb10(v8) != 0) {
                v6 = v8;
                break;
            }
            v4 = v8;
        }
        if ((uint8_t)sub_14385a920(v6) == 0) {
            if ((v5 & 1) != 0) {
                v2 = v6;
                v3 = sub_14385a920(v2);
                return (uint8_t)v3 ^ 1;
            }
            v9 = (uint64_t)"false";
            v5 = 0;
        } else {
            v9 = (v5 & 1) != 0 ? (uint64_t)"true" : (uint64_t)"false";
        }
    } else {
        if (__builtin_expect(!!((uint8_t)sub_14385a920(v1) == 0), 1)) {
            v2 = v1;
            v3 = sub_14385a920(v2);
            return (uint8_t)v3 ^ 1;
        }
        v9 = (uint64_t)"true";
        v5 = 1;
    }
    v10 = a2->f0x1c_32;
    v11 = a1->f0x110_32;
    v12 = VCALL(a1, 7)(a1);
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 839, 0x8da9413e, 0x8233, (uint32_t)v12, v11, v10, v9);
    if ((v5 & 1) == 0) {
        return 0;
    }
    v2 = a2->f0x0_32;
    v3 = sub_14385a920(v2);
    return (uint8_t)v3 ^ 1;
}

void sub_143dd2de0(uint32_t a1)
{
    struct class_14654e240 *v1, *v10;
    uint32_t v2, v3, v4, v5, v11, v12, v13, v15;
    uint64_t v6, v7, v8, v9;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_20;

    v1 = (struct class_14654e240 *)sub_141898770(0, 0x2778);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 7, 0, 0);
        v1->vt = ((struct class_14654e240_vtbl *)((void *)&g_14654e240));
        v1->f0x2138_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)&g_148018518 == 1) {
            v2 = v1->f0x110_32;
            v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143dd1350)(v1, a1, 0x1c010017)   == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v4;
                local_38 = v5;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(&g_148018518))) != 0) {
                    local_20 = 0;
                    sub_141897a40(0);
                    local_20 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_20, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v10 = NULL;
                        goto L_b16;
                    }
                    v10 = v1;
                    v1 = NULL;
                    goto L_b16;
                }
                v11 = v1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_30 = v11;
                local_38 = v12;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_48, local_40);
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_148018518 != 2), 0)) {
            *(uint32_u *)&g_148018518 = 1;
            *(uint32_u *)&g_14801851c = 0xffffffff;
            v13 = atomic_cas32((uint64_t)&g_148018518, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v10 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v10 = NULL;
        v1 = NULL;
    }
L_b16:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    if (v10 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 68, 0x9e034071, 0);
    }
    return;
}

uint64_t class_14654e240__vf7(void)
{
    return 0x88651d72;
}

uint64_t class_14654e240__vf9(void)
{
    return (uint64_t)&g_1498c121c;
}

void *class_14654e240__vf22(uint64_t a1, void *a2)
{
    v256_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_98[40];
    uint8_t local_70[51];
    uint8_t local_3d[53];

    v1 = *(v256_u *)&g_14654e330;
    *(v256_u *)&local_70[18] = *(v256_u *)&g_14654e33a;
    *(v256_u *)&local_70[8] = v1;
    *(uint8_t *)&local_70[50] = 1;
    v2 = 0;
    do {
        v3 = (uint64_t)local_98 + v2;
        *(uint8_t *)(v3 + 91) = (uint8_t)(v2 - 29) ^ *(uint8_t *)(v3 + 48);
        v2 = v2 + 1;
    } while (v2 != 42);
    *(ptr_u *)local_70 = local_3d;
    sub_144dac8f0(a2, local_70, 128);
    if (*(uint8_t *)&local_70[50] == 1) {
        v4 = 0xffffffffffffffd6;
        do {
            *(uint8_t *)(local_98 + v4 + 133) = 0;
            v4 = v4 + 1;
        } while (v4 != 0);
    }
    return a2;
}

int32_t sub_143dd3170(uint32_t a1, uint32_t a2, void *a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5, v7, v8, v16, v17, v19, v20, v21, v22, v25, v26, v29, v30, v31;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    void *v6;
    struct s_143dd3170_32 *v9;
    struct s_143dd3170_35 *v10;
    uint32_t v11, v13, v14, v18, v27, v28, v32, v33, v34, v35, v36, v38;
    struct s_143dd3170_33 *v12;
    struct s_143dd3170_34 *v15;
    struct s_143dd3170_36 *v23;
    struct s_143dd3170_37 *v24;
    bool v37;
    uint32_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = (uint32_t)a4;
    if ((uint8_t)sub_14042e020(a1) == 0) {
        sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 114, 0xc4fb2613, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d70;
        v3 = 1;
        v4 = 114;
        v5 = 0x6bdb7583;
    } else {
        if (a4 != 0) {
            local_6c = a2;
            v6 = (void *)sub_144d9c140(8, (int64_t)a4 << 3);
            if (__builtin_expect(!!(a4 >= 1), 1)) {
                local_70 = a4;
                v7 = 0;
                v8 = 0;
                do {
                    v9 = ((struct s_140a189b0_0 *)(*(ptr_u *)(((char *)(a3)) + (v7 << 3))));
                    if (v9 == NULL) {
                        sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 133, 0x643e46d8, 0);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d70)), 1, 133, 0x2ed86a86);
                        v1 = local_70;
                        v10 = NULL;
                        v11 = 0;
                        goto L_b41;
                    }
                    v12 = ((struct s_140003c80_32 *)(*(ptr_u *)&g_149a36c00));
                    if (v12 != NULL) {
                        v13 = v12->f0x58_32;
                        if (v13 != 0) {
                            v14 = v9->f0x0_32;
                            v15 = ((struct s_143dd3170_34 *)(*(ptr_u *)(v12->f0x50_64 + ((uint64_t)(v14 % v13) << 3))));
                            for (; v15 != NULL; v15 = ((struct s_143dd3170_34 *)(v15->f0x8_64))) {
                                if (v14 != v15->f0x0_32) continue;
                                local_88 = v14;
                                *(uint32_u *)local_90 = 3;
                                local_98 = 0x7fa175aa;
                                v16 = 4;
                                v17 = 138;
                                sub_1402675a0(((uint64_t)(&g_146c31d70)), v16, __noarg, v17, local_98, *(uint64_u *)local_90);
                                goto continue_b16;
                            }
                        }
                    }
                    if ((uint32_t)sub_1404e8550(v9->f0x20_16) == 0) {
                        v18 = v9->f0x0_32;
                        *(uint32_u *)local_90 = 3;
                        local_98 = 0x1ac4ed93;
                        local_88 = v18;
                        v19 = 4;
                        v20 = 152;
                        sub_1402675a0(((uint64_t)(&g_146c31d70)), v19, __noarg, v20, local_98, *(uint64_u *)local_90);
                    } else {
                        *(ptr_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v8 << 3)) = v9;
                        v8 = (uint32_t)(v8 + 1);
                    }
                continue_b16:
                    v7 = v7 + 1;
                } while (v7 != v1);
                v1 = local_70;
                if ((uint16_t)v8 != 0) {
                    v10 = (struct s_143dd3170_35 *)sub_141898770(0, 0x2820);
                    if (v10 == NULL) {
                        sub_141897a40(0);
                        sub_141897a40(0);
                        sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 190, 0x6dee4552, 0);
                        v21 = 190;
                        v22 = 0x59f978e9;
                        v10 = NULL;
                    } else {
                        ((struct class_14654c260 *)((struct class_14654c260 *)v10))->ctor(__noarg);
                        sub_141897a90(((struct class_1465b5bc0 *)(v10)));
                        sub_141897a80(((struct s_140201750_32 *)(v10)));
                        sub_141897a40(0);
                        sub_141897a40(0);
                        v23 = (struct s_143dd3170_36 *)a7;
                        if (__builtin_expect(!!(v23 == NULL || v23->f0x0_32 != 1), 1)) {
                            v24 = (struct s_143dd3170_37 *)a5;
                            *(uint64_u *)&local_68[32] = v24->f0x20_64;
                            v25 = a6;
                            v26 = local_6c;
                            *(v256_u *)local_68 = *(v256_u *)v24;
                            if ((uint8_t)sub_143dd1cd0(((struct s_143dd1cd0_0 *)(v10)), a1, v26, v6, (uint16_t)v8, ((uint64_t)(local_68)), v25) == 0) {
                                v27 = v10->f0x110_32;
                                v28 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10);
                                VCALL(v10, 8)(v10,   &v29);
                                local_80 = v27;
                                local_88 = v28;
                                *(uint32_u *)local_90 = 51;
                                local_98 = 0xc61dc9c3;
                                v30 = 4;
                                v31 = 1656;
                            } else {
                                if ((uint8_t)sub_141898960(v10, v23) != 0) {
                                    sub_141897a40(0);
                                    *(ptr_u *)local_68 = v10;
                                    sub_141897a80(((struct s_140201750_32 *)(v10)));
                                    v11 = (uint32_t)sub_141897aa0(local_68, 0);
                                    sub_141897a40(((struct s_140201750_32 *)(v10)));
                                    goto L_b41;
                                }
                                v32 = v10->f0x110_32;
                                v33 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10);
                                VCALL(v10, 8)(v10,   &v29);
                                local_80 = v32;
                                local_88 = v33;
                                *(uint32_u *)local_90 = 51;
                                local_98 = 0xcef5b52f;
                                v30 = 4;
                                v31 = 1657;
                            }
                            sub_1402675a0(v29, v30, __noarg, v31, local_98, *(uint64_u *)local_90);
                            if (v23 == NULL) goto L_b38;
                        } else {
                            v34 = v10->f0x110_32;
                            v35 = ((uint32_t (*)(FD_ANYARGS))VCALL(v10, 7))(v10);
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v10, 8)(v10), 4, __noarg, 1653, 0xb4896040, 51, v35, v34);
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                        }
                        if (__builtin_expect(!!(v23->f0x0_32 != 2), 0)) {
                            v23->f0x0_32 = 1;
                            v23->f0x4_32 = 0xffffffff;
                            v36 = atomic_cas32((uint64_t)v23, 1, 2);
                            v37 = v36 == 1;
                            v38 = v37 ? 1 : (uint64_t)v36;
                            if (v36 != 1) {
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v38);
                            }
                        }
                    L_b38:
                        sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 200, 0xc735ae78, 0);
                        v21 = 200;
                        v22 = 0x97713adf;
                    }
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d70)), 1, v21, v22);
                    v11 = 0;
                    goto L_b41;
                }
            }
            sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 187, 0xec57f4d3, 0);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d70)), 1, 187, 0x8f77779);
            v10 = NULL;
            v11 = 0;
        L_b41:
            if (__builtin_expect(!!(((v6 == NULL) | ((uint16_t)v1 == 0)) != 0), 0)) {
                sub_141897a40(((struct s_140201750_32 *)(v10)));
                return v11;
            }
            sub_144d9c130(((uint64_t)(v6)));
            sub_141897a40(((struct s_140201750_32 *)(v10)));
            return v11;
        }
        sub_1402675a0(((uint64_t)(&g_146c31d70)), 4, __noarg, 116, 0x29231b3a, 0);
        v2 = (struct s_1457d1ec0_0 *)&g_146c31d70;
        v3 = 1;
        v4 = 116;
        v5 = 0xcb3de75e;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    v10 = NULL;
    v11 = 0;
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    return v11;
}

void sub_143dd36d0(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v10, v16, v17, v18, v19;
    uint32_t v2, v7, v8, v11, v14, v15, v20, v21;
    void *v4, *v9;
    struct s_143dd36d0_32 *v12, *v13;
    uint32_t local_5b8;
    uint32_t local_5b0;
    uint32_t local_5a8;
    uint32_t local_5a0;
    uint8_t local_598[1328];
    uint8_t local_68[16];

    if (__builtin_expect(!!((uint8_t)sub_143dc8650(a1) != 0), 0)) {
        return;
    }
    *(uint32_u *)&local_68[8] = a1;
    __chkstk();
    sub_140004b40(((struct s_140004b40_0 *)(&g_149853e78)));
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 * 40;
        v4 = ((char *)((void *)g_147134028)) + v3;
        if ((uint32_t)sub_1416de670(v4) == 0) goto continue_b11;
        v5 = (uint64_t)local_598 + (uint64_t)v2 * 24;
        if ((uint8_t)sub_143dc8660(((struct s_140dbf850_33 *)(v5)), ((struct s_1416df670_35 *)(v4)), 1) == 0) {
            *(uint32_u *)&local_68[12] = *(uint32_u *)(g_147134044 + v3);
            v6 = sub_1416de670(v4);
            v7 = *(uint32_u *)&local_68[12];
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31db8, 1, (uint8_t)v7, 230, 0x939c67b9, 0x3333, *(uint32_u *)(g_147134034 + v3), *(uint32_u *)(g_147134040 + v3), (uint32_t)v6, v7);
        } else {
            if (a2 == 0) {
                v2 = v2 + 1;
                goto continue_b11;
            }
            v8 = *(uint32_u *)(g_147134034 + v3);
            v9 = (void *)&g_147efff88;
            v10 = a2;
            while (*(uint32_u *)v9 != v8) {
                if (v10 == 1) {
                    v2 = v2 + 1;
                    goto continue_b11;
                }
                v9 = ((char *)(v9)) + 24;
                v10 = v10 - 1;
            }
            if (*(uint32_u *)(((char *)(v9)) + 4) < *(uint32_u *)(v5 + 4)) {
                v2 = v2 + 1;
                goto continue_b11;
            }
        }
        *(uint32_u *)v5 = 0xffffffff;
        *(uint128_u *)(v5 + 4) = 0;
        *(uint32_u *)(v5 + 20) = 0;
    continue_b11:
        v1 = v1 + 1;
    } while (v1 != 55);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149853e78)));
    v11 = *(uint32_u *)&local_68[8];
    if (v2 == 0) {
        return;
    }
    if ((uint8_t)sub_1451180d0(v11) == 0) {
        return;
    }
    v12 = (struct s_143dd36d0_32 *)sub_141898770(0, 0x2778);
    if (v12 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v13 = NULL;
        v12 = NULL;
    } else {
        ((struct class_14654c440 *)((struct class_14654c440 *)v12))->ctor(__noarg);
        sub_141897a90(((struct class_1465b5bc0 *)(v12)));
        sub_141897a80(((struct s_140201750_32 *)(v12)));
        sub_141897a40(0);
        sub_141897a40(0);
        if ((uint8_t)sub_143dd3b30(v12, v11, 0x1010004, local_598, v2) == 0) {
            v14 = v12->f0x110_32;
            v15 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 7))(v12);
            VCALL(v12, 8)(v12,   &v16);
            local_5a0 = v14;
            local_5a8 = v15;
            local_5b0 = 51;
            local_5b8 = 0xc61dc9c3;
            v17 = 4;
            v18 = 1656;
        } else {
            if ((uint8_t)sub_141898960(v12, 0) != 0) {
                *(uint64_u *)local_68 = 0;
                sub_141897a40(0);
                *(ptr_u *)local_68 = v12;
                sub_141897a80(((struct s_140201750_32 *)(v12)));
                v19 = sub_141897aa0(local_68, 0);
                sub_141897a40(((struct s_140201750_32 *)(v12)));
                if ((uint8_t)v19 == 0) {
                    sub_141898a30(v12, ((struct s_14007c4d0_32 *)(v12->f0xf0_64)), __noarg);
                    v13 = NULL;
                    goto L_b27;
                }
                v13 = v12;
                v12 = NULL;
                goto L_b27;
            }
            v20 = v12->f0x110_32;
            v21 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 7))(v12);
            VCALL(v12, 8)(v12,   &v16);
            local_5a0 = v20;
            local_5a8 = v21;
            local_5b0 = 51;
            local_5b8 = 0xcef5b52f;
            v17 = 4;
            v18 = 1657;
        }
        sub_1402675a0(v16, v17, __noarg, v18, local_5b8, local_5b0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v12, 8)(v12))), 1, 1347, 0x95d970ee);
        sub_141898a30(v12, ((struct s_14007c4d0_32 *)(v12->f0xf0_64)), __noarg);
        v13 = NULL;
    }
L_b27:
    sub_141897a40(((struct s_140201750_32 *)(v12)));
    sub_141897a40(((struct s_140201750_32 *)(v13)));
    if (v13 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146c31db8)), 4, __noarg, 269, 0x60b92e38, 0);
    }
    return;
}

struct class_14654c440 *class_14654c440::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 18, 0, 0);
    this->vt = ((struct class_14654c440_vtbl *)((void *)&g_14654c440));
    this->f0x2138_64 = (uint64_t)"pH";
    return this;
}

int8_t sub_143dd3b30(struct s_143dd3b30_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint32_t v1, v3, v13, v23, v25;
    struct s_143dd3b30_32 *v2;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v17, v18, v19, v20, v21, v22, v24, v26;
    struct s_1457d1ec0_0 *v15;
    int64_t v16;
    uint8_t local_1ad8[82];
    uint8_t local_1a86[30];
    uint8_t local_1a68[8];
    uint8_t local_1a60[6720];

    __chkstk();
    if (__builtin_expect(!!(a4 != NULL), 0)) {
        v1 = a5;
        if (v1 != 0) {
            if (__builtin_expect(!!((uint8_t)sub_145912920(a1, a2, a3)   != 0), 1)) {
                v2 = (struct s_143dd3b30_32 *)sub_1451181c0(a2, __noarg, __noarg);
                if ((uint8_t)sub_1450903f0(v2->f0x280_32) == 0) {
                    v3 = a1->f0x110_32;
                    v4 = VCALL(a1, 7)(a1);
                    VCALL(a1, 8)(a1,   &v5);
                    *(uint32_u *)&local_1ad8[48] = v4;
                    *(uint32_u *)&local_1ad8[56] = v3;
                    *(uint32_u *)&local_1ad8[32] = 0xa98ca386;
                    *(uint32_u *)&local_1ad8[40] = 51;
                    v6 = 4;
                    v7 = 405;
                } else {
                    v8 = ((uint64_t)(sub_142097ba0(v2)));
                    *(uint32_u *)&local_1a68[3] = 0x42352554;
                    *(uint32_u *)local_1a68 = 0x545d5448;
                    *(uint8_t *)&local_1a68[7] = 1;
                    v9 = 8;
                    do {
                        v10 = (uint64_t)local_1ad8 + v9;
                        *(uint8_t *)(v10 + 112) = (uint8_t)(v9 + 52) ^ *(uint8_t *)(v10 + 104);
                        v9 = v9 + 1;
                    } while (v9 != 15);
                    v11 = sub_141bfe810(a1, ((uint64_t)(local_1a60)), v8);
                    if (*(uint8_t *)&local_1a68[7] == 1) {
                        v12 = 0xfffffffffffffff9;
                        do {
                            *(uint8_t *)(local_1ad8 + v12 + 127) = 0;
                            v12 = v12 + 1;
                        } while (v12 != 0);
                    }
                    if (__builtin_expect(!!((uint8_t)v11 == 0), 0)) {
                        v13 = a1->f0x110_32;
                        v14 = VCALL(a1, 7)(a1);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 406, 0x94052447, 51, (uint32_t)v14, v13);
                        v15 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                        v16 = 1;
                        v17 = 406;
                        v18 = 0x19f9e1f3;
                        sub_1457d1ec0(v15, v16, v17, v18);
                        return 0;
                    }
                    if ((uint8_t)sub_143dc8960(local_1a68, a4, v1) != 0) {
                        *(uint16_u *)&local_1ad8[80] = 391;
                        *(uint64_u *)&local_1ad8[64] = 0x13180a1e13111b16;
                        *(uint64_u *)&local_1ad8[72] = 0xe8eaf7c9f1f5ee1a;
                        v19 = 0;
                        do {
                            v20 = (uint64_t)local_1ad8 + v19;
                            *(uint8_t *)(v20 + 82) = (uint8_t)(v19 + 119) ^ *(uint8_t *)(v20 + 64);
                            v19 = v19 + 1;
                        } while (v19 != 17);
                        v21 = sub_141bfe810(a1, ((uint64_t)(local_1a86)), ((uint64_t)(local_1a68)));
                        if (*(uint8_t *)&local_1ad8[81] == 1) {
                            v22 = 0xffffffffffffffef;
                            do {
                                *(uint8_t *)(local_1ad8 + v22 + 99) = 0;
                                v22 = v22 + 1;
                            } while (v22 != 0);
                        }
                        if ((uint8_t)v21 == 0) {
                            v15 = (struct s_1457d1ec0_0 *)&g_146c31db8;
                            v16 = 1;
                            v17 = 410;
                            v18 = 0xa0c4ab78;
                            sub_1457d1ec0(v15, v16, v17, v18);
                            return 0;
                        }
                        return 1;
                    }
                    v23 = a1->f0x110_32;
                    v24 = VCALL(a1, 7)(a1);
                    VCALL(a1, 8)(a1,   &v5);
                    *(uint32_u *)&local_1ad8[56] = v23;
                    *(uint32_u *)&local_1ad8[48] = v24;
                    *(uint32_u *)&local_1ad8[40] = 51;
                    *(uint32_u *)&local_1ad8[32] = 0x6ce4d717;
                    v6 = 4;
                    v7 = 409;
                }
                sub_1402675a0(v5, v6, __noarg, v7, *(uint32_u *)&local_1ad8[32], *(uint32_u *)&local_1ad8[40]);
                return 0;
            }
            v25 = a1->f0x110_32;
            v26 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 402, 0x8a2df3e7, 51, (uint32_t)v26, v25);
            v15 = (struct s_1457d1ec0_0 *)&g_146c31db8;
            v16 = 1;
            v17 = 402;
            v18 = 0xd4c6131;
        } else {
            v15 = (struct s_1457d1ec0_0 *)&g_146c31db8;
            v16 = 1;
            v17 = 400;
            v18 = 0x87fd7199;
        }
    } else {
        v15 = (struct s_1457d1ec0_0 *)&g_146c31db8;
        v16 = 1;
        v17 = 399;
        v18 = 0xa26e8462;
    }
    sub_1457d1ec0(v15, v16, v17, v18);
    return 0;
}

uint64_t class_14654c440__vf7(void)
{
    return 0xc0a8060f;
}

uint64_t class_14654c440__vf8(void)
{
    return (uint64_t)&g_146c31db8;
}

uint64_t class_14654c440__vf9(void)
{
    return (uint64_t)&g_1498c12bc;
}

void *class_14654c440__vf22(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_88[40];
    uint8_t local_60[47];
    uint8_t local_31[41];

    *(v256_u *)&local_60[8] = *(v256_u *)&g_14654f9a0;
    *(uint64_u *)&local_60[38] = 0xef9d9e89998d869a;
    *(uint8_t *)&local_60[46] = 1;
    v1 = 0;
    do {
        v2 = (uint64_t)local_88 + v1;
        *(uint8_t *)(v2 + 87) = (uint8_t)(v1 - 54) ^ *(uint8_t *)(v2 + 48);
        v1 = v1 + 1;
    } while (v1 != 38);
    *(ptr_u *)local_60 = local_31;
    sub_144dac8f0(a2, local_60, 128);
    if (*(uint8_t *)&local_60[46] == 1) {
        v3 = 0xffffffffffffffda;
        do {
            *(uint8_t *)(local_88 + v3 + 125) = 0;
            v3 = v3 + 1;
        } while (v3 != 0);
    }
    return a2;
}

uint64_t class_14654c440::vf28(struct s_143da5aa0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_143da5f80(a2, ((void *)("AuthenticationFailed")), ((void *)("Ticket")));
    if ((uint8_t)v1 != 0) {
        v2 = 6;
        *(uint32_u *)a4 = v2;
        return v1;
    }
    v1 = sub_143da5f80(a2, ((void *)("DoesNotExist")), ((void *)("Achievement")));
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 8;
    } else {
        v1 = sub_143da5f80(a2, ((void *)("DoesNotExist")), ((void *)("PlayerAccount")));
        if (__builtin_expect(!!((uint8_t)v1 != 0), 1)) {
            v2 = 9;
        } else {
            v1 = sub_143da5f80(a2, ((void *)("DoesNotExist")), ((void *)("RockstarAccount")));
            if ((uint8_t)v1 == 0) {
                v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(this->vt->vf8(this))), 5, 430, 0x4999c9fd);
                v2 = 0xffffffff;
            } else {
                v2 = 10;
            }
        }
    }
    *(uint32_u *)a4 = v2;
    return v1;
}

int8_t sub_143dd3fa0(void *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t local_28[16];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31dd0)), 1, 239, 0xfd3955e2);
    } else {
        v1 = (void *)sub_144f507b0();
        v2 = strlen(v1);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_28)), v1, (uint32_t)v2);
        sub_1428d7aa0(((struct s_1428d7aa0_0 *)(local_28)));
        v3 = *(uint64_u *)local_28;
        sub_144fcb2d0(a1, 40, ((void *)("%s-%s")), "xboxsx", *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb));
        sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
    }
    return a1 != NULL;
}

uint64_t sub_143dd4050(void)
{
    uint64_t rcx;

    return sub_142217670(rcx);
}

int32_t sub_143dd4060(void)
{
    uint64_t v1;
    uint8_t local_808[2048];

    v1 = sub_143d9fe20(((struct s_140030e90_1 *)(local_808)));
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31dd0)), 1, 132, 0x5c84cb36);
    } else {
        sub_144fcb2d0(&g_14aad5318, 2048, ((void *)("https://%s/console/complete/")), local_808);
    }
    return v1;
}

int8_t sub_143dd40c0(void)
{
    return *(uint8_t *)&g_149853ec8;
}

uint64_t sub_143dd40d0(void)
{
    struct s_143dd40d0_32 *v1, *v2, *v3;
    bool v4, v9;
    struct s_143dd40d0_33 *v5;
    uint64_t v6;
    struct s_143dd40d0_38 *v7, *v8;
    struct s_143dd40d0_39 *v10;

    v1 = (struct s_143dd40d0_32 *)sub_143dd42d0();
    v2 = ((struct s_143dd40d0_32 *)(*(ptr_u *)&g_14aad4648));
    if (v2 != NULL) {
        v3 = (struct s_143dd40d0_32 *)atomic_cas64((uint64_t)&g_14aad4648, (uint64_t)v2, 0);
        v4 = v2 == v3;
        v1 = v4 ? v2 : v3;
        if (v2 == v1) {
            v5 = (struct s_143dd40d0_33 *)v2->f0x18_64;
            while (v5 != NULL) {
                v6 = v5->f0x8_64;
                if (v6 == (uint64_t)&g_14aad4628 && v6 != v5->f0x18_64) {
                    v5->f0x8_64 = *(uint64_u *)&g_14aad4638;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
                v5 = (struct s_143dd40d0_33 *)v5->f0x0_64;
            }
            if (__builtin_expect(!!(v2->f0x0_64 == (uint64_t)&g_14aad4628), 0)) {
                v2->f0x0_64 = *(uint64_u *)&g_14aad4638;
                v1 = (struct s_143dd40d0_32 *)v2->f0x0_64;
                *(uint64_u *)&g_14aad4638 = 0;
                if (v1 == NULL) {
                    v2->f0x8_64 = 0;
                } else {
                    v1->f0x18_64 = 0;
                }
            } else if (v2->f0x8_64 == (uint64_t)&g_14aad4628) {
                v2->f0x8_64 = *(uint64_u *)&g_14aad4640;
                *(uint64_u *)&g_14aad4640 = 0;
                v1 = (struct s_143dd40d0_32 *)v2->f0x8_64;
                if (v1 != NULL) {
                    v1->f0x10_64 = 0;
                }
            } else {
                v1 = ((struct s_143dd40d0_32 *)(*(ptr_u *)&g_14aad4638));
                *(ptr_u *)(*(uint64_u *)&g_14aad4640 + 16) = v1;
                v1->f0x18_64 = *(uint64_u *)&g_14aad4640;
                *(uint128_u *)&g_14aad4638 = 0;
            }
            v2->f0x10_64 = v2->f0x10_64 - 1;
        }
    }
    v7 = ((struct s_143dd40d0_38 *)(*(ptr_u *)&g_14aad4620));
    if (v7 == NULL) {
        return (uint64_t)v1;
    }
    v8 = (struct s_143dd40d0_38 *)atomic_cas64((uint64_t)&g_14aad4620, (uint64_t)v7, 0);
    v9 = v7 == v8;
    v1 = v9 ? (struct s_143dd40d0_32 *)v7 : (struct s_143dd40d0_32 *)v8;
    if ((void *)v7 != v1) {
        return (uint64_t)v1;
    }
    v10 = (struct s_143dd40d0_39 *)v7->f0x18_64;
    while (v10 != NULL) {
        if (v10->f0x8_64 == (uint64_t)&g_14aad4600 && v10->f0x18_64 != (uint64_t)&g_14aad4600) {
            v10->f0x8_64 = *(uint64_u *)&g_14aad4610;
            v10->f0x28_8 = v10->f0x28_8 & 0xfe;
        }
        v10 = (struct s_143dd40d0_39 *)v10->f0x0_64;
    }
    if (__builtin_expect(!!(v7->f0x0_64 == (uint64_t)&g_14aad4600), 0)) {
        v7->f0x0_64 = *(uint64_u *)&g_14aad4610;
        *(uint64_u *)&g_14aad4610 = 0;
        v1 = (struct s_143dd40d0_32 *)v7->f0x0_64;
        if (v1 == NULL) {
            v7->f0x8_64 = 0;
        } else {
            v1->f0x18_64 = 0;
        }
    } else if (v7->f0x8_64 == (uint64_t)&g_14aad4600) {
        v7->f0x8_64 = *(uint64_u *)&g_14aad4618;
        *(uint64_u *)&g_14aad4618 = 0;
        v1 = (struct s_143dd40d0_32 *)v7->f0x8_64;
        if (v1 != NULL) {
            v1->f0x10_64 = 0;
        }
    } else {
        v1 = ((struct s_143dd40d0_32 *)(*(ptr_u *)&g_14aad4610));
        *(ptr_u *)(*(uint64_u *)&g_14aad4618 + 16) = v1;
        v1->f0x18_64 = *(uint64_u *)&g_14aad4618;
        *(uint128_u *)&g_14aad4610 = 0;
    }
    v7->f0x10_64 = v7->f0x10_64 - 1;
    return (uint64_t)v1;
}

int32_t sub_143dd42d0(void)
{
    struct s_143dd42d0_32 *v1;
    uint32_t v2;

    if (*(uint64_u *)&g_14aad4608 != 0) {
        *(uint128_u *)&g_14aad4600 = 0;
        sub_143da30d0(((struct s_141c99540_0 *)(&g_14aad4600)));
    }
    if (*(uint64_u *)&g_14aad4630 != 0) {
        *(uint128_u *)&g_14aad4628 = 0;
        sub_143da33c0(((struct s_143da33c0_0 *)(&g_14aad4628)));
    }
    v1 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14aad4650));
    if (v1 != NULL) {
        if (v1->f0x0_32 == 1) {
            v1->f0x4_32 = 0xffffffff;
            v2 = atomic_cas32((uint64_t)v1, 1, 4);
        }
        *(uint64_u *)&g_14aad4650 = 0;
    }
    if (*(uint32_u *)&g_14aad4658 == 1) {
        sub_143da14e0(&g_14aad4658);
        *(uint32_u *)&g_14aad465c = 0;
        *(uint32_u *)&g_14aad4658 = 0;
    }
    sub_143dd43b0();
    *(uint32_u *)&g_14aad5d18 = 0xffffffff;
    *(uint64_u *)&g_14aad4b10 = 0;
    *(uint64_u *)&g_14aad5d1c = 0;
    *(uint8_t *)&g_14aad5d24 = 0;
    *(uint8_t *)&g_14aad5d26 = 0;
    *(uint8_t *)&g_14aad5d27 = *(uint8_t *)&g_14aad5d27 & 0x3e;
    return 0;
}

void sub_143dd43b0(void)
{
    uint64_t r8;
    uint32_t v1, v2;
    uint64_t v3;
    uint8_t local_4a8[1184];

    if (*(uint32_u *)&g_14aad4af0 == 1) {
        v1 = *(uint32_u *)&g_14aad5d18;
        if (__builtin_expect(!!(v1 > 3), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31dd0, 1, __noarg, 721, 0x1691f68d, 2, v1);
        } else {
            v2 = *(uint32_u *)(sub_1451181c0(v1, __noarg, r8)   + 640);
            if ((uint8_t)sub_1450903f0(v2) != 0) {
                v3 = sub_145268620();
                if ((uint32_t)v3 == *(uint32_u *)&g_14aad5d18) {
                    sub_143dcef40((uint32_t)v3);
                }
            }
        }
    }
    sub_145b812a0(local_4a8);
    memcpy(&g_14aad4660, local_4a8, 1184);
    *(uint32_u *)&g_14aad4b00 = 0;
    *(uint64_u *)&g_14aad4b08 = 0;
    return;
}

uint64_t sub_143dd4470(uint32_t a1)
{
    uint64_t r8;
    struct s_143dd4470_32 *v1;
    uint32_t v2;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v7;
    uint8_t v8;

    if ((*(uint8_t *)&g_14aad5d27 & 1) == 0) {
        v1 = (struct s_143dd4470_32 *)sub_1451181c0(a1, __noarg, r8);
        v2 = v1->f0x280_32;
        if ((uint8_t)sub_1450903f0(v2) == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
            v4 = 5;
            v5 = 312;
            v6 = 0xe3e7ee22;
        } else {
            if (__builtin_expect(!!(sub_141d4b6a0(v2, v1->f0x418_64) == 0), 1)) {
                if ((uint8_t)sub_1458f1380(v2, v1->f0x438_32, 1) == 0) {
                    v7 = sub_141c99500();
                    *(uint64_u *)&g_14aad4608 = 0;
                    sub_143dd4a00();
                    *(ptr_u *)&g_14aad4600 = (void *)&g_14aad4600;
                    sub_141c99540(((struct s_141c99540_0 *)(&g_14aad4600)), (uint8_t)v7);
                    *(uint64_u *)&g_14aad4630 = 0;
                    sub_143dd4a80();
                    *(ptr_u *)&g_14aad4628 = (void *)&g_14aad4600;
                    sub_1459cefd0(((struct s_143da33c0_0 *)(&g_14aad4628)), (uint8_t)v7);
                    *(uint32_u *)&g_14aad5d18 = a1;
                    *(ptr_u *)&g_14aad4b08 = (void *)&g_14aad5d30;
                    *(uint16_u *)&g_14aad5d24 = 515;
                    v8 = *(uint8_t *)&g_14aad5d27;
                    *(uint8_t *)&g_14aad5d26 = 0;
                    *(uint64_u *)&g_14aad5d1c = 0;
                    *(uint64_u *)&g_14aad4b10 = 0;
                    *(ptr_u *)&g_14aad4650 = (void *)&g_14aad5d28;
                    *(uint32_u *)&g_14aad5d2c = 0;
                    *(uint32_u *)&g_14aad5d28 = 1;
                    *(uint8_t *)&g_14aad5d27 = (v8 & 0x3e) + 1;
                    return (uint64_t)&g_14aad5d01;
                }
                sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, 1, 320, 0x39b9ba7a, 0);
                return 0;
            }
            sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 317, 0xd0fe941c, 0);
            v3 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
            v4 = 1;
            v5 = 317;
            v6 = 0xdc327d27;
        }
    } else {
        v3 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
        v4 = 1;
        v5 = 308;
        v6 = 0xdab83042;
    }
    sub_1457d1ec0(v3, v4, v5, v6);
    return 0;
}

void sub_143dd4640(struct s_143dd4640_0 *a1, struct s_143dd4640_1 *a2)
{
    uint32_t v1, v3, v10, v11, v13, v14, v23, v24, v26, v27;
    struct s_143dd4640_32 *v2, *v5;
    uint64_t v4, v8, v15, v16, v17, v18, v19, v21;
    void *v6, *v7, *v20;
    struct s_143dd4640_34 *v9;
    struct class_14633d7c0 *v12;
    struct s_143dd4640_33 *v22;
    struct class_14633d7c0 *v25;
    uint8_t local_2a8[16];
    uint8_t local_288[16];
    uint8_t local_261;
    uint8_t local_260[512];
    uint8_t local_60[64];

    v1 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2);
    if (__builtin_expect(!!(v1 == 2), 1)) {
        v2 = (struct s_143dd4640_32 *)a2->f0x8_64;
        if (__builtin_expect(!!(v2->f0xb0_32 != a1->f0x1718_32), 1)) {
            return;
        }
        v3 = v2->f0x100_32;
        if (v3 == 3) {
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 2;
        } else {
            if (v3 != 1) {
                return;
            }
            v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        }
        sub_143dd4a90(a1, v4); return;
    }
    if (v1 != 14) {
        return;
    }
    v5 = (struct s_143dd4640_32 *)a2->f0x8_64;
    v6 = ((char *)((void *)v5)) + 4360;
    if (__builtin_expect(!!((uint8_t)sub_145bae750(((char *)((void *)v5)) + 256) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145bae840(((char *)((void *)v5)) + 256) == 0 || a1->f0x1724_8 != 7), 1)) {
            return;
        }
        sub_143dd4b10(&local_261);
        v7 = ((char *)((void *)v5)) + 264;
        if ((uint8_t)sub_145b233d0(((struct s_14323ad10_1 *)(v6)), 1, v7) != 0) {
            sub_14581feb0(((struct s_140468000_0 *)(local_2a8)), v7, (uint32_t)strlen(v7));
            sub_140467f00(local_288);
            if ((uint8_t)sub_14581ff70(((struct s_1409f00c0_33 *)(local_2a8))) == 0) {
                sub_140468000(((struct s_140468000_0 *)(local_2a8)), ((struct s_140468000_0 *)(local_2a8)));
            }
            v8 = sub_143dd4b20(&local_261, ((struct s_140468000_0 *)(local_2a8)));
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_288[8]));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 1)(v9);
                    v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v11 == 1) {
                        VCALL(v9, 2)(v9);
                    }
                }
            }
            v12 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_2a8[8]));
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    v12->vt->vf1(v12);
                    v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        v12->vt->vf2(v12);
                    }
                }
            }
            if ((uint8_t)v8 != 0) {
                if ((uint32_t)_stricmp(local_260, ((void *)("sc"))) != 0) {
                    return;
                }
                if (local_261 == 1) {
                    a1->f0x1727_8 = a1->f0x1727_8 | 0x40;
                    return;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31dd0, 4, __noarg, 1106, 0x40ea0cff, 8, local_60);
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | 10;
                sub_143dd4a90(a1, v15);
                return;
            }
        }
        v16 = (uint64_t)"ros.account.unlink";
        v17 = (uint64_t)&g_146c31dd0;
        v18 = 1;
        v19 = 1094;
    } else {
        if (a1->f0x1724_8 != 7) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31dd0)), 5, 1062, 0x28acc4f2); return;
        }
        sub_143dd4b10(&local_261);
        v20 = ((char *)((void *)v5)) + 264;
        if ((uint8_t)sub_145b233d0(((struct s_14323ad10_1 *)(v6)), 1, v20) != 0) {
            sub_14581feb0(((struct s_140468000_0 *)(local_2a8)), v20, (uint32_t)strlen(v20));
            sub_140467f00(local_288);
            if ((uint8_t)sub_14581ff70(((struct s_1409f00c0_33 *)(local_2a8))) == 0) {
                sub_140468000(((struct s_140468000_0 *)(local_2a8)), ((struct s_140468000_0 *)(local_2a8)));
            }
            v21 = sub_143dd4c90(&local_261, ((struct s_140468000_0 *)(local_2a8)));
            v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_288[8]));
            if (v22 != NULL) {
                v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v22, 1)(v22);
                    v24 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                    if (v24 == 1) {
                        VCALL(v22, 2)(v22);
                    }
                }
            }
            v25 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_2a8[8]));
            if (v25 != NULL) {
                v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
                if (v26 == 1) {
                    v25->vt->vf1(v25);
                    v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
                    if (v27 == 1) {
                        v25->vt->vf2(v25);
                    }
                }
            }
            if ((uint8_t)v21 != 0) {
                if ((uint32_t)_stricmp(local_260, ((void *)("sc"))) != 0) {
                    return;
                }
                if (local_261 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31dd0, 4, __noarg, 1079, 0x141c5365, 8, local_60);
                    v15 = (__clobbered_rdx & 0xffffffffffffff00) | 8;
                    sub_143dd4a90(a1, v15);
                    return;
                }
                a1->f0x1727_8 = a1->f0x1727_8 | 0x40;
                return;
            }
        }
        v16 = (uint64_t)"ros.account.link";
        v17 = (uint64_t)&g_146c31dd0;
        v18 = 1;
        v19 = 1067;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v17, v18, __noarg, v19, 0x4277754a, 8, v16);
    return;
}

void sub_143dd4a00(void)
{
    *(ptr_u *)&g_14aad4608 = (void *)sub_143dd4640;
    return;
}

void sub_143dd4a10(struct s_143dd4a10_0 *a1, struct s_143dd4a10_1 *a2)
{
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   != 4) {
        return;
    }
    if (a2->f0x8_32 == a1->f0x1718_32) {
        if (a2->f0xc_8 != 1) {
            sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 1129, 0x634ec528, 0);
            sub_143dd4a90(a1, 7); return;
        }
        a1->f0x1727_8 = a1->f0x1727_8 | 0x80;
    }
    return;
}

void sub_143dd4a80(void)
{
    *(ptr_u *)&g_14aad4630 = (void *)sub_143dd4a10;
    return;
}

void sub_143dd4a90(struct s_143dd4a90_0 *a1, uint64_t a2)
{
    struct s_143dd4a90_32 *v1;
    uint32_t v2, v4;
    bool v3;

    v1 = (struct s_143dd4a90_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = (uint8_t)a2;
        v2 = atomic_cas32((uint64_t)v1, 1, 2);
        v3 = v2 == 1;
        v4 = v3 ? 1 : (uint64_t)v2;
        if (v2 != 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v4);
            a2 = (uint32_t)a2;
        }
    }
    a1->f0x1726_8 = a2;
    a1->f0x1724_8 = 11;
    return;
}

uint64_t sub_143dd4b10(void *a1)
{
    return ((uint64_t)(memset(a1, 0, 577)));
}

int32_t sub_143dd4b20(void *a1, struct s_140468000_0 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint32_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145bae8b0(((uint64_t)(a2))) == 0) {
        local_30 = 8;
        local_38 = 0x4abe1f35;
        v1 = (uint64_t)"ros.account.unlink";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 179;
    } else if ((uint8_t)sub_141be6540(a2, ((void *)(&g_14677cfa9)), a1) == 0) {
        local_30 = 8;
        local_38 = 0x21b5abfa;
        v1 = (uint64_t)"ros.account.unlink";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 180;
    } else if ((uint8_t)sub_140467d60(a2, ((void *)(&g_14677f940)), ((char *)(a1)) + 1, 256) == 0) {
        local_30 = 8;
        local_38 = 0xbfabe53;
        v1 = (uint64_t)"ros.account.unlink";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 181;
    } else {
        if ((uint8_t)sub_140467d60(a2, ((void *)(&g_14677e36c)), ((char *)(a1)) + 257, 256) != 0) {
            v5 = (rbx & 0xffffffffffffff00) | 1;
            sub_140467d60(a2, ((void *)(&g_146783d6b)), ((char *)(a1)) + 513, 64);
            return v5;
        }
        local_30 = 8;
        local_38 = 0x8585e206;
        v1 = (uint64_t)"ros.account.unlink";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 182;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2, v3, __noarg, v4, local_38, local_30, v1);
    v5 = 0;
    sub_140467d60(a2, ((void *)(&g_146783d6b)), ((char *)(a1)) + 513, 64);
    return v5;
}

int32_t sub_143dd4c90(void *a1, struct s_140468000_0 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;
    uint32_t v5;
    uint32_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145bae7c0(((uint64_t)(a2))) == 0) {
        local_30 = 8;
        local_38 = 0x4abe1f35;
        v1 = (uint64_t)"ros.account.link";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 148;
    } else if ((uint8_t)sub_141be6540(a2, ((void *)(&g_14677cfa9)), a1) == 0) {
        local_30 = 8;
        local_38 = 0x21b5abfa;
        v1 = (uint64_t)"ros.account.link";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 149;
    } else if ((uint8_t)sub_140467d60(a2, ((void *)(&g_14677f940)), ((char *)(a1)) + 1, 256) == 0) {
        local_30 = 8;
        local_38 = 0xbfabe53;
        v1 = (uint64_t)"ros.account.link";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 150;
    } else {
        if ((uint8_t)sub_140467d60(a2, ((void *)(&g_14677e36c)), ((char *)(a1)) + 257, 256) != 0) {
            v5 = (rbx & 0xffffffffffffff00) | 1;
            sub_140467d60(a2, ((void *)(&g_146783d6b)), ((char *)(a1)) + 513, 64);
            return v5;
        }
        local_30 = 8;
        local_38 = 0x8585e206;
        v1 = (uint64_t)"ros.account.link";
        v2 = (uint64_t)&g_146c31de8;
        v3 = 1;
        v4 = 151;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2, v3, __noarg, v4, local_38, local_30, v1);
    v5 = 0;
    sub_140467d60(a2, ((void *)(&g_146783d6b)), ((char *)(a1)) + 513, 64);
    return v5;
}

int8_t sub_143dd4e00(void)
{
    return *(uint8_t *)&g_14aad5d27 & 1;
}

void sub_143dd4e10(void)
{
    uint64_t rdx;
    uint64_t r8;
    int32_t v1, v4, v5, v6, v12;
    struct s_143dd4a90_0 *v2;
    uint64_t v3, v9, v11;
    int8_t v7;
    struct s_143dd4e10_32 *v8;
    int8_t v10;

    v1 = (uint32_t)*(uint8_t *)&g_14aad5d24 - 1;
    if (__builtin_expect(!!(v1 > 9), 0)) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143dd50d0)(164)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
            sub_143dd4a90(v2, v3); return;
        }
        *(uint8_t *)&g_14aad5d24 = 2;
        return;
    case 1:
        v4 = *(uint32_u *)&g_14aad4658;
        if (v4 == 1) {
            return;
        }
        if (v4 != 3) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (rdx & 0xffffffffffffff00) | 4;
            sub_143dd4a90(v2, v3); return;
        }
        *(uint8_t *)&g_14aad5d24 = 6;
        return;
    case 2:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143dd50e0)(164)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 14;
            sub_143dd4a90(v2, v3); return;
        }
        *(uint8_t *)&g_14aad5d24 = 4;
        return;
    case 3:
        v5 = *(uint32_u *)&g_14aad4658;
        if (v5 == 1) {
            return;
        }
        if (v5 != 3) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (rdx & 0xffffffffffffff00) | 15;
            sub_143dd4a90(v2, v3); return;
        }
        ((void (*)(FD_ANYARGS))sub_143dd5130)(164); return;
    case 4:
        ((void (*)(FD_ANYARGS))sub_143dd5200)(164); return;
    case 5:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143dd52e0)(164)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 5;
            sub_143dd4a90(v2, v3); return;
        }
        *(uint8_t *)&g_14aad5d24 = 7;
        return;
    case 6:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400f9d50)(164)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 12;
            sub_143dd4a90(v2, v3); return;
        }
        if ((uint8_t)sub_144fb0ea0(*(uint32_u *)&g_14aad5d18, __noarg, __noarg)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 13;
            sub_143dd4a90(v2, v3); return;
        }
        if ((uint8_t)sub_1401af4b0() != 0) {
            v6 = (uint32_t)sub_144e4ba80();
            *(uint32_u *)&g_14aad5d1c = v6 + (v6 == 0);
            return;
        }
        if (*(uint8_t *)&g_14aad5d25 == 3) {
            sub_143dd53f0(); return;
        }
        v7 = *(uint8_t *)&g_14aad5d27;
        if ((v7 & 0x40) != 0) {
            if (v7 > -1) {
                *(uint8_t *)&g_14aad5d24 = 8;
                return;
            }
            *(uint8_t *)&g_14aad5d24 = 9;
            return;
        }
        if ((uint8_t)sub_143dd5450() == 0) {
            return;
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31dd0)), 5, 558, 0x3e1a4c7c);
        *(uint8_t *)&g_14aad5d24 = 8;
        return;
    case 7:
        *(uint32_u *)&g_14aad5d20 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(164)   | 1;
        *(uint8_t *)&g_14aad5d24 = 9;
        sub_143d9fb80(*(uint32_u *)&g_14aad5d18); return;
    case 8:
        if (*(int8_t *)&g_14aad5d27 >= 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_143dd5470)(164)   == 0) {
                return;
            }
            sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 634, 0xfc10f074, 0);
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 6;
            sub_143dd4a90(v2, v3); return;
        }
        v8 = (struct s_143dd4e10_32 *)sub_1451181c0(*(uint32_u *)&g_14aad5d18, __noarg, r8);
        v9 = v8->f0x418_64;
        v10 = *(uint8_t *)&g_14aad5d25;
        v11 = sub_141d4b6a0(v8->f0x280_32, v9);
        if (v10 != 4) {
            if (__builtin_expect(!!(v11 != 0), 1)) {
                sub_143dd53f0(); return;
            }
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (v9 & 0xffffffffffffff00) | 9;
            sub_143dd4a90(v2, v3); return;
        }
        if (v11 == 0) {
            sub_143dd53f0(); return;
        }
        v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
        v3 = (v9 & 0xffffffffffffff00) | 11;
        sub_143dd4a90(v2, v3); return;
    case 9:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1400f9d50)(164)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 12;
            sub_143dd4a90(v2, v3); return;
        }
        if ((uint8_t)sub_144fb0ea0(*(uint32_u *)&g_14aad5d18, __noarg, __noarg)   == 0) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 13;
            sub_143dd4a90(v2, v3); return;
        }
        v12 = *(uint32_u *)&g_14aad4658;
        if (v12 == 1) {
            return;
        }
        if (v12 != 3) {
            v2 = (struct s_143dd4a90_0 *)&g_14aad4600;
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 10;
            sub_143dd4a90(v2, v3); return;
        }
        *(uint8_t *)&g_14aad5d24 = 8;
        return;
    default:
        __unreachable();
    }
}

int8_t sub_143dd50d0(void)
{
    return sub_143dcf2d0(*(uint32_u *)&g_14aad5d18);
}

int32_t sub_143dd50e0(void)
{
    struct s_1451c4240_0 *v1;

    v1 = ((struct s_1408a0000_0 *)(*(ptr_u *)&g_14aad4b08));
    if (v1 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31dd0)), 1, 846, 0x6cd2c6db);
        return 0;
    }
    sub_1451c4240(v1);
    return sub_143dcd960(*(uint32_u *)&g_14aad5d18, *(uint64_u *)&g_14aad4b08);
}

void sub_143dd5130(void)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)&g_14aad4af0;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        *(uint32_u *)&g_14aad465c = 0;
        *(uint32_u *)&g_14aad4658 = 0;
        *(uint8_t *)&g_14aad5d24 = 5;
        v2 = sub_144e4ba80();
        v3 = *(uint64_u *)&g_14aad4ae0;
        *(uint64_u *)&g_14aad4b10 = v3 == 0 ? v3 : (uint32_t)v2 + v3;
    } else {
        if (v1 == 2) {
            sub_143dd5730(); return;
        }
        if (v1 != 3) {
            sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 876, 0x27a31e0c, 0);
            sub_143dd4a90(((struct s_141c99540_0 *)(&g_14aad4600)), 17); return;
        }
        *(uint8_t *)&g_14aad5d24 = 8;
        sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 860, 0x395b20db, 0);
    }
    return;
}

void sub_143dd5200(void)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (*(uint32_u *)&g_14aad4658 == 1) {
        return;
    }
    v1 = sub_144e4ba80();
    v2 = *(uint32_u *)&g_14aad4658;
    if (v2 != 0) {
        if (v2 != 3) {
            sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 907, 0xb4ee46ff, 0);
            sub_143dd4a90(((struct s_141c99540_0 *)(&g_14aad4600)), 16); return;
        }
        *(uint32_u *)&g_14aad4af0 = *(uint32_u *)&g_14aad4b00;
        sub_143dd5130(); return;
    }
    v3 = *(uint64_u *)&g_14aad4b10;
    if (((v3 >= (uint32_t)v1) | (v3 == 0)) == 0) {
        if ((uint8_t)sub_143dd5710() == 0) {
            sub_1402675a0(((uint64_t)(&g_146c31dd0)), 4, __noarg, 916, 0xa115942e, 0);
            *(uint32_u *)&g_14aad465c = 0;
            *(uint32_u *)&g_14aad4658 = 0;
            *(uint64_u *)&g_14aad4b10 = 0;
        }
    }
    return;
}

int8_t sub_143dd52e0(void)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    int8_t v5;
    uint32_t v6, v7, v8, v9;
    uint8_t local_38[50];

    if ((uint8_t)sub_143dd5490() == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
        v2 = 1;
        v3 = 929;
        v4 = 0x5ffcdb4f;
    } else {
        *(uint32_u *)&local_38[24] = 0;
        *(uint64_u *)&local_38[16] = 0;
        *(uint64_u *)&local_38[32] = 0;
        *(uint64_u *)&local_38[38] = 0;
        *(uint32_u *)&local_38[46] = 1;
        *(ptr_u *)local_38 = (void *)&g_14aad4b18;
        *(ptr_u *)&local_38[8] = (void *)&g_14aad5318;
        v5 = *(uint8_t *)&g_14aad5d27;
        if ((v5 & 2) == 0) {
            v6 = 32;
        } else {
            *(uint16_u *)&local_38[48] = 257;
            *(uint32_u *)&local_38[20] = 15;
            *(uint8_t *)&local_38[47] = (v5 >> 3) & 1;
            v7 = (uint64_t)((v5 & 0x10) >> 4) * 3 + 28;
            *(uint32_u *)&local_38[16] = (v5 & 0x20) != 0 ? v7 : v7 & 0xfffffffb;
            v6 = 46;
        }
        if ((v5 & 4) != 0) {
            *(uint32_u *)&local_38[20] = v6;
        }
        if ((uint8_t)sub_143dcc940(*(uint32_u *)&g_14aad5d18, ((struct s_140007b80_0 *)(local_38))) != 0) {
            v8 = (uint32_t)sub_144e4ba80();
            v9 = v8 + (v8 == 0);
            *(uint32_u *)&g_14aad5d1c = v9;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
        v2 = 1;
        v3 = 954;
        v4 = 0x27dde6c6;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_143dd53f0(void)
{
    struct s_143dd53f0_32 *v1;
    uint32_t v2, v4;
    bool v3;

    v1 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14aad4650));
    if (v1 != NULL) {
        v1->f0x4_32 = 0;
        v2 = atomic_cas32((uint64_t)v1, 1, 3);
        v3 = v2 == 1;
        v4 = v3 ? 1 : (uint64_t)v2;
        if (__builtin_expect(!!(v2 != 1), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v4);
        }
    }
    *(uint8_t *)&g_14aad5d24 = 12;
    return;
}

int32_t sub_143dd5450(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14aad5d24 == 7) {
        v1 = *(uint32_u *)&g_14aad5d1c;
        if (v1 != 0) {
            return sub_14512a7d0(v1, 2000);
        }
    }
    return 0;
}

int32_t sub_143dd5470(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14aad5d24 == 9) {
        v1 = *(uint32_u *)&g_14aad5d20;
        if (v1 != 0) {
            return sub_14512a7d0(v1, 0x7530);
        }
    }
    return 0;
}

int32_t sub_143dd5490(void)
{
    uint64_t r8;
    struct s_143dd5490_32 *v1;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;
    uint64_t v4, v5, v6, v9, v11;
    int32_t v7;
    void *v8, *v10;
    uint8_t v12;
    uint32_t local_1060;
    uint32_t local_105c;
    uint8_t local_1058[40];
    uint8_t local_1028[2048];
    uint8_t local_828[2056];

    __chkstk();
    v1 = (struct s_143dd5490_32 *)sub_1451181c0(*(uint32_u *)&g_14aad5d18, __noarg, r8);
    if ((uint8_t)sub_1450903f0(v1->f0x280_32) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
        v3 = 1;
        v4 = 743;
        v5 = 0x48114cc5;
    } else if ((uint8_t)sub_143d9fe20(((struct s_140030e90_1 *)(local_828))) == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
        v3 = 1;
        v4 = 746;
        v5 = 0x32ffcd3f;
    } else {
        sub_14200fe20(&g_14aad4b18, ((void *)("https://%s/console/")), local_828);
        if ((uint8_t)sub_143dd4060() != 0) {
            *(v256_u *)local_1058 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1058[32] = 0;
            v6 = sub_143dd3fa0(local_1058);
            v7 = v6;
            if ((uint8_t)v6 == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31dd0)), 1, 756, 0x9f124919);
                return v7;
            }
            sub_142098860(__noarg, ((void *)("\?cid=%s")), local_1058);
            memset(local_1028, 0, 2048);
            if ((uint8_t)sub_143dd40c0() == 0) {
                local_105c = 0;
                local_1060 = 512;
                v8 = (void *)sub_142097ba0(v1);
                v9 = strlen(v8);
                sub_141148f70(local_1028, &local_1060, v8, (uint32_t)v9, ((uint64_t)(&local_105c)), 0, 1);
                v10 = (void *)"&playerTicket=%s";
            } else {
                local_1060 = 512;
                local_105c = 0;
                v11 = strlen(&g_14aad5b18);
                sub_141148f70(local_1028, &local_1060, &g_14aad5b18, (uint32_t)v11, ((uint64_t)(&local_105c)), 0, 1);
                v10 = (void *)"&scAuthLinkToken=%s";
            }
            sub_142098860(__noarg, v10, local_1028);
            sub_142098860(__noarg, ((void *)("&machineId=%s")), &g_14678d1bb);
            sub_14587b3f0(&local_1060);
            sub_142098860(__noarg, ((void *)("&lang=%s")), ((uint64_t (*)(FD_ANYARGS))sub_143dd4050)(local_1060));
            v12 = *(uint8_t *)&g_14aad5d25;
            if (v12 > 6 || !(((uint32_t)123 >> ((uint32_t)v12 & 0x1f)) & 1)) {
                return v7;
            }
            sub_142098860(240, ((void *)("&mode=%s")), *(uint64_u *)(g_14654faf0 + ((uint64_t)v12 << 3)));
            return v7;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31dd0;
        v3 = 1;
        v4 = 752;
        v5 = 0xf4d09558;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int8_t sub_143dd5710(void)
{
    *(uint32_u *)&g_14aad4b00 = 0;
    return sub_143dcea80(*(uint32_u *)&g_14aad5d18);
}

void sub_143dd5730(void)
{
    struct s_143dd5730_32 *v1;
    uint32_t v2;

    v1 = ((struct s_140005030_32 *)(*(ptr_u *)&g_14aad4650));
    if (v1 != NULL) {
        v1->f0x4_32 = 0xffffffff;
        v2 = atomic_cas32((uint64_t)v1, 1, 4);
    }
    *(uint8_t *)&g_14aad5d26 = 0;
    *(uint8_t *)&g_14aad5d24 = 11;
    return;
}

int32_t sub_143ecb9b0(uint32_t a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v7, v8, v9, v11, v12, v13, v14, v17, v18, v20, v21, v22, v23, v25, v26, v28, v29, v30,
        v32, v33, v34, v36, v37, v38, v39, v41, v42, v44, v45, v46, v48, v49, v51, v52, v53, v55, v56,
        v57, v59, v60, v61, v63, v64, v66, v67, v68, v70, v73, v74, v75, v76, v79;
    struct class_14655dfd0 *v2, *v77;
    struct s_143ecb9b0_32 *v3;
    bool v4, v85;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    uint32_t v10, v24, v31, v40, v47, v54, v62, v69, v71, v72, v78, v80, v81, v82, v83, v84, v86, v87;
    struct s_143ecb9b0_33 *v15;
    void *v16;
    uint8_t v19, v27, v35, v43, v50, v58, v65;
    uint8_t local_a8[60];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a3;
    v2 = (struct class_14655dfd0 *)sub_141898770(0, 0x16788);
    if (v2 != NULL) {
        v3 = (struct s_143ecb9b0_32 *)a7;
        v2->vt = ((struct class_14655dfd0_vtbl *)((void *)&g_14654bdc0));
        v2->f0x2138_64 = (uint64_t)"pH";
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v2))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 27, ((char *)((void *)v2)) + 0x2778, 0x14000);
        v2->vt = ((struct class_14655dfd0_vtbl *)((void *)&g_14655dfd0));
        v2->f0x2138_64 = (uint64_t)"pH";
        v2->f0x16778_64 = 0;
        v2->f0x16780_32 = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v2)));
        sub_141897a80(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
        sub_141897a40(0);
        v4 = v3 == NULL;
        if (__builtin_expect(!!(v4 || v3->f0x0_32 != 1), 0)) {
            if (__builtin_expect(!!(a1 > 3), 0)) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69ac0, 4, __noarg, 257, 0xe9c0d73e, 2, a1);
                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                v6 = 1;
                v7 = 257;
                v8 = 0x316e370b;
            } else {
                v9 = a6;
                if (__builtin_expect(!!(v9 != 0), 1)) {
                    if ((uint8_t)sub_145912920(v2, a1, 0x22010001)   == 0) {
                        v10 = v2->f0x110_32;
                        v11 = v2->vt->vf7(v2);
                        v2->vt->vf8(v2,   &v12);
                        *(uint32_u *)&local_a8[48] = v11;
                        *(uint32_u *)&local_a8[56] = v10;
                        *(uint32_u *)&local_a8[32] = 0x8a2df3e7;
                        *(uint32_u *)&local_a8[40] = 51;
                        v13 = 4;
                        v14 = 259;
                    } else {
                        v15 = (struct s_143ecb9b0_33 *)sub_1451181c0(a1, __noarg, __noarg);
                        if ((uint8_t)sub_1450903f0(v15->f0x280_32) != 0) {
                            v16 = (void *)a5;
                            v17 = ((uint64_t)(sub_142097ba0(v15)));
                            *(uint32_u *)&local_60[3] = 0xdd504045;
                            *(uint32_u *)local_60 = 0x453c414b;
                            *(uint8_t *)&local_60[7] = 1;
                            v18 = 0xfffffffffffffff9;
                            v19 = 41;
                            do {
                                v20 = (uint64_t)local_a8 + v18;
                                *(uint8_t *)(v20 + 87) = *(uint8_t *)(v20 + 79) + v19;
                                v18 = v18 + 1;
                                v19 = v19 - 1;
                            } while (v18 != 0);
                            v21 = sub_141bfe810(v2, ((uint64_t)(&local_60[8])), v17);
                            if (*(uint8_t *)&local_60[7] != 1) {
                                v22 = __clobbered_rcx;
                            } else {
                                v23 = 0xfffffffffffffff9;
                                for (;;) {
                                    *(uint8_t *)(local_a8 + v23 + 87) = 0;
                                    v22 = v23 + 1;
                                    if (v23 != -1) {
                                        v23 = v22;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v21 == 0) {
                                v24 = v2->f0x110_32;
                                v25 = v2->vt->vf7(v2);
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 263, 0x28d4da03, 51, (uint32_t)v25, v24);
                                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                v6 = 1;
                                v7 = 263;
                                v8 = 0x19f9e1f3;
                                goto L_b10;
                            }
                            *(uint64_u *)&local_60[7] = 0x2b8f9689759a8a77;
                            *(uint64_u *)local_60 = 0x77979086948d8d80;
                            *(uint8_t *)&local_60[15] = 1;
                            v26 = 0xfffffffffffffff1;
                            v27 = 227;
                            do {
                                v28 = (uint64_t)local_a8 + v26;
                                *(uint8_t *)(v28 + 103) = *(uint8_t *)(v28 + 87) + v27;
                                v26 = v26 + 1;
                                v27 = v27 - 1;
                            } while (v26 != 0);
                            v29 = sub_141bfe810(v2, ((uint64_t)(local_50)), a2);
                            if (*(uint8_t *)&local_60[15] == 1) {
                                v30 = 0xfffffffffffffff1;
                                do {
                                    *(uint8_t *)(local_a8 + v30 + 103) = 0;
                                    v30 = v30 + 1;
                                } while (v30 != 0);
                            }
                            if ((uint8_t)v29 == 0) {
                                v31 = v2->f0x110_32;
                                v32 = v2->vt->vf7(v2);
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 264, 0x79e83c69, 51, (uint32_t)v32, v31);
                                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                v6 = 1;
                                v7 = 264;
                                v8 = 0x27559cb;
                                goto L_b10;
                            }
                            v33 = sub_1458db9c0();
                            *(uint64_u *)&local_60[5] = 0xf75b596336575851;
                            *(uint64_u *)local_60 = 0x57585164555b4d57;
                            *(uint8_t *)&local_60[13] = 1;
                            v34 = 0;
                            v35 = 21;
                            do {
                                v36 = (uint64_t)local_a8 + v34;
                                *(uint8_t *)(v36 + 86) = *(uint8_t *)(v36 + 72) + v35;
                                v34 = v34 + 1;
                                v35 = v35 - 1;
                            } while (v34 != 13);
                            v37 = sub_141bfe810(v2, ((uint64_t)(&local_60[14])), v33);
                            if (*(uint8_t *)&local_60[13] != 1) {
                                v38 = __clobbered_rcx;
                            } else {
                                v39 = 0xfffffffffffffff3;
                                for (;;) {
                                    *(uint8_t *)(local_a8 + v39 + 99) = 0;
                                    v38 = v39 + 1;
                                    if (v39 != -1) {
                                        v39 = v38;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if ((uint8_t)v37 == 0) {
                                v40 = v2->f0x110_32;
                                v41 = v2->vt->vf7(v2);
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 265, 0x4259dea4, 51, (uint32_t)v41, v40);
                                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                v6 = 1;
                                v7 = 265;
                                v8 = 0xe7562953;
                                goto L_b10;
                            }
                            *(uint32_u *)&local_60[3] = 0x77a6a77;
                            *(uint32_u *)local_60 = 0x77696870;
                            *(uint8_t *)&local_60[7] = 1;
                            v42 = 0xfffffffffffffff9;
                            v43 = 255;
                            do {
                                v44 = (uint64_t)local_a8 + v42;
                                *(uint8_t *)(v44 + 87) = *(uint8_t *)(v44 + 79) + v43;
                                v42 = v42 + 1;
                                v43 = v43 - 1;
                            } while (v42 != 0);
                            v45 = sub_145993590(v2, ((uint64_t)(&local_60[8])), 0);
                            if (*(uint8_t *)&local_60[7] == 1) {
                                v46 = 0xfffffffffffffff9;
                                do {
                                    *(uint8_t *)(local_a8 + v46 + 87) = 0;
                                    v46 = v46 + 1;
                                } while (v46 != 0);
                            }
                            if ((uint8_t)v45 == 0) {
                                v47 = v2->f0x110_32;
                                v48 = v2->vt->vf7(v2);
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 266, 0xda2ae2c, 51, (uint32_t)v48, v47);
                                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                v6 = 1;
                                v7 = 266;
                                v8 = 0xb6e2416d;
                                goto L_b10;
                            }
                            *(uint16_u *)&local_60[4] = 0xcd40;
                            *(uint32_u *)local_60 = 0x34373234;
                            *(uint8_t *)&local_60[6] = 1;
                            v49 = 0;
                            v50 = 56;
                            do {
                                v51 = (uint64_t)local_a8 + v49;
                                *(uint8_t *)(v51 + 79) = *(uint8_t *)(v51 + 72) + v50;
                                v49 = v49 + 1;
                                v50 = v50 - 1;
                            } while (v49 != 6);
                            v52 = sub_145993590(v2, ((uint64_t)(&local_60[7])), v1);
                            if (*(uint8_t *)&local_60[6] == 1) {
                                v53 = 0xfffffffffffffffa;
                                do {
                                    *(uint8_t *)(local_a8 + v53 + 85) = 0;
                                    v53 = v53 + 1;
                                } while (v53 != 0);
                            }
                            if (__builtin_expect(!!((uint8_t)v52 == 0), 0)) {
                                v54 = v2->f0x110_32;
                                v55 = v2->vt->vf7(v2);
                                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 267, 0x17211fa8, 51, (uint32_t)v55, v54);
                                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                v6 = 1;
                                v7 = 267;
                                v8 = 0x50093c9b;
                                goto L_b10;
                            }
                            if (__builtin_expect(!!(v16 != NULL), 0)) {
                                v56 = *(uint32_u *)v16;
                                *(uint64_u *)local_60 = 0xb38cb7a9bca3adb0;
                                *(uint32_u *)&local_60[8] = 0x4bbdb0a9;
                                *(uint8_t *)&local_60[12] = 1;
                                v57 = 0;
                                v58 = 192;
                                do {
                                    v59 = (uint64_t)local_a8 + v57;
                                    *(uint8_t *)(v59 + 85) = *(uint8_t *)(v59 + 72) + v58;
                                    v57 = v57 + 1;
                                    v58 = v58 - 1;
                                } while (v57 != 12);
                                v60 = sub_145993590(v2, ((uint64_t)(&local_60[13])), v56);
                                if (*(uint8_t *)&local_60[12] == 1) {
                                    v61 = 0xfffffffffffffff4;
                                    do {
                                        *(uint8_t *)(local_a8 + v61 + 97) = 0;
                                        v61 = v61 + 1;
                                    } while (v61 != 0);
                                }
                                if ((uint8_t)v60 == 0) {
                                    v62 = v2->f0x110_32;
                                    v63 = v2->vt->vf7(v2);
                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 271, 0x13039fb1, 51, (uint32_t)v63, v62);
                                    v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                    v6 = 1;
                                    v7 = 271;
                                    v8 = 0xa3bc22b0;
                                    goto L_b10;
                                }
                            } else {
                                *(uint64_u *)local_60 = 0xe6bfeadcefd6e0e3;
                                *(uint32_u *)&local_60[8] = 0x7ef0e3dc;
                                *(uint8_t *)&local_60[12] = 1;
                                v64 = 0;
                                v65 = 141;
                                do {
                                    v66 = (uint64_t)local_a8 + v64;
                                    *(uint8_t *)(v66 + 85) = *(uint8_t *)(v66 + 72) + v65;
                                    v64 = v64 + 1;
                                    v65 = v65 - 1;
                                } while (v64 != 12);
                                v67 = sub_141bfe810(v2, ((uint64_t)(&local_60[13])), 0);
                                if (*(uint8_t *)&local_60[12] == 1) {
                                    v68 = 0xfffffffffffffff4;
                                    do {
                                        *(uint8_t *)(local_a8 + v68 + 97) = 0;
                                        v68 = v68 + 1;
                                    } while (v68 != 0);
                                }
                                if (__builtin_expect(!!((uint8_t)v67 == 0), 0)) {
                                    v69 = v2->f0x110_32;
                                    v70 = v2->vt->vf7(v2);
                                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 275, 0x13039fb1, 51, (uint32_t)v70, v69);
                                    v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                                    v6 = 1;
                                    v7 = 275;
                                    v8 = 0xcabc03bb;
                                    goto L_b10;
                                }
                            }
                            v2->f0x16780_32 = a3;
                            v2->f0x16778_64 = v9;
                            if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v2)), v3) == 0) {
                                v71 = v2->f0x110_32;
                                v72 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf7)(v2);
                                v2->vt->vf8(v2,   &v73);
                                *(uint32_u *)&local_a8[56] = v71;
                                *(uint32_u *)&local_a8[48] = v72;
                                *(uint32_u *)&local_a8[40] = 51;
                                *(uint32_u *)&local_a8[32] = 0xcef5b52f;
                                v74 = 4;
                                v75 = 1657;
                                v1 = v72;
                                goto L_b12;
                            }
                            *(uint64_u *)local_60 = 0;
                            sub_141897a40(0);
                            *(ptr_u *)local_60 = v2;
                            sub_141897a80(((struct s_140201750_32 *)(v2)));
                            v76 = sub_141897aa0(local_60, 0);
                            v1 = (uint32_t)v76;
                            sub_141897a40(((struct s_140201750_32 *)(v2)));
                            if ((uint8_t)v76 == 0) {
                                sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
                                v77 = NULL;
                                goto L_b17;
                            }
                            v77 = v2;
                            v2 = NULL;
                            goto L_b17;
                        }
                        v78 = v2->f0x110_32;
                        v79 = v2->vt->vf7(v2);
                        v2->vt->vf8(v2,   &v12);
                        *(uint32_u *)&local_a8[56] = v78;
                        *(uint32_u *)&local_a8[48] = v79;
                        *(uint32_u *)&local_a8[40] = 51;
                        *(uint32_u *)&local_a8[32] = 0xf7a413e;
                        v13 = 4;
                        v14 = 262;
                    }
                    sub_1402675a0(v12, v13, __noarg, v14, *(uint32_u *)&local_a8[32], *(uint32_u *)&local_a8[40]);
                    goto L_b11;
                }
                sub_1402675a0(((uint64_t)(&g_146c69ac0)), 4, __noarg, 258, 0x7e39451d, 0);
                v5 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
                v6 = 1;
                v7 = 258;
                v8 = 0x8f8c10a6;
            }
        L_b10:
            sub_1457d1ec0(v5, v6, v7, v8);
        L_b11:
            v80 = v2->f0x110_32;
            v81 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf7)(v2);
            v2->vt->vf8(v2,   &v73);
            *(uint32_u *)&local_a8[56] = v80;
            *(uint32_u *)&local_a8[48] = v81;
            *(uint32_u *)&local_a8[40] = 51;
            *(uint32_u *)&local_a8[32] = 0xc61dc9c3;
            v74 = 4;
            v75 = 1656;
            v1 = v81;
        L_b12:
            sub_1402675a0(v73, v74, __noarg, v75, *(uint32_u *)&local_a8[32], *(uint32_u *)&local_a8[40]);
            if (v4) goto L_b15;
        } else {
            v82 = v2->f0x110_32;
            v83 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf7)(v2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 1653, 0xb4896040, 51, v83, v82);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v1 = v83;
        }
        if (v3->f0x0_32 != 2) {
            v3->f0x0_32 = 1;
            v3->f0x4_32 = 0xffffffff;
            v84 = atomic_cas32((uint64_t)v3, 1, 2);
            v85 = v84 == 1;
            v86 = v85 ? 1 : (uint64_t)v84;
            if (v84 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v86);
            }
        }
    L_b15:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v2->vt->vf8(v2))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
        v77 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v77 = NULL;
        v2 = NULL;
    }
L_b17:
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    v87 = (v1 & 0xffffffffffffff00) | (uint8_t)(v77 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v77)));
    return v87;
}

struct class_14655dfd0 *class_14655dfd0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}

uint64_t class_14655dfd0__vf7(void)
{
    return 0x25a949d6;
}

uint64_t class_14655dfd0__vf8(void)
{
    return (uint64_t)&g_146c69ac0;
}

uint64_t class_14655dfd0__vf9(void)
{
    return (uint64_t)&g_1498fa224;
}

void *class_14655dfd0::vf22(void *a2)
{
    v256_t v1, v2;
    uint64_t v3, v5, v6;
    uint8_t v4;
    uint8_t local_c8[40];
    uint8_t local_a0[77];
    uint8_t local_53[75];

    v1 = *(v256_u *)&g_14655e0e0;
    v2 = *(v256_u *)&g_14655e0c0;
    *(uint32_u *)&local_a0[72] = 0xde514a50;
    *(v256_u *)&local_a0[40] = v1;
    *(v256_u *)&local_a0[8] = v2;
    *(uint8_t *)&local_a0[76] = 1;
    v3 = 0;
    v4 = 101;
    do {
        v5 = (uint64_t)local_c8 + v3;
        *(uint8_t *)(v5 + 117) = *(uint8_t *)(v5 + 48) + v4;
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v3 != 68);
    *(ptr_u *)local_a0 = local_53;
    sub_144dac8f0(a2, local_a0, 128);
    if (*(uint8_t *)&local_a0[76] == 1) {
        v6 = 0xffffffffffffffbc;
        do {
            *(uint8_t *)(local_c8 + v6 + 185) = 0;
            v6 = v6 + 1;
        } while (v6 != 0);
    }
    return a2;
}

int32_t class_14655dfd0::vf27(uint64_t a2, struct s_143ecc4b0_2 *a3)
{
    uint64_t rsi;
    void *v1, *v11, *v19, *v23, *v24, *v31, *v32, *v38, *v39, *v40, *v48, *v49, *v59, *v62;
    uint32_t v2, v7, v8, v9, v10, v12, v16;
    struct s_143ecc4b0_32 *v3;
    struct s_143ecc4b0_33 *v4;
    struct s_143ecc4b0_34 *v5;
    struct s_144d9dab0_0 *v6;
    uint64_t v13, v15, v18, v22, v28, v30, v36, v37, v42, v43, v47, v51, v52, v56, v58, v61;
    struct class_14655da20 *v14, *v17, *v20;
    uint16_t v21, v25, v29, v33, v41, v44, v50, v53, v57, v60;
    struct s_14047eb00_1 *v26;
    struct s_14047eb00_0 *v27;
    struct s_14047eb00_1 *v34;
    struct s_14047eb00_0 *v35;
    struct s_14047eb00_1 *v45;
    struct s_14047eb00_0 *v46;
    struct s_14047eb00_1 *v54;
    struct s_14047eb00_0 *v55;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint8_t local_90[80];

    v1 = (void *)((uint64_t)(uint32_t)sub_1404e0d90(this->f0x11f_8) * 88 + 0x149a46ba0);
    local_a8 = (uint64_t)v1;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69ac0)), 1, 306, 0x20574c26);
    } else {
        v2 = this->f0x16780_32;
        v3 = (struct s_143ecc4b0_32 *)this->f0x16778_64;
        v4 = (struct s_143ecc4b0_33 *)sub_14407c7c0(((struct s_14407c7c0_0 *)(a3->f0x48_64)));
        if (v4 != NULL) {
            v5 = (struct s_143ecc4b0_34 *)v4->f0x48_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                v6 = (struct s_144d9dab0_0 *)local_a8;
                v7 = (rsi & 0xffffffffffffff00) | 1;
                sub_144d9dab0(v6);
                return v7;
            }
            v8 = v2 - 1;
            *(ptr_u *)&local_90[48] = v3;
            local_a0 = v8;
            v9 = v8;
            v10 = 0;
            do {
                local_98 = (uint64_t)&g_14655da20;
                sub_140438820(local_90);
                *(uint64_u *)&local_90[16] = 0;
                *(uint32_u *)&local_90[24] = 0;
                *(uint64_u *)&local_90[32] = 0;
                *(uint32_u *)&local_90[40] = 0;
                if (v5->f0x58_32 == 0) {
                    v11 = NULL;
                } else {
                    v11 = (void *)v5->f0x50_64;
                }
                if (__builtin_expect(!!((uint8_t)((struct class_14655da20 *)(&local_98))->sub_143eccae0(v11) != 0), 1)) {
                    v12 = v3->f0x4_32;
                    local_9c = v10;
                    if (!(v12 != v3->f0x0_32)) {
                        *(ptr_u *)&local_90[72] = v5;
                        v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                        v14 = (struct class_14655da20 *)sub_144d9c140(8, v15 * 56);
                        v16 = v3->f0x4_32;
                        if (v16 != 0) {
                            v17 = (struct class_14655da20 *)v3->f0x8_64;
                            v18 = (uint64_t)v16 * 56;
                            *(uint64_u *)&local_90[56] = v15;
                            *(ptr_u *)&local_90[64] = v14;
                            v19 = ((char *)((void *)v17)) + v18;
                            v20 = v17;
                            do {
                                if (v14 == NULL) goto continue_b27;
                                v14->vt = ((struct class_14655da20_vtbl *)((void *)&g_14655da20));
                                *(uint128_u *)(((char *)((void *)v14)) + 8) = *(uint128_u *)(((char *)((void *)v20)) + 8);
                                v14->f0x18_64 = 0;
                                v14->f0x20_32 = 0;
                                v21 = v20->f0x20_16;
                                if (v21 != 0) {
                                    v14->f0x20_16 = v21;
                                    v14->f0x22_16 = v21;
                                    v22 = (uint64_t)((uint32_t)v21 << 3) * 3;
                                    v23 = (void *)sub_144d9c140(8, v22);
                                    v24 = v23;
                                    do {
                                        if (v24 != NULL) {
                                            *(uint32_u *)v24 = 0;
                                            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v24)) + 8)), 0, 0);
                                        }
                                        v24 = ((char *)(v24)) + 24;
                                        v22 = v22 - 24;
                                    } while (v22 != 0);
                                    v14->f0x18_64 = (uint64_t)v23;
                                    v25 = v14->f0x20_16;
                                    if (v25 != 0) {
                                        v26 = (struct s_14047eb00_1 *)(v20->f0x18_64 + 8);
                                        v27 = ((struct s_140008d40_0 *)(((char *)(v23)) + 8));
                                        v28 = (uint64_t)((uint32_t)v25 << 3) * 3;
                                        do {
                                            *(uint32_u *)(((char *)((void *)v27)) - 8) = *(uint32_u *)(((char *)((void *)v26)) - 8);
                                            sub_14047eb00(v27, v26);
                                            v26 = ((struct s_140008d40_0 *)(((char *)((void *)v26)) + 24));
                                            v27 = ((struct s_140008d40_0 *)(((char *)((void *)v27)) + 24));
                                            v28 = v28 - 24;
                                        } while (v28 != 0);
                                    }
                                }
                                v14->f0x28_64 = 0;
                                v14->f0x30_32 = 0;
                                v29 = v20->f0x30_16;
                                if (v29 == 0) goto continue_b27;
                                v14->f0x30_16 = v29;
                                v14->f0x32_16 = v29;
                                v30 = (uint64_t)((uint32_t)v29 << 3) * 3;
                                v31 = (void *)sub_144d9c140(8, v30);
                                v32 = v31;
                                do {
                                    if (v32 != NULL) {
                                        *(uint32_u *)v32 = 0;
                                        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v32)) + 8)), 0, 0);
                                    }
                                    v32 = ((char *)(v32)) + 24;
                                    v30 = v30 - 24;
                                } while (v30 != 0);
                                v14->f0x28_64 = (uint64_t)v31;
                                v33 = v14->f0x30_16;
                                if (v33 == 0) goto continue_b27;
                                v34 = (struct s_14047eb00_1 *)(v20->f0x28_64 + 8);
                                v35 = ((struct s_140008d40_0 *)(((char *)(v31)) + 8));
                                v36 = (uint64_t)((uint32_t)v33 << 3) * 3;
                                do {
                                    *(uint32_u *)(((char *)((void *)v35)) - 8) = *(uint32_u *)(((char *)((void *)v34)) - 8);
                                    sub_14047eb00(v35, v34);
                                    v34 = ((struct s_140008d40_0 *)(((char *)((void *)v34)) + 24));
                                    v35 = ((struct s_140008d40_0 *)(((char *)((void *)v35)) + 24));
                                    v36 = v36 - 24;
                                } while (v36 != 0);
                            continue_b27:
                                v20 = ((struct class_14655da20 *)(((char *)((void *)v20)) + 56));
                                v14 = ((struct class_14655da20 *)(((char *)((void *)v14)) + 56));
                            } while (v20 != v19);
                            v9 = local_a0;
                            v3 = ((struct s_143ecc4b0_32 *)(*(ptr_u *)&local_90[48]));
                            v14 = ((struct class_14655da20 *)(*(ptr_u *)&local_90[64]));
                            v15 = *(uint64_u *)&local_90[56];
                            for (;;) {
                                v17->vt->vf0_deleting_dtor(v17, 0);
                                rsi = v18 - 56;
                                if (v18 != 56) {
                                    v17 = ((struct class_14655da20 *)(((char *)((void *)v17)) + 56));
                                    v18 = rsi;
                                } else {
                                    break;
                                }
                            }
                        }
                        v37 = v3->f0x8_64;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        v3->f0x8_64 = (uint64_t)v14;
                        v3->f0x0_32 = v15;
                        v13 = v3->f0x4_32;
                        v5 = ((struct s_143ecc4b0_34 *)(*(ptr_u *)&local_90[72]));
                    } else {
                        v13 = v12;
                        v14 = (struct class_14655da20 *)v3->f0x8_64;
                    }
                    v3->f0x4_32 = v13 + 1;
                    if (v14 != NULL) {
                        v38 = ((char *)((void *)v14)) + (uint64_t)(uint32_t)v13 * 56;
                        *(ptr_u *)v38 = (void *)&g_14655da20;
                        *(uint128_u *)(((char *)(v38)) + 8) = *(uint128_u *)local_90;
                        v39 = ((char *)(v38)) + 24;
                        *(uint64_u *)v39 = 0;
                        v40 = ((char *)(v38)) + 32;
                        *(uint32_u *)v40 = 0;
                        v41 = *(uint16_u *)&local_90[24];
                        if (v41 != 0) {
                            *(uint16_u *)v40 = v41;
                            *(uint16_u *)(((char *)(v38)) + 34) = v41;
                            v42 = (uint64_t)((uint32_t)v41 << 3) * 3;
                            v43 = sub_144d9c140(8, v42);
                            rsi = v43;
                            do {
                                if (rsi != 0) {
                                    *(uint32_u *)rsi = 0;
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(rsi + 8)), 0, 0);
                                }
                                rsi = rsi + 24;
                                v42 = v42 - 24;
                            } while (v42 != 0);
                            *(uint64_u *)v39 = v43;
                            v44 = *(uint16_u *)v40;
                            if (v44 != 0) {
                                v45 = (struct s_14047eb00_1 *)(*(uint64_u *)&local_90[16] + 8);
                                v46 = (struct s_14047eb00_0 *)(v43 + 8);
                                v47 = (uint64_t)((uint32_t)v44 << 3) * 3;
                                for (;;) {
                                    *(uint32_u *)(((char *)((void *)v46)) - 8) = *(uint32_u *)(((char *)((void *)v45)) - 8);
                                    sub_14047eb00(v46, v45);
                                    rsi = v47 - 24;
                                    if (v47 != 24) {
                                        v45 = ((struct s_140008d40_0 *)(((char *)((void *)v45)) + 24));
                                        v46 = ((struct s_140008d40_0 *)(((char *)((void *)v46)) + 24));
                                        v47 = rsi;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                        v48 = ((char *)(v38)) + 40;
                        *(uint64_u *)v48 = 0;
                        v49 = ((char *)(v38)) + 48;
                        *(uint32_u *)v49 = 0;
                        v50 = *(uint16_u *)&local_90[40];
                        if (v50 != 0) {
                            *(uint16_u *)v49 = v50;
                            *(uint16_u *)(((char *)(v38)) + 50) = v50;
                            v51 = (uint64_t)((uint32_t)v50 << 3) * 3;
                            v52 = sub_144d9c140(8, v51);
                            rsi = v52;
                            do {
                                if (rsi != 0) {
                                    *(uint32_u *)rsi = 0;
                                    sub_1401bd1f0(((struct s_140008d40_0 *)(rsi + 8)), 0, 0);
                                }
                                rsi = rsi + 24;
                                v51 = v51 - 24;
                            } while (v51 != 0);
                            *(uint64_u *)v48 = v52;
                            v53 = *(uint16_u *)v49;
                            if (v53 != 0) {
                                v54 = (struct s_14047eb00_1 *)(*(uint64_u *)&local_90[32] + 8);
                                v55 = (struct s_14047eb00_0 *)(v52 + 8);
                                v56 = (uint64_t)((uint32_t)v53 << 3) * 3;
                                for (;;) {
                                    *(uint32_u *)(((char *)((void *)v55)) - 8) = *(uint32_u *)(((char *)((void *)v54)) - 8);
                                    sub_14047eb00(v55, v54);
                                    rsi = v56 - 24;
                                    if (v56 != 24) {
                                        v54 = ((struct s_140008d40_0 *)(((char *)((void *)v54)) + 24));
                                        v55 = ((struct s_140008d40_0 *)(((char *)((void *)v55)) + 24));
                                        v56 = rsi;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    v10 = local_9c + 1;
                }
                local_98 = (uint64_t)&g_14655da20;
                v57 = *(uint16_u *)&local_90[42];
                if (v57 != 0) {
                    v58 = *(uint64_u *)&local_90[32];
                    rsi = (uint64_t)((uint32_t)v57 << 3) * 0xfffffffffffffffd;
                    v59 = (void *)8;
                    for (;;) {
                        sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v59)) + v58)));
                        if (rsi + (uint64_t)v59 != -16) {
                            v59 = ((char *)(v59)) + 24;
                        } else {
                            break;
                        }
                    }
                    if (v58 != 0) {
                        sub_144d9c130(v58);
                    }
                }
                v60 = *(uint16_u *)&local_90[26];
                if (v60 == 0) goto continue_b62;
                v61 = *(uint64_u *)&local_90[16];
                rsi = (uint64_t)((uint32_t)v60 << 3) * 0xfffffffffffffffd;
                v62 = (void *)8;
                for (;;) {
                    sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v62)) + v61)));
                    if (rsi + (uint64_t)v62 != -16) {
                        v62 = ((char *)(v62)) + 24;
                    } else {
                        break;
                    }
                }
                if (v61 != 0) {
                    sub_144d9c130(v61);
                }
            continue_b62:
                v5 = (struct s_143ecc4b0_34 *)v5->f0x30_64;
            } while (v5 != NULL && v9 >= v10);
            v6 = (struct s_144d9dab0_0 *)local_a8;
            v7 = (rsi & 0xffffffffffffff00) | 1;
            sub_144d9dab0(v6);
            return v7;
        }
        sub_1402675a0(((uint64_t)(&g_146c69ac0)), 4, __noarg, 309, 0x4bbeb329, 0);
    }
    v6 = (struct s_144d9dab0_0 *)local_a8;
    v7 = 0;
    sub_144d9dab0(v6);
    return v7;
}

uint64_t class_14655dfd0__vf28(uint64_t a1, struct s_143ecca70_1 *a2, uint64_t a3, void *a4)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_143da5f80(a2, ((void *)("NotAllowed")), ((void *)("Privilege"))) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69ac0)), 5, 177, 0x9eb3b7);
        v1 = (void *)a2->f0x8_64;
        if (v1 == NULL) {
            v2 = 0xe1c8a52d;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, v1,   &v2);
        }
    } else {
        v2 = 0x22384bfc;
    }
    *(uint32_u *)a4 = v2;
    return v2;
}

int32_t class_14655da20::sub_143eccae0(void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct class_14633d7c0 *v3;
    uint8_t local_30[16];

    sub_140467f00(local_30);
    if (a2 == NULL) {
        if ((uint8_t)sub_141a93200(((struct s_140468000_0 *)(local_30)), 0, 0) == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)this->sub_143eccb70(((struct s_140468000_0 *)(local_30)));
        }
    } else {
        v2 = strlen(a2);
        if ((uint8_t)sub_141a93200(((struct s_140468000_0 *)(local_30)), a2, (uint32_t)v2) != 0) {
            v1 = (uint32_t)this->sub_143eccb70(((struct s_140468000_0 *)(local_30)));
        } else {
            v1 = 0;
        }
    }
    v3 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_30[8]));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf1(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf2(v3);
            }
        }
    }
    return v1;
}

int8_t class_14655da20::sub_143eccb70(struct s_140468000_0 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;
    void *v5;
    uint8_t local_58[64];

    *(v256_u *)&local_58[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_58 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_1428d5590(a2, ((void *)("id"))) != 0) {
        if ((uint8_t)sub_140467d60(a2, ((void *)("id")), local_58, 64) == 0) {
            sub_1402675a0(((uint64_t)(&g_146c69ac0)), 4, __noarg, 239, 0xdfe6aa43, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
            v2 = 1;
            v3 = 239;
            v4 = 0x843282d0;
            sub_1457d1ec0(v1, v2, v3, v4);
            return 0;
        }
    }
    if ((uint8_t)sub_143ecccb0(local_58, ((struct s_14114d230_0 *)(((char *)((void *)this)) + 8))) == 0) {
        sub_1402675a0(((uint64_t)(&g_146c69ac0)), 4, __noarg, 240, 0x32d168ac, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
        v2 = 1;
        v3 = 240;
        v4 = 0xda315c3e;
        sub_1457d1ec0(v1, v2, v3, v4);
        return 0;
    }
    sub_143ecce00(a2, ((struct s_140123730_33 *)(((char *)((void *)this)) + 24)));
    v5 = ((char *)((void *)this)) + 40;
    sub_143ecd1d0(((uint64_t)(a2)), ((void *)("lay")), ((struct s_140123730_33 *)(v5)));
    sub_143ecd1d0(((uint64_t)(a2)), ((void *)("cdata")), ((struct s_140123730_33 *)(v5)));
    sub_143ecd1d0(((uint64_t)(a2)), ((void *)("flags")), ((struct s_140123730_33 *)(v5)));
    return 1;
}

int8_t sub_143ecccb0(void *a1, struct s_14114d230_0 *a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6;

    *(uint128_u *)a2 = 0;
    if (a1 == NULL) {
        sub_1402675a0(((uint64_t)(&g_146c69ac0)), 4, __noarg, 41, 0x559bfa95, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
        v2 = 1;
        v3 = 41;
        v4 = 0x3acbce85;
    } else if (strlen(a1) != 24) {
        v5 = sub_14114d230(a2, a1);
        if ((uint8_t)v5 != 0) {
            return 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69ac0, 4, __noarg, 49, 0x187b3c1, 8, a1);
        v1 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
        v2 = 1;
        v3 = 49;
        v4 = 0xc6e136b4;
    } else {
        v6 = sub_1412da520(a1, ((void *)("%08x%08x%08x")), a2, ((char *)((void *)a2)) + 4, ((char *)((void *)a2)) + 8);
        if ((uint32_t)v6 == 3) {
            return 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69ac0, 4, __noarg, 45, 0x11fdd4ce, 8, a1);
        v1 = (struct s_1457d1ec0_0 *)&g_146c69ac0;
        v2 = 1;
        v3 = 45;
        v4 = 0x895b368;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_143ecce00(struct s_140468000_0 *a1, struct s_143ecce00_1 *a2)
{
    uint64_t v1, v4, v6, v8, v9, v15, v17;
    int16_t v2, v13;
    void *v3, *v5, *v7, *v10, *v11, *v12, *v16;
    struct s_1403c9020_0 *v14;
    struct class_14633d7c0 *v18;
    uint32_t v19, v20, v22, v23;
    struct class_14633d7c0 *v21;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[16];
    uint8_t local_98[64];

    sub_140467f00(local_b8);
    sub_140467f00(local_d8);
    if ((uint8_t)sub_140467df0(a1, ((void *)("loc")), ((struct s_140467df0_2 *)(local_b8))) != 0) {
        if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_b8)), ((struct s_140468000_0 *)(local_d8))) != 0) {
            do {
                local_f0 = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_e8)), 0, 0);
                sub_141be6400(((struct s_140468000_0 *)(local_d8)), local_98, 64);
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v1);
                local_f0 = v1;
                if ((uint32_t)v1 == 0) goto continue_b21;
                if ((uint8_t)sub_1428d58a0(((struct s_140468000_0 *)(local_d8)), ((struct s_140008d40_0 *)(local_e8))) == 0) goto continue_b21;
                v2 = a2->f0x8_16;
                v3 = (void *)a2->f0x0_64;
                if (v2 != a2->f0xa_16) {
                    v4 = v2;
                    v5 = v3;
                } else {
                    v6 = (uint64_t)v2 << 3;
                    v5 = (void *)sub_144d9c140(8, (v6 + 128) * 3);
                    if (v2 != 0) {
                        v7 = ((char *)(v3)) + 8;
                        v8 = v6 + ((uint64_t)v2 << 4);
                        v9 = 0;
                        do {
                            v10 = ((char *)(v5)) + v9;
                            if (v10 != NULL) {
                                v11 = ((char *)(v7)) + v9;
                                *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) - 8);
                                *(uint128_u *)(((char *)(v10)) + 8) = *(uint128_u *)v11;
                                *(uint128_u *)v11 = 0;
                            }
                            v9 = v9 + 24;
                        } while (v8 != v9);
                    }
                    local_f8 = v2;
                    v12 = ((char *)(v5)) + (uint64_t)v2 * 24;
                    if (v5 != NULL) {
                        *(uint32_u *)v12 = 0;
                        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 8)), 0, 0);
                    }
                    *(uint32_u *)(((char *)(v12)) + 24) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 32)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 48) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 56)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 72) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 80)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 96) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 104)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 120) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 128)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 144) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 152)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 168) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 176)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 192) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 200)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 216) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 224)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 240) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 248)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 264) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 272)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 288) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 296)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 312) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 320)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 336) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 344)), 0, 0);
                    *(uint32_u *)(((char *)(v12)) + 360) = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 368)), 0, 0);
                    v13 = a2->f0xa_16;
                    if (v13 != 0) {
                        v14 = ((struct s_140008d40_0 *)(((char *)(v3)) + 8));
                        v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
                        do {
                            sub_1403c9020(v14);
                            v14 = ((struct s_140008d40_0 *)(((char *)((void *)v14)) + 24));
                            v15 = v15 - 24;
                        } while (v15 != 0);
                    }
                    if (v3 != NULL) {
                        sub_144d9c130(((uint64_t)(v3)));
                    }
                    a2->f0xa_16 = (uint32_t)local_f8 + 16;
                    a2->f0x0_64 = (uint64_t)v5;
                    v4 = a2->f0x8_16;
                }
                a2->f0x8_16 = v4 + 1;
                v16 = ((char *)(v5)) + (uint64_t)(uint16_t)v4 * 24;
                *(uint32_u *)v16 = local_f0;
                sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v16)) + 8)), ((struct s_140008d40_0 *)(local_e8)));
            continue_b21:
                v17 = sub_140467f40(((struct s_140467f40_0 *)(local_d8)), ((struct s_140468000_0 *)(local_d8)));
                sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
            } while ((uint8_t)v17 != 0);
        }
    }
    v18 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_d8[8]));
    if (v18 != NULL) {
        v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
        if (v19 == 1) {
            v18->vt->vf1(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                v18->vt->vf2(v18);
            }
        }
    }
    v21 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_b8[8]));
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            v21->vt->vf1(v21);
            v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
            if (v23 == 1) {
                v21->vt->vf2(v21);
            }
        }
    }
    return;
}

void sub_143ecd1d0(uint64_t a1, void *a2, struct s_143ecd1d0_2 *a3)
{
    uint64_t v1, v4, v6, v8, v9, v15, v17;
    int16_t v2, v13;
    void *v3, *v5, *v7, *v10, *v11, *v12, *v16;
    struct s_1403c9020_0 *v14;
    struct class_14633d7c0 *v18;
    uint32_t v19, v20, v22, v23;
    struct class_14633d7c0 *v21;
    uint64_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_b8[16];
    uint8_t local_98[64];

    sub_140467f00(local_b8);
    sub_140467f00(local_d8);
    if (a2 != NULL) {
        if ((uint8_t)sub_140467df0(((struct s_140468000_0 *)(a1)), a2, ((struct s_140467df0_2 *)(local_b8))) == 0) goto L_b25;
        a1 = (uint64_t)local_b8;
    }
    if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(a1)), ((struct s_140468000_0 *)(local_d8))) != 0) {
        do {
            local_f0 = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_e8)), 0, 0);
            sub_141be6400(((struct s_140468000_0 *)(local_d8)), local_98, 64);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_98,   &v1);
            local_f0 = v1;
            if ((uint32_t)v1 == 0) goto continue_b24;
            if ((uint8_t)sub_1428d58a0(((struct s_140468000_0 *)(local_d8)), ((struct s_140008d40_0 *)(local_e8))) == 0) goto continue_b24;
            v2 = a3->f0x8_16;
            v3 = (void *)a3->f0x0_64;
            if (v2 != a3->f0xa_16) {
                v4 = v2;
                v5 = v3;
            } else {
                v6 = (uint64_t)v2 << 3;
                v5 = (void *)sub_144d9c140(8, (v6 + 128) * 3);
                if (v2 != 0) {
                    v7 = ((char *)(v3)) + 8;
                    v8 = v6 + ((uint64_t)v2 << 4);
                    v9 = 0;
                    do {
                        v10 = ((char *)(v5)) + v9;
                        if (v10 != NULL) {
                            v11 = ((char *)(v7)) + v9;
                            *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) - 8);
                            *(uint128_u *)(((char *)(v10)) + 8) = *(uint128_u *)v11;
                            *(uint128_u *)v11 = 0;
                        }
                        v9 = v9 + 24;
                    } while (v8 != v9);
                }
                local_f8 = v2;
                v12 = ((char *)(v5)) + (uint64_t)v2 * 24;
                if (v5 != NULL) {
                    *(uint32_u *)v12 = 0;
                    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 8)), 0, 0);
                }
                *(uint32_u *)(((char *)(v12)) + 24) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 32)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 48) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 56)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 72) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 80)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 96) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 104)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 120) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 128)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 144) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 152)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 168) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 176)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 192) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 200)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 216) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 224)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 240) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 248)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 264) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 272)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 288) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 296)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 312) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 320)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 336) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 344)), 0, 0);
                *(uint32_u *)(((char *)(v12)) + 360) = 0;
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v12)) + 368)), 0, 0);
                v13 = a3->f0xa_16;
                if (v13 != 0) {
                    v14 = ((struct s_140008d40_0 *)(((char *)(v3)) + 8));
                    v15 = (uint64_t)((uint32_t)v13 << 3) * 3;
                    do {
                        sub_1403c9020(v14);
                        v14 = ((struct s_140008d40_0 *)(((char *)((void *)v14)) + 24));
                        v15 = v15 - 24;
                    } while (v15 != 0);
                }
                if (v3 != NULL) {
                    sub_144d9c130(((uint64_t)(v3)));
                }
                a3->f0xa_16 = (uint32_t)local_f8 + 16;
                a3->f0x0_64 = (uint64_t)v5;
                v4 = a3->f0x8_16;
            }
            a3->f0x8_16 = v4 + 1;
            v16 = ((char *)(v5)) + (uint64_t)(uint16_t)v4 * 24;
            *(uint32_u *)v16 = local_f0;
            sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v16)) + 8)), ((struct s_140008d40_0 *)(local_e8)));
        continue_b24:
            v17 = sub_140467f40(((struct s_140467f40_0 *)(local_d8)), ((struct s_140468000_0 *)(local_d8)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        } while ((uint8_t)v17 != 0);
    }
L_b25:
    v18 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_d8[8]));
    if (v18 != NULL) {
        v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
        if (v19 == 1) {
            v18->vt->vf1(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                v18->vt->vf2(v18);
            }
        }
    }
    v21 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_b8[8]));
    if (v21 != NULL) {
        v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
        if (v22 == 1) {
            v21->vt->vf1(v21);
            v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
            if (v23 == 1) {
                v21->vt->vf2(v21);
            }
        }
    }
    return;
}

int8_t sub_143ecd5a0(struct s_14114d230_0 *a1, void *a2)
{
    sub_140438820(a1);
    return sub_143ecccb0(a2, a1);
}

void sub_143ecd5d0(struct s_143ecd5d0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb),   &v2);
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_143ecd610(struct s_143ecd610_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    v1 = a1->f0x8_64;
    local_10 = 0;
    sub_1412da520(((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), ((void *)("%I64d")), &local_10);
    return local_10;
}

int8_t sub_143ecd660(struct s_143ecd660_0 *a1, void *a2)
{
    void *v1;
    bool v2;

    *(uint64_u *)a2 = 0;
    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)sub_1412da520(((void *)((int8_t)a1->f0x17_8 < 0 ? (uint64_t)&a1->f0x8_64 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb))), ((void *)("%I64d")), a2, v1)   == 1;
    return v2;
}

int32_t sub_143ecd6b0(void *a1, void *a2)
{
    if (__builtin_expect(!!(*(uint32_u *)a1 != *(uint32_u *)a2), 0)) {
        return 0;
    }
    return sub_14221cc00(((struct s_140008d40_0 *)(((char *)(a1)) + 8)), ((struct s_140008d40_0 *)(((char *)(a2)) + 8)));
}

void *sub_143ecd6d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a2 == 0) {
        return NULL;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    while (*(uint32_u *)a1 != a3) {
        if (v1 == 24) {
            return NULL;
        }
        a1 = ((char *)(a1)) + 24;
        v1 = v1 - 24;
    }
    return ((char *)(a1)) + 8;
}

void *sub_143ecd700(struct s_143ecd700_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1411da0d0(((void *)(a1->f0x28_64)), a1->f0x30_16, a2)));
    if (v1 == 0) {
        return sub_143ecd6d0(((void *)(a1->f0x18_64)), a1->f0x20_16, a2);
    }
    return (void *)(v1 + 8);
}

void sub_143ecd750(void *a1, uint16_t a2, void *a3, uint32_t a4)
{
    struct s_143ecd5d0_0 *v1;

    v1 = (struct s_143ecd5d0_0 *)sub_1411da0d0(a1, a2, a4);
    if (v1 == NULL) {
        *(uint32_u *)a3 = 0;
        return;
    }
    sub_143ecd5d0(v1, a3); return;
}

uint64_t sub_143ecd790(void *a1, uint16_t a2)
{
    struct s_143ecd610_0 *v1;

    v1 = (struct s_143ecd610_0 *)sub_1411da0d0(a1, a2, 0x7c2387eb);
    if (v1 == NULL) {
        return 0;
    }
    return sub_143ecd610(v1);
}

void sub_143ecd7c0(void *a1, uint16_t a2, struct s_14114d230_0 *a3)
{
    struct s_143ecd7c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143ecd7c0_32 *)sub_1411da0d0(a1, a2, 0xae4e691f);
    if (v1 == NULL) {
        sub_140438820(a3); return;
    }
    v2 = v1->f0x8_64;
    sub_143ecd5a0(a3, ((void *)((int8_t)v1->f0x17_8 < 0 ? (uint64_t)&v1->f0x8_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb)))); return;
}

int32_t sub_143ecd820(struct s_143ecd820_0 *a1, struct s_143ecd820_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint16_t v3, v4;
    uint64_t v5, v8, v11, v12, v13;
    void *v6, *v7, *v9, *v10;
    bool v14;

    v1 = movemask64x2(v_eq64x2(v_zext32to64x2(a1->f0x8_64), v_zext32to64x2(a2->f0x8_64)));
    if ((v1 & 1) == 0 || v1 >> 1 == 0) {
        return 0;
    }
    if (a1->f0x10_32 != a2->f0x10_32) {
        return 0;
    }
    v2 = a1->f0x14_32;
    if (v2 != a2->f0x14_32) {
        return 0;
    }
    v3 = a1->f0x20_16;
    if (v3 != a2->f0x20_16) {
        return 0;
    }
    v4 = a1->f0x30_16;
    if (v4 != a2->f0x30_16) {
        return 0;
    }
    if (v3 == 0) {
        v5 = v2;
    } else {
        v6 = (void *)a1->f0x18_64;
        v7 = (void *)a2->f0x18_64;
        v8 = v3;
        do {
            v5 = sub_143ecd6b0(v6, v7);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            v6 = ((char *)(v6)) + 24;
            v7 = ((char *)(v7)) + 24;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v4 == 0), 0)) {
        return (v5 & 0xffffffffffffff00) | 1;
    }
    v9 = (void *)a1->f0x28_64;
    v10 = (void *)a2->f0x28_64;
    v11 = (uint64_t)v4 - 1;
    do {
        v12 = sub_143ecd6b0(v9, v10);
        v13 = v11 - 1;
        v14 = v11 != 0;
        if ((uint8_t)v12 == 0) {
            return v12;
        }
        v9 = ((char *)(v9)) + 24;
        v10 = ((char *)(v10)) + 24;
        v11 = v13;
    } while (v14);
    return v12;
}
