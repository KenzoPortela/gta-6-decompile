#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145dec0c0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1402e3a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140da07b0.h"
#include "americas/src/sub_story/game/audio/audio_141079810.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/physics/physics_1420b15a0.h"
#include "americas/src/sub_story/game/physics/physics_1420b15d0.h"
#include "americas/src/sub_story/game/physics/physics_1420b1600.h"
#include "americas/src/sub_story/game/physics/physics_1420b1630.h"
#include "americas/src/sub_story/game/physics/physics_1420b1660.h"
#include "americas/src/sub_story/game/physics/physics_1420b1690.h"
#include "americas/src/sub_story/game/physics/physics_1420b16c0.h"
#include "americas/src/sub_story/game/physics/physics_1420b16f0.h"
#include "americas/src/sub_story/game/physics/physics_1420b1720.h"
#include "americas/src/sub_story/game/physics/physics_1420b1750.h"
#include "americas/src/sub_story/game/physics/physics_1420b1780.h"
#include "americas/src/sub_story/game/physics/physics_1420b17b0.h"
#include "americas/src/sub_story/game/physics/physics_1420b17e0.h"
#include "americas/src/sub_story/game/physics/physics_1420b1810.h"
#include "americas/src/sub_story/game/scene/scene_144116800.h"
#include "americas/src/sub_story/game/scene/scene_144116820.h"
#include "americas/src/sub_story/game/scene/scene_144116850.h"
#include "americas/src/sub_story/game/scene/scene_144116880.h"
#include "americas/src/sub_story/game/scene/scene_1441168b0.h"
#include "americas/src/sub_story/game/scene/scene_1441168e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1457907c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c50.h"
#include "americas/src/sub_story/game/task/ai_1457b7320.h"
#include "americas/src/sub_story/game/task/ai_1457b7fb0.h"
#include "americas/src/sub_story/game/task/ai_1457f0030.h"
#include "americas/src/sub_story/game/task/ai_1457f0090.h"
#include "americas/src/sub_story/game/task/ai_1457f0180.h"
#include "americas/src/sub_story/game/task/ai_1457f01b0.h"
#include "americas/src/sub_story/game/task/ai_1457f6ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805170.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805200.h"
#include "americas/src/sub_story/game/frontend/frontend_145805290.h"
#include "americas/src/sub_story/game/frontend/frontend_145809df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458140c0.h"
#include "americas/src/sub_story/game/audio/audio_145822050.h"
#include "americas/src/sub_story/game/task/ai_145827960.h"
#include "americas/src/sub_story/game/system/system_145827bf0.h"
#include "americas/src/sub_story/game/system/system_145827c20.h"
#include "americas/src/sub_story/game/system/system_145827c50.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_145decb10.h"
#include "americas/src/sub_story/game/network/network_145decb40.h"
#include "americas/src/sub_story/game/network/network_145decb70.h"
#include "americas/src/sub_story/game/network/network_145decba0.h"

void sub_145dec0c0(struct class_1465a8b10 *a1, struct s_145dec0c0_1 *a2)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26;
    struct s_145dec0c0_33 *v2, *v4;
    uint8_t local_361[1];
    uint8_t local_360[32];
    uint8_t local_340[32];
    uint8_t local_320[32];
    uint8_t local_300[32];
    uint8_t local_2e0[32];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_280[32];
    uint8_t local_260[32];
    uint8_t local_240[32];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_361;
    *(ptr_u *)&local_40[8] = (void *)sub_140da07b0;
    *(ptr_u *)&local_40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_141c86590(local_40, 0x442c9aee, 0);
    sub_141902fd0(a2->f0x0_64, 1);
    sub_141902fd0(a2->f0x8_64, 1);
    sub_141902fd0(a2->f0x10_64, 1);
    sub_141902fd0(a2->f0x18_64, 1);
    v1 = sub_1412ec1f0() + 232;
    v2 = *(ptr_u *)v1;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_145dec0c0_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_144116800;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v1 = v4;
    a1->f0xf24_16 = (uint16_t)sub_141704e20();
    *(ptr_u *)local_60 = local_361;
    *(ptr_u *)&local_60[8] = (void *)sub_141079810;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    sub_141c86590(local_60, 0xa9d18a80, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    a1->f0xf26_16 = (uint16_t)sub_141704e20();
    *(ptr_u *)local_80 = local_361;
    *(ptr_u *)&local_80[8] = (void *)sub_1420b15a0;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_141c86590(local_80, 0xb1f16dda, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    a1->f0xf28_16 = (uint16_t)sub_141704e20();
    *(ptr_u *)local_a0 = local_361;
    *(ptr_u *)&local_a0[8] = (void *)sub_1420b15d0;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    sub_141c86590(local_a0, 0x7fbbf2d5, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    a1->f0xf2a_16 = (uint16_t)sub_141704e20();
    v5 = sub_141704e20();
    *(uint16_u *)(sub_1457f6ab0(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v5;
    *(ptr_u *)local_c0 = local_361;
    *(ptr_u *)&local_c0[8] = (void *)sub_1420b1600;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0x22e379a9, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v6 = sub_141704e20();
    *(uint16_u *)(sub_1457907c0(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v6;
    *(ptr_u *)local_e0 = local_361;
    *(ptr_u *)&local_e0[8] = (void *)sub_145decb10;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x8ac15b90, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v7 = sub_141704e20();
    *(uint16_u *)(sub_145805200(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v7;
    *(ptr_u *)local_100 = local_361;
    *(ptr_u *)&local_100[8] = (void *)sub_1420b1630;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    sub_141c86590(local_100, 0x11ca1e84, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v8 = sub_141704e20();
    *(uint16_u *)(sub_1457b7fb0(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v8;
    *(ptr_u *)local_120 = local_361;
    *(ptr_u *)&local_120[8] = (void *)sub_1420b1660;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    sub_141c86590(local_120, 0x875d1d2c, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v9 = sub_141704e20();
    *(uint16_u *)(sub_1457b7320(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v9;
    *(ptr_u *)local_140 = local_361;
    *(ptr_u *)&local_140[8] = (void *)sub_1420b1690;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    sub_141c86590(local_140, 0x9f1670a9, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v10 = sub_141704e20();
    *(uint16_u *)(sub_1457f0090(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v10;
    *(ptr_u *)local_160 = local_361;
    *(ptr_u *)&local_160[8] = (void *)sub_1402e3a70;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    sub_141c86590(local_160, 0xfa06a548, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v11 = sub_141704e20();
    *(uint16_u *)(sub_145791c50(*(uint64_u *)(a1->f0x40_64 + 88)) + 316) = v11;
    *(ptr_u *)local_180 = local_361;
    *(ptr_u *)&local_180[8] = (void *)sub_1420b16c0;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    sub_141c86590(local_180, 0x81d0dae6, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v12 = sub_141704e20();
    *(uint16_u *)(*(uint64_u *)(a1->f0x40_64 + 160) + 316) = v12;
    *(ptr_u *)local_1a0 = local_361;
    *(ptr_u *)&local_1a0[8] = (void *)sub_1420b16f0;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0xd7cfa85b, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v13 = sub_141704e20();
    *(uint16_u *)(sub_145822050(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v13;
    *(ptr_u *)local_1c0 = local_361;
    *(ptr_u *)&local_1c0[8] = (void *)sub_1420b1720;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0x50dc2c1d, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v14 = sub_141704e20();
    *(uint16_u *)(sub_145827960(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v14;
    *(ptr_u *)local_1e0 = local_361;
    *(ptr_u *)&local_1e0[8] = (void *)sub_1420b1750;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    sub_141c86590(local_1e0, 0xdaec658, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v15 = sub_141704e20();
    *(uint16_u *)(sub_145809df0(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v15;
    *(ptr_u *)local_200 = local_361;
    *(ptr_u *)&local_200[8] = (void *)sub_145decb40;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    sub_141c86590(local_200, 0xf6f170cb, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v16 = sub_141704e20();
    *(uint16_u *)(sub_145827bf0(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v16;
    *(ptr_u *)local_220 = local_361;
    *(ptr_u *)&local_220[8] = (void *)sub_144116820;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0xaa78fd5a, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v17 = sub_141704e20();
    *(uint16_u *)(sub_145827c50(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v17;
    *(ptr_u *)local_240 = local_361;
    *(ptr_u *)&local_240[8] = (void *)sub_144116850;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    sub_141c86590(local_240, 0x1f246c91, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v18 = sub_141704e20();
    *(uint16_u *)(sub_145827c20(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v18;
    *(ptr_u *)local_260 = local_361;
    *(ptr_u *)&local_260[8] = (void *)sub_144116880;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    sub_141c86590(local_260, 0x9455fe3e, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v19 = sub_141704e20();
    *(uint16_u *)(sub_1458140c0(*(uint64_u *)(a1->f0x40_64 + 160)) + 316) = v19;
    *(ptr_u *)local_280 = local_361;
    *(ptr_u *)&local_280[8] = (void *)sub_1420b1780;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    sub_141c86590(local_280, 0x310eacf0, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v20 = sub_141704e20();
    *(uint16_u *)(sub_1458051a0(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v20;
    *(ptr_u *)local_2a0 = local_361;
    *(ptr_u *)&local_2a0[8] = (void *)sub_145decb70;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    sub_141c86590(local_2a0, 0x84d76980, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v21 = sub_141704e20();
    *(uint16_u *)(sub_145805170(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v21;
    *(ptr_u *)local_2c0 = local_361;
    *(ptr_u *)&local_2c0[8] = (void *)sub_145decba0;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    sub_141c86590(local_2c0, 0xc57f301b, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v22 = sub_141704e20();
    *(uint16_u *)(sub_145805290(*(uint64_u *)(a1->f0x40_64 + 16)) + 316) = v22;
    *(ptr_u *)local_2e0 = local_361;
    *(ptr_u *)&local_2e0[8] = (void *)sub_1420b17b0;
    *(ptr_u *)&local_2e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2e0[24] = (void *)sub_140004380;
    sub_141c86590(local_2e0, 0x9668abf5, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v23 = sub_141704e20();
    *(uint16_u *)(sub_1457f01b0(*(uint64_u *)(a1->f0x40_64 + 232)) + 316) = v23;
    *(ptr_u *)local_300 = local_361;
    *(ptr_u *)&local_300[8] = (void *)sub_1441168b0;
    *(ptr_u *)&local_300[16] = (void *)sub_145955790;
    *(ptr_u *)&local_300[24] = (void *)sub_140004380;
    sub_141c86590(local_300, 0xf48710ac, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v24 = sub_141704e20();
    *(uint16_u *)(sub_1457f0030(*(uint64_u *)(a1->f0x40_64 + 232)) + 316) = v24;
    *(ptr_u *)local_320 = local_361;
    *(ptr_u *)&local_320[8] = (void *)sub_1441168e0;
    *(ptr_u *)&local_320[16] = (void *)sub_145955790;
    *(ptr_u *)&local_320[24] = (void *)sub_140004380;
    sub_141c86590(local_320, 0x8fdb44c0, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v25 = sub_141704e20();
    *(uint16_u *)(sub_1457f0090(*(uint64_u *)(a1->f0x40_64 + 232)) + 316) = v25;
    *(ptr_u *)local_340 = local_361;
    *(ptr_u *)&local_340[8] = (void *)sub_1420b17e0;
    *(ptr_u *)&local_340[16] = (void *)sub_145955790;
    *(ptr_u *)&local_340[24] = (void *)sub_140004380;
    sub_141c86590(local_340, 0xbb3d0f6b, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    v26 = sub_141704e20();
    *(uint16_u *)(sub_1457f0180(*(uint64_u *)(a1->f0x40_64 + 232)) + 316) = v26;
    *(ptr_u *)local_360 = local_361;
    *(ptr_u *)&local_360[8] = (void *)sub_1420b1810;
    *(ptr_u *)&local_360[16] = (void *)sub_145955790;
    *(ptr_u *)&local_360[24] = (void *)sub_140004380;
    sub_141c86590(local_360, 0xc586355b, 0);
    *(uint8_t *)(sub_1412ec1f0() + 224) = 3;
    a1->f0xf2c_32 = (uint32_t)sub_141704e20();
    sub_1401459a0(0xb44f609);
    return;
}
