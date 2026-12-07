#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145c4aa30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621a70.h"
#include "americas/src/sub_story/game/network/network_141b83c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d49650.h"
#include "americas/src/sub_story/game/scene/scene_141e4a500.h"
#include "americas/src/sub_story/game/physics/physics_14405b4d0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1459cffa0.h"
#include "americas/src/sub_story/game/scene/scene_145c4b0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c82870.h"

int32_t sub_145c4aa30(uint64_t a1)
{
    uint64_t v1, v10;
    struct s_14056eb30_0 *v2;
    struct s_14056eb30_0 *v3;
    void *v4;
    struct s_14056eb30_0 *v5;
    struct s_14056eb30_0 *v6;
    struct s_14056eb30_0 *v7;
    struct s_14056eb30_0 *v8;
    uint32_t v9;
    uint8_t local_948[24];
    uint8_t local_930[24];
    uint8_t local_918[24];
    uint8_t local_900[24];
    uint8_t local_8e8[24];
    uint8_t local_8d0[24];
    uint8_t local_8b8[24];
    uint8_t local_8a0[24];
    uint8_t local_888[24];
    uint8_t local_870[24];
    uint8_t local_858[24];
    uint8_t local_840[24];
    uint8_t local_828[24];
    uint8_t local_810[24];
    uint8_t local_7f8[24];
    uint8_t local_7e0[24];
    uint8_t local_7c8[24];
    uint8_t local_7b0[24];
    uint8_t local_798[24];
    uint8_t local_780[24];
    uint8_t local_768[24];
    uint8_t local_750[24];
    uint8_t local_738[24];
    uint8_t local_720[24];
    uint8_t local_708[24];
    uint8_t local_6f0[24];
    uint8_t local_6d8[24];
    uint8_t local_6c0[24];
    uint8_t local_6a8[24];
    uint8_t local_690[24];
    uint8_t local_678[24];
    uint8_t local_660[24];
    uint8_t local_648[24];
    uint8_t local_630[24];
    uint8_t local_618[24];
    uint8_t local_600[24];
    uint8_t local_5e8[24];
    uint8_t local_5d0[24];
    uint8_t local_5b8[24];
    uint8_t local_5a0[24];
    uint8_t local_588[24];
    uint8_t local_570[24];
    uint8_t local_558[24];
    uint8_t local_540[24];
    uint8_t local_528[24];
    uint8_t local_510[24];
    uint8_t local_4f8[24];
    uint8_t local_4e0[24];
    uint8_t local_4c8[24];
    uint8_t local_4b0[24];
    uint8_t local_498[24];
    uint8_t local_480[24];
    uint8_t local_468[24];
    uint8_t local_450[24];
    uint8_t local_438[24];
    uint8_t local_420[24];
    uint8_t local_408[24];
    uint8_t local_3f0[24];
    uint8_t local_3d8[24];
    uint8_t local_3c0[24];
    uint8_t local_3a8[24];
    uint8_t local_390[24];
    uint8_t local_378[24];
    uint8_t local_360[24];
    uint8_t local_348[24];
    uint8_t local_330[24];
    uint8_t local_318[24];
    uint8_t local_300[24];
    uint8_t local_2e8[24];
    uint8_t local_2d0[24];
    uint8_t local_2b8[24];
    uint8_t local_2a0[24];
    uint8_t local_288[24];
    uint8_t local_270[24];
    uint8_t local_258[24];
    uint8_t local_240[24];
    uint8_t local_228[24];
    uint8_t local_210[24];
    uint8_t local_1f8[24];
    uint8_t local_1e0[24];
    uint8_t local_1c8[24];
    uint8_t local_1b0[24];
    uint8_t local_198[24];
    uint8_t local_180[24];
    uint8_t local_168[24];
    uint8_t local_150[40];
    uint64_t local_128;

    sub_145c82870(local_948);
    memset(&local_128, 0, 260);
    if (strchr(a1, 46) != 0) {
        sub_140643cd0();
        sub_141d49b50(&local_128, 260, a1);
        v1 = (uint64_t)&local_128;
    } else {
        v1 = a1;
    }
    v2 = (struct s_14056eb30_0 *)sub_140643cd0();
    if ((uint8_t)sub_14056eb10(v2, v1, "zmt") == 0) {
        v3 = (struct s_14056eb30_0 *)sub_140643cd0();
        if ((uint8_t)sub_14056eb10(v3, v1, "meta") != 0) {
            v4 = (void *)"meta";
        } else {
            v5 = (struct s_14056eb30_0 *)sub_140643cd0();
            if ((uint8_t)sub_14056eb10(v5, v1, "pso.meta") != 0) {
                v4 = (void *)"pso.meta";
            } else {
                v6 = (struct s_14056eb30_0 *)sub_140643cd0();
                if ((uint8_t)sub_14056eb10(v6, v1, "xml") != 0) {
                    v4 = (void *)"xml";
                } else {
                    v7 = (struct s_14056eb30_0 *)sub_140643cd0();
                    if ((uint8_t)sub_14056eb10(v7, v1, "json") != 0) {
                        v4 = (void *)"json";
                    } else {
                        v8 = (struct s_14056eb30_0 *)sub_140643cd0();
                        if ((uint8_t)sub_14056eb10(v8, v1, &g_14678d1bb) == 0) {
                            v9 = 0;
                            sub_145c4b0a0(local_948);
                            return v9;
                        }
                        v4 = (void *)&g_14678d1bb;
                    }
                }
            }
        }
    } else {
        v4 = (void *)"zmt";
    }
    if ((uint8_t)sub_145c4b020(v1, v4, local_948) == 0) {
        v9 = 0;
        sub_145c4b0a0(local_948);
        return v9;
    }
    sub_141e4a580(local_948);
    sub_141e4aae0(local_930);
    sub_141e4b040(local_918);
    sub_141e4b5a0(local_900);
    sub_141e4bb00(local_8e8);
    sub_141e4c060(local_8d0);
    sub_141e4c5c0(local_8b8);
    sub_141e4cb20(local_8a0);
    sub_141e4d080(local_888);
    sub_141e4d5e0(local_870);
    sub_141e4db40(local_858);
    sub_141e4e0a0(local_840);
    sub_141e4e600(local_828);
    sub_141e4eb60(local_7f8);
    sub_141e4f0c0(local_7e0);
    sub_141e4f620(local_810);
    sub_141e4fb80(local_7c8);
    sub_141e500e0(local_7b0);
    sub_141e50640(local_798);
    sub_141e50ba0(local_780);
    sub_141e51100(local_768);
    sub_141e51660(local_750);
    sub_141e51bc0(local_738);
    sub_141e52120(local_720);
    sub_141e52680(local_708);
    sub_141e52be0(local_6f0);
    sub_141e53140(local_6d8);
    sub_141e536a0(local_6c0);
    sub_141e53c00(local_6a8);
    sub_141e54160(local_690);
    sub_141e546c0(local_678);
    sub_141e54c20(local_660);
    sub_141e55180(local_648);
    sub_141e556e0(local_630);
    sub_141e55c40(local_618);
    sub_141e561a0(local_600);
    sub_141e56700(local_5e8);
    sub_141e56c60(local_5d0);
    sub_141e571c0(local_5b8);
    sub_141e57720(local_5a0);
    sub_141e57c80(local_588);
    sub_141e581e0(local_570);
    sub_141e58740(local_558);
    sub_141e58ca0(local_540);
    sub_141e59200(local_528);
    sub_141e59760(local_510);
    sub_141e59cc0(local_4f8);
    sub_141e5a220(local_4e0);
    sub_141e5a780(local_4c8);
    sub_141e5ace0(local_4b0);
    sub_141e5b240(local_498);
    sub_141e5b7a0(local_480);
    sub_141e5bd00(local_468);
    sub_141e5c260(local_450);
    sub_141e5c7c0(local_438);
    sub_141e5cd20(local_420);
    sub_141e5d280(local_408);
    sub_141e5d7e0(local_3f0);
    sub_141e5dd40(local_3d8);
    sub_141e5e2a0(local_3c0);
    sub_141e5e800(local_3a8);
    sub_141e5ed60(local_390);
    sub_141e5f2c0(local_378);
    sub_141e5f820(local_360);
    sub_141e5fd80(local_348);
    sub_141e602e0(local_330);
    sub_141e60840(local_318);
    sub_141e60da0(local_300);
    sub_141e61300(local_2e8);
    sub_141e61860(local_2d0);
    sub_141e61dc0(local_2b8);
    sub_141e62320(local_2a0);
    sub_141e62880(local_288);
    sub_141e62de0(local_270);
    sub_141e63340(local_258);
    sub_141e638a0(local_240);
    sub_141e63e00(local_228);
    sub_141e64360(local_210);
    sub_141e648c0(local_1f8);
    sub_141e64e20(local_1e0);
    sub_141e65380(local_1c8);
    sub_141e658e0(local_1b0);
    sub_141e65e40(local_198);
    sub_141e663a0(local_180);
    sub_141e66900(local_168);
    sub_141e66e60(local_150);
    v10 = sub_144fb5bf0(a1, 0xffffffff);
    local_128 = v10;
    sub_141b83c60(&g_149e2db48, &local_128);
    sub_144fb0750(v10);
    sub_141e4a500();
    v9 = (v10 & 0xffffffffffffff00) | 1;
    sub_145c4b0a0(local_948);
    return v9;
}

int8_t sub_145c4b020(void *a1, void *a2, uint64_t a3)
{
    uint8_t local_b8[9];
    uint8_t local_a0[127];

    sub_145c4b080(local_b8);
    *(uint8_t *)&local_b8[8] = *(uint8_t *)&local_b8[8] | 1;
    *(uint64_u *)local_a0 = a3;
    *(uint64_u *)&local_a0[8] = 0;
    *(uint32_u *)&local_a0[120] = 0;
    *(uint32_u *)&local_a0[123] = 0;
    return sub_141621a70(local_b8, a1, a2, local_a0);
}

void sub_145c4b080(struct s_145c4b080_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146ca1b38;
    return;
}
