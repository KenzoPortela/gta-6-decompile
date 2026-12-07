#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142675540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_1401e54c0.h"
#include "americas/src/sub_story/game/task/ai_1403d60f0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/scene/scene_140a82330.h"
#include "americas/src/sub_story/game/task/ai_140ac3f30.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/stats/stats_140d9ffa0.h"
#include "americas/src/sub_story/game/system/system_141b505a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf91d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9220.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf9290.h"
#include "americas/src/sub_story/game/network/network_141d27eb0.h"
#include "americas/src/sub_story/game/peds/peds_141f95ff0.h"
#include "americas/src/sub_story/game/script/script_1421b9e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145cbfba0.h"

int32_t sub_142675540(void)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3, v6;
    uint128_t v7;
    struct s_142675540_38 *v8;

    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_148efa108))->ctor(0, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_148efa108 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_148efa108)));
    *(ptr_u *)&g_148efa108 = (void *)&g_146186898;
    atexit(sub_142676030);
    *(uint64_u *)&g_1476d5cb8 = 0;
    atexit(sub_1426760c0);
    *(uint64_u *)&g_1476d5cd0 = 0x2717;
    atexit(sub_1426760d0);
    *(uint128_u *)&g_1477accc0 = 0;
    atexit(sub_1426761a0);
    *(uint8_t *)&g_1477accd0 = 0;
    *(uint8_t *)&g_1477accd1 = 0;
    *(uint128_u *)&g_1477accd8 = 0;
    atexit(sub_1426761e0);
    *(uint128_u *)&g_1477acce8 = 0;
    atexit(sub_142676210);
    *(uint32_u *)&g_1477accf8 = 0;
    *(uint16_u *)&g_1477accfc = 0xffff;
    *(uint16_u *)&g_1477accfe = 0;
    *(uint32_u *)&g_1477acd10 = 0xffffffff;
    *(ptr_u *)&g_1477acd00 = (void *)&g_1477acd28;
    *(uint64_u *)&g_1477acd08 = 0x800000100;
    *(uint32_u *)&g_1477accf8 = 0;
    *(uint16_u *)&g_1477accfc = 0;
    *(uint16_u *)&g_1477accfe = 256;
    v1 = 0xffffffffffffff01;
    v2 = (void *)&g_1477acd28;
    do {
        v3 = v1 + 256;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 8;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_1477acd18 = (void *)&g_1477ad528;
    *(uint16_u *)&g_1477acd20 = 256;
    memset(&g_1477ad528, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 512);
    atexit(sub_142676240);
    *(uint32_u *)&g_1477ad728 = 0;
    *(uint16_u *)&g_1477ad72c = 0xffff;
    *(uint16_u *)&g_1477ad72e = 0;
    *(uint32_u *)&g_1477ad740 = 0xffffffff;
    *(ptr_u *)&g_1477ad730 = (void *)&g_1477ad758;
    *(uint64_u *)&g_1477ad738 = 0x800000100;
    *(uint32_u *)&g_1477ad728 = 0;
    *(uint16_u *)&g_1477ad72c = 0;
    *(uint16_u *)&g_1477ad72e = 256;
    v4 = 0xffffffffffffff01;
    v5 = (void *)&g_1477ad758;
    do {
        v6 = v4 + 256;
        *(uint16_u *)v5 = v6;
        v5 = ((char *)(v5)) + 8;
        v4 = v4 + 1;
    } while (v4 != 0);
    *(uint16_u *)v5 = 0xffff;
    *(ptr_u *)&g_1477ad748 = (void *)&g_1477adf58;
    *(uint16_u *)&g_1477ad750 = 256;
    memset(&g_1477adf58, ((uint64_t)v6 & 0xffffffffffffff00) | 255, 512);
    atexit(sub_142676390);
    *(uint128_u *)&g_1477ae158 = 0;
    atexit(sub_1426764e0);
    *(uint128_u *)&g_1477ae188 = 0;
    atexit(sub_142676620);
    *(uint128_u *)&g_1477ae198 = 0;
    atexit(sub_142676660);
    *(uint128_u *)&g_1477ae1b0 = 0;
    atexit(sub_1426766a0);
    *(uint64_u *)&g_1477ae2b8 = 0;
    *(uint16_u *)&g_1477ae2c0 = 0;
    *(uint16_u *)&g_1477ae2c8 = 0;
    atexit(sub_1426767e0);
    *(uint64_u *)&g_1477ae2d0 = 0;
    *(uint16_u *)&g_1477ae2d8 = 0;
    *(uint16_u *)&g_1477ae2e0 = 0;
    atexit(sub_142676800);
    *(uint64_u *)&g_1477ae3c0 = 127;
    *(uint64_u *)&g_1477ae3b8 = 0xffffffff00000000;
    *(uint32_u *)&g_1477ae3c8 = 0;
    *(uint128_u *)&g_1477ae3d8 = 0;
    *(uint32_u *)&g_1477ae3d4 = 1000;
    atexit(sub_142676820);
    *(uint128_u *)&g_1477ae3e8 = 0;
    atexit(sub_142676860);
    *(uint64_u *)&g_1477ae400 = 127;
    *(uint64_u *)&g_1477ae3f8 = 0xffffffff00000000;
    *(uint32_u *)&g_1477ae408 = 0;
    *(uint32_u *)&g_1477ae414 = 1000;
    *(uint64_u *)&g_1477ae420 = 127;
    *(uint64_u *)&g_1477ae418 = 0xffffffff00000000;
    *(uint32_u *)&g_1477ae428 = 0;
    *(uint32_u *)&g_1477ae434 = 1000;
    *(uint128_u *)&g_1477ae438 = 0;
    atexit(sub_1426768a0);
    *(uint64_u *)&g_1477ae458 = 127;
    *(uint64_u *)&g_1477ae450 = 0xffffffff00000000;
    *(uint32_u *)&g_1477ae460 = 0;
    *(uint64_u *)&g_1477ae470 = 0;
    *(uint32_u *)&g_1477ae478 = 0;
    *(uint64_u *)&g_1477ae480 = 0;
    *(uint32_u *)&g_1477ae46c = 1000;
    *(uint32_u *)&g_1477ae488 = 0;
    atexit(sub_1426769e0);
    *(uint64_u *)&g_1477ae4a0 = 0xfffffff;
    atexit(sub_142676a30);
    *(ptr_u *)&g_1477ae4d8 = (void *)&g_1477ae4e0;
    *(uint64_u *)&g_1477ae4d0 = 4;
    *(ptr_u *)&g_1477ae508 = (void *)&g_1477ae510;
    *(uint64_u *)&g_1477ae500 = 4;
    *(ptr_u *)&g_1477ae538 = (void *)&g_1477ae540;
    *(uint64_u *)&g_1477ae530 = 4;
    *(ptr_u *)&g_1477ae568 = (void *)&g_1477ae570;
    *(uint64_u *)&g_1477ae560 = 4;
    *(ptr_u *)&g_1477ae598 = (void *)&g_1477ae5a0;
    *(uint64_u *)&g_1477ae590 = 4;
    *(ptr_u *)&g_1477ae5c8 = (void *)&g_1477ae5d0;
    *(uint64_u *)&g_1477ae5c0 = 4;
    *(ptr_u *)&g_1477ae5f8 = (void *)&g_1477ae600;
    *(uint64_u *)&g_1477ae5f0 = 4;
    *(ptr_u *)&g_1477ae628 = (void *)&g_1477ae630;
    *(uint64_u *)&g_1477ae620 = 4;
    *(uint32_u *)&g_1477ae654 = 0;
    *(ptr_u *)&g_1477ae658 = (void *)&g_1477ae660;
    *(uint32_u *)&g_1477ae650 = 4;
    *(ptr_u *)&g_1477ae688 = (void *)&g_1477ae690;
    *(uint64_u *)&g_1477ae680 = 4;
    *(ptr_u *)&g_1477ae6b8 = (void *)&g_1477ae6c0;
    *(uint64_u *)&g_1477ae6b0 = 4;
    *(ptr_u *)&g_1477ae6e8 = (void *)&g_1477ae6f0;
    *(uint64_u *)&g_1477ae6e0 = 4;
    *(ptr_u *)&g_1477ae718 = (void *)&g_1477ae720;
    *(uint64_u *)&g_1477ae710 = 4;
    *(ptr_u *)&g_1477ae748 = (void *)&g_1477ae750;
    *(uint64_u *)&g_1477ae740 = 4;
    *(ptr_u *)&g_1477ae778 = (void *)&g_1477ae780;
    *(uint64_u *)&g_1477ae770 = 4;
    *(ptr_u *)&g_1477ae7a8 = (void *)&g_1477ae7b0;
    *(uint64_u *)&g_1477ae7a0 = 4;
    *(uint32_u *)&g_1477ae7d4 = 0;
    *(ptr_u *)&g_1477ae7d8 = (void *)&g_1477ae7e0;
    *(uint32_u *)&g_1477ae7d0 = 4;
    *(ptr_u *)&g_1477ae808 = (void *)&g_1477ae810;
    *(uint64_u *)&g_1477ae800 = 4;
    *(ptr_u *)&g_1477ae838 = (void *)&g_1477ae840;
    *(uint64_u *)&g_1477ae830 = 4;
    *(ptr_u *)&g_1477ae868 = (void *)&g_1477ae870;
    *(uint64_u *)&g_1477ae860 = 4;
    *(ptr_u *)&g_1477ae898 = (void *)&g_1477ae8a0;
    *(uint64_u *)&g_1477ae890 = 4;
    *(ptr_u *)&g_1477ae8c8 = (void *)&g_1477ae8d0;
    *(uint64_u *)&g_1477ae8c0 = 4;
    *(ptr_u *)&g_1477ae8f8 = (void *)&g_1477ae900;
    *(uint64_u *)&g_1477ae8f0 = 4;
    *(ptr_u *)&g_1477ae928 = (void *)&g_1477ae930;
    *(uint64_u *)&g_1477ae920 = 4;
    *(uint32_u *)&g_1477ae954 = 0;
    *(ptr_u *)&g_1477ae958 = (void *)&g_1477ae960;
    *(uint32_u *)&g_1477ae950 = 4;
    *(uint32_u *)&g_1477ae984 = 0;
    *(ptr_u *)&g_1477ae988 = (void *)&g_1477ae990;
    *(uint32_u *)&g_1477ae980 = 4;
    *(uint32_u *)&g_1477ae9b4 = 0;
    *(ptr_u *)&g_1477ae9b8 = (void *)&g_1477ae9c0;
    *(uint32_u *)&g_1477ae9b0 = 4;
    *(uint32_u *)&g_1477ae9e4 = 0;
    *(ptr_u *)&g_1477ae9e8 = (void *)&g_1477ae9f0;
    *(uint32_u *)&g_1477ae9e0 = 4;
    *(uint32_u *)&g_1477aea14 = 0;
    *(ptr_u *)&g_1477aea18 = (void *)&g_1477aea20;
    *(uint32_u *)&g_1477aea10 = 4;
    *(uint32_u *)&g_1477aea44 = 0;
    *(ptr_u *)&g_1477aea48 = (void *)&g_1477aea50;
    *(uint32_u *)&g_1477aea40 = 4;
    *(uint32_u *)&g_1477aea74 = 0;
    *(ptr_u *)&g_1477aea78 = (void *)&g_1477aea80;
    *(uint32_u *)&g_1477aea70 = 4;
    *(uint32_u *)&g_1477aeaa4 = 0;
    *(ptr_u *)&g_1477aeaa8 = (void *)&g_1477aeab0;
    *(uint32_u *)&g_1477aeaa0 = 4;
    atexit(sub_142676a60);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14788fb58))->ctor(33, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_14788fb58 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14788fb58)));
    *(ptr_u *)&g_14788fb58 = (void *)&g_146186898;
    atexit(sub_142676ac0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999efb8))->ctor_2();
    *(ptr_u *)&g_14999efb8 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_14999efb8)));
    *(ptr_u *)&g_14999efb8 = (void *)&g_146186898;
    atexit(sub_142676b50);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_14999ef50))->ctor_2();
    *(ptr_u *)&g_14999ef50 = (void *)&g_146208540;
    if (*(int32_u *)&g_14999efb0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999efb0);
        if (*(uint32_u *)&g_14999efb0 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999ef88)));
            atexit(sub_142676be0);
            sub_1455db934(&g_14999efb0);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999ef88)), ((struct s_140086d80_36 *)(&g_14999ef50)));
    *(ptr_u *)&g_14999ef50 = (void *)&g_146208540;
    atexit(sub_142676bf0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_1477aead0))->ctor_2();
    *(ptr_u *)&g_1477aead0 = (void *)&g_146208548;
    sub_145cbfba0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1477aeb28)), ((struct s_140086d80_36 *)(&g_1477aead0)));
    *(ptr_u *)&g_1477aead0 = (void *)&g_146208548;
    atexit(sub_142676c80);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        *(uint64_u *)&g_14aad4070 = 0;
        *(uint128_t *)&g_14aad4060 = 0;
        v7 = 0;
    } else {
        sub_1455db994();
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint128_t *)&g_14aad4060 = 0;
        *(uint64_u *)&g_14aad4070 = 0;
        if (v8->f0x8_8 != 0) {
            v7 = 0;
        } else {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &v7);
        }
    }
    *(uint64_u *)&g_149188640 = 0xffffffffffffffff;
    *(uint128_t *)&g_149188630 = v_eq32x4(v7, v7);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_147894bc8))->ctor(0, ((uint64_t)(&g_1477aead0)));
    *(ptr_u *)&g_147894bc8 = (void *)&g_146208548;
    sub_145cbfba0();
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_1477aeb28)), ((struct s_140086d80_36 *)(&g_147894bc8)));
    *(ptr_u *)&g_147894bc8 = (void *)&g_146208548;
    atexit(sub_142676cc0);
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)&g_149dc6248))->ctor(2, ((uint64_t)(&g_14999efb8)));
    *(ptr_u *)&g_149dc6248 = (void *)&g_146186898;
    if (*(int32_u *)&g_14999f018 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14999f018);
        if (*(uint32_u *)&g_14999f018 == -1) {
            sub_141b505a0(((struct s_141b505a0_0 *)(&g_14999eff0)));
            atexit(sub_1421bac40);
            sub_1455db934(&g_14999f018);
        }
    }
    sub_141bf91b0(((struct s_141b505a0_0 *)(&g_14999eff0)), ((struct s_140086d80_36 *)(&g_149dc6248)));
    *(ptr_u *)&g_149dc6248 = (void *)&g_146186898;
    return atexit(sub_142676d00);
}
