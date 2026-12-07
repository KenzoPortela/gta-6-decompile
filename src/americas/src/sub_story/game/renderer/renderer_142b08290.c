#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142b08290.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/physics/physics_1403415b0.h"
#include "americas/src/sub_story/game/task/ai_140458330.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108dd20.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414faa90.h"
#include "americas/src/sub_story/game/scene/scene_1415804e0.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/vfx/vfx_141a12510.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/script/script_141fc5160.h"
#include "americas/src/sub_story/game/script/script_141fc5190.h"
#include "americas/src/sub_story/game/script/script_141fc51c0.h"
#include "americas/src/sub_story/game/script/script_141fc51f0.h"
#include "americas/src/sub_story/game/script/script_141fc5220.h"
#include "americas/src/sub_story/game/script/script_141fc5250.h"
#include "americas/src/sub_story/game/script/script_141fc5280.h"
#include "americas/src/sub_story/game/script/script_141fc52b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc52e0.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5310.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5340.h"
#include "americas/src/sub_story/game/streaming/streaming_141fc5370.h"
#include "americas/src/sub_story/game/script/script_142b08b20.h"
#include "americas/src/sub_story/game/script/script_142b08b30.h"
#include "americas/src/sub_story/game/script/script_142b08b40.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08b50.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08b60.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08b70.h"
#include "americas/src/sub_story/game/frontend/frontend_142b08ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_142b08290(struct s_142b08290_0 *a1)
{
    struct s_142b08290_32 *v1;
    struct s_142b08290_33 *v2, *v4;
    uint64_t v3, v5, v7, v11, v15, v19, v23;
    struct s_142b08290_36 *v6, *v8;
    struct s_142b08290_37 *v9;
    struct s_142b08290_38 *v10, *v12;
    struct s_142b08290_39 *v13;
    struct s_142b08290_40 *v14, *v16;
    struct s_142b08290_41 *v17;
    struct s_142b08290_42 *v18, *v20;
    struct s_142b08290_43 *v21;
    struct s_142b08290_44 *v22, *v24;
    uint8_t local_2c1[1];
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

    *(ptr_u *)local_40 = local_2c1;
    *(ptr_u *)&local_40[8] = (void *)sub_142b08b20;
    *(ptr_u *)&local_40[16] = (void *)sub_140004380;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_142b08290_32 *)sub_141c86590(local_40, 0xff12116f, 0);
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (struct s_142b08290_33 *)v1->f0xe8_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 != 0) {
            ((fn_t)v3)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    v4 = (struct s_142b08290_33 *)sub_144f97130(104);
    if (v4 != NULL) {
        v4->f0x50_64 = (uint64_t)sub_140229100;
        v4->f0x58_64 = (uint64_t)sub_140004380;
        v4->f0x60_64 = (uint64_t)sub_140004380;
    }
    v1->f0xe8_64 = (uint64_t)v4;
    sub_141704df0(1);
    *(uint8_t *)(sub_1412ec1f0() + 244) = 1;
    *(ptr_u *)local_60 = local_2c1;
    *(ptr_u *)&local_60[8] = (void *)sub_14108dd20;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    a1->f0x8_64 = sub_141c86590(local_60, 0x9dda4ac, 0);
    sub_1413ec8b0(a1->f0x0_64, 1);
    v5 = a1->f0x8_64 + 232;
    v6 = *(ptr_u *)v5;
    if (v6 != NULL) {
        v7 = v6->f0x60_64;
        if (v7 != 0) {
            ((fn_t)v7)(((uint64_t)v6 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
    }
    v8 = (struct s_142b08290_36 *)sub_144f97130(104);
    if (v8 != NULL) {
        v8->f0x50_64 = (uint64_t)sub_142b08b30;
        v8->f0x58_64 = (uint64_t)sub_140004380;
        v8->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v5 = v8;
    *(ptr_u *)local_80 = local_2c1;
    *(ptr_u *)&local_80[8] = (void *)sub_1414faa90;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v9 = (struct s_142b08290_37 *)sub_141c86590(local_80, 0x15693dbd, 0);
    a1->f0x10_64 = (uint64_t)v9;
    v10 = (struct s_142b08290_38 *)v9->f0xe8_64;
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_142b08290_38 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_142b08b40;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    v9->f0xe8_64 = (uint64_t)v12;
    sub_1413ec8b0(a1->f0x8_64, 1);
    *(ptr_u *)local_a0 = local_2c1;
    *(ptr_u *)&local_a0[8] = (void *)sub_1415804e0;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v13 = (struct s_142b08290_39 *)sub_141c86590(local_a0, 0x3026f79a, 0);
    a1->f0x18_64 = (uint64_t)v13;
    v14 = (struct s_142b08290_40 *)v13->f0xe8_64;
    if (v14 != NULL) {
        v15 = v14->f0x60_64;
        if (v15 != 0) {
            ((fn_t)v15)(((uint64_t)v14 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 104);
    }
    v16 = (struct s_142b08290_40 *)sub_144f97130(104);
    if (v16 != NULL) {
        v16->f0x50_64 = (uint64_t)sub_1403415b0;
        v16->f0x58_64 = (uint64_t)sub_140004380;
        v16->f0x60_64 = (uint64_t)sub_140004380;
    }
    v13->f0xe8_64 = (uint64_t)v16;
    sub_1413ec8b0(a1->f0x8_64, 1);
    sub_1413ec8b0(a1->f0x10_64, 1);
    *(ptr_u *)local_c0 = local_2c1;
    *(ptr_u *)&local_c0[8] = (void *)sub_141a12510;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v17 = (struct s_142b08290_41 *)sub_141c86590(local_c0, 0x4687d985, 0);
    a1->f0x20_64 = (uint64_t)v17;
    v18 = (struct s_142b08290_42 *)v17->f0xe8_64;
    if (v18 != NULL) {
        v19 = v18->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 104);
    }
    v20 = (struct s_142b08290_42 *)sub_144f97130(104);
    if (v20 != NULL) {
        v20->f0x50_64 = (uint64_t)sub_140458330;
        v20->f0x58_64 = (uint64_t)sub_140004380;
        v20->f0x60_64 = (uint64_t)sub_140004380;
    }
    v17->f0xe8_64 = (uint64_t)v20;
    sub_1413ec8b0(a1->f0x8_64, 1);
    sub_1413ec8b0(a1->f0x10_64, 1);
    *(ptr_u *)local_e0 = local_2c1;
    *(ptr_u *)&local_e0[8] = (void *)sub_140a6dab0;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v21 = (struct s_142b08290_43 *)sub_141c86590(local_e0, 0xedafacb7, 0);
    a1->f0x28_64 = (uint64_t)v21;
    v22 = (struct s_142b08290_44 *)v21->f0xe8_64;
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_142b08290_44 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_142b08b50;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    v21->f0xe8_64 = (uint64_t)v24;
    sub_141704df0(1);
    *(ptr_u *)local_100 = local_2c1;
    *(ptr_u *)&local_100[8] = (void *)sub_142b08b60;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    a1->f0x30_64 = sub_141c86590(local_100, 0x6507323, 0);
    sub_141704df0(1);
    *(ptr_u *)local_120 = local_2c1;
    *(ptr_u *)&local_120[8] = (void *)sub_142b08b70;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    a1->f0x38_64 = sub_141c86590(local_120, 0x58795c62, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_140 = local_2c1;
    *(ptr_u *)&local_140[8] = (void *)sub_142b08ba0;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    a1->f0x40_64 = sub_141c86590(local_140, 0x8d029448, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_160 = local_2c1;
    *(ptr_u *)&local_160[8] = (void *)sub_141fc5160;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    a1->f0x48_64 = sub_141c86590(local_160, 0x68409b34, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_180 = local_2c1;
    *(ptr_u *)&local_180[8] = (void *)sub_141fc5190;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    a1->f0x50_64 = sub_141c86590(local_180, 0x53201e71, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_1a0 = local_2c1;
    *(ptr_u *)&local_1a0[8] = (void *)sub_141fc51c0;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    a1->f0x58_64 = sub_141c86590(local_1a0, 0x8d59443e, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_1c0 = local_2c1;
    *(ptr_u *)&local_1c0[8] = (void *)sub_141fc51f0;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    a1->f0x60_64 = sub_141c86590(local_1c0, 0x82149eaf, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_1e0 = local_2c1;
    *(ptr_u *)&local_1e0[8] = (void *)sub_141fc5220;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    a1->f0x68_64 = sub_141c86590(local_1e0, 0x1fe11f23, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_200 = local_2c1;
    *(ptr_u *)&local_200[8] = (void *)sub_141fc5250;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    a1->f0x70_64 = sub_141c86590(local_200, 0x194057f2, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_220 = local_2c1;
    *(ptr_u *)&local_220[8] = (void *)sub_141fc5280;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    a1->f0x78_64 = sub_141c86590(local_220, 0x9048513b, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_240 = local_2c1;
    *(ptr_u *)&local_240[8] = (void *)sub_141fc52b0;
    *(ptr_u *)&local_240[16] = (void *)sub_145955790;
    *(ptr_u *)&local_240[24] = (void *)sub_140004380;
    a1->f0x80_64 = sub_141c86590(local_240, 0xd8af38d4, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_260 = local_2c1;
    *(ptr_u *)&local_260[8] = (void *)sub_141fc52e0;
    *(ptr_u *)&local_260[16] = (void *)sub_145955790;
    *(ptr_u *)&local_260[24] = (void *)sub_140004380;
    a1->f0x88_64 = sub_141c86590(local_260, 0x8e6daa48, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_280 = local_2c1;
    *(ptr_u *)&local_280[8] = (void *)sub_141fc5310;
    *(ptr_u *)&local_280[16] = (void *)sub_145955790;
    *(ptr_u *)&local_280[24] = (void *)sub_140004380;
    a1->f0x90_64 = sub_141c86590(local_280, 0x1dc21f26, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_2a0 = local_2c1;
    *(ptr_u *)&local_2a0[8] = (void *)sub_141fc5340;
    *(ptr_u *)&local_2a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2a0[24] = (void *)sub_140004380;
    a1->f0x98_64 = sub_141c86590(local_2a0, 0xa23ec36c, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    *(ptr_u *)local_2c0 = local_2c1;
    *(ptr_u *)&local_2c0[8] = (void *)sub_141fc5370;
    *(ptr_u *)&local_2c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_2c0[24] = (void *)sub_140004380;
    a1->f0xa0_64 = sub_141c86590(local_2c0, 0x393bd858, 0);
    sub_1413ec8b0(a1->f0x30_64, 1);
    return;
}
