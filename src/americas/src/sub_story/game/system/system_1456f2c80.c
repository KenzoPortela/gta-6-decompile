#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f2c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/peds/peds_141241ec0.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf990.h"
#include "americas/src/sub_story/game/peds/peds_142007220.h"
#include "americas/src/sub_story/game/peds/peds_142639d70.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_1452effe0.h"
#include "americas/src/sub_story/game/peds/peds_1456f2620.h"

void sub_1456f2c80(struct s_1456f2c80_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5;
    struct s_1456f2c80_32 *v3;
    struct s_140004b40_0 *v4;
    struct s_14034d770_0 *v6;
    uint64_t v7, v9, v10, v13;
    struct s_1400b25e0_0 *v8;
    float v11;
    void *v12;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_1456f2ff0(a1, a2);
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) != 0) {
        sub_142639d70(0);
        v2 = a1->f0x9c_32;
    } else {
        v2 = v1;
    }
    v3 = (struct s_1456f2c80_32 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1456f3080(a1) != 0) {
        v3->f0x237_8 = v3->f0x237_8 & 0xef;
    }
    sub_14098c8d0((void *)v3 + 576);
    v4 = (struct s_140004b40_0 *)sub_141223540(a1->f0x9c_32, 1);
    if (v4 != NULL) {
        sub_1412dd3d0(v4, 15, 1);
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14034d770_0 *)sub_144d9f7c0(v5);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_144e6ea40(v5);
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v7);
    *(uint32_u *)local_50 = *(uint32_u *)&g_14abbef40;
    sub_1404b8950(v8, 0xa4fa3050, local_50, 0x8000);
    sub_1400b25e0(v8, 0xcc0d2fed);
    sub_1400b25e0(v8, 0x71afb2e5);
    sub_1402191e0(v8, 0x115894f9);
    sub_1402191e0(v8, 0x5b754813);
    sub_1402191e0(v8, 0x38c9c302);
    sub_1400b25e0(v8, 0xdfc59680);
    sub_1400b25e0(v8, 0x15d676d);
    *(uint8_t *)local_50 = 0;
    sub_140264ac0(v8, 0x5d4eadf6, local_50, 0x8000);
    if ((uint8_t)sub_144eada80(v6, 4) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1412443b0)(a1, 4)   != 0) goto L_b11;
    }
    if ((uint8_t)sub_14034d770(v6, 3) != 0) {
        if ((uint8_t)sub_1452effe0(a1->f0x9c_32, 0) != 0) {
            v9 = __clobbered_rdx;
            sub_1409c4a90(v6, (v9 & 0xffffffffffffff00) | 1, 0);
        } else {
            sub_1417ae380(v6);
        }
    } else {
        v10 = 3;
        sub_1409c4a90(v6, (v10 & 0xffffffffffffff00) | 1, 0);
    }
L_b11:
    if ((v3->f0x600_8 & 0x14) != 4) {
        if ((*(uint8_t *)(sub_144fa1860(a1->f0x9c_32) + 3653) & 4) != 0) {
            sub_1402191e0(v8, 0x18d706f3);
        } else {
            *(uint8_t *)local_50 = 1;
            sub_140264ac0(v8, 0x18d706f3, local_50, 10);
            v11 = f32_max_x86(0.0f, as_f32((uint32_t)sub_1405288e0(a1)) + -0.5f);
            *(float_u *)local_50 = f32_min_x86(v11, v3->f0x5a8_f32);
            local_44 = as_u32(f32_min_x86(v11, v3->f0x5ac_f32));
            local_48 = as_u32(f32_min_x86(v11, v3->f0x5ec_f32));
            local_4c = as_u32(f32_min_x86(v11, v3->f0x5f0_f32));
            sub_14017c310(v8, 0xf596bec8, local_50, 0x8000);
            sub_14017c310(v8, 0xe8ccd67c, &local_44, 0x8000);
            sub_14017c310(v8, 0xb65ec058, &local_48, 0x8000);
            sub_14017c310(v8, 0xa0f8feef, &local_4c, 0x8000);
            v12 = (void *)v6 + 8144;
            sub_140bd3520(v12);
            sub_140a00ca0(v12);
            sub_140a00d80(v12, 0);
        }
    } else {
        sub_1402191e0(v8, 0x18d706f3);
    }
    v13 = sub_1450e1520(a1->f0x9c_32);
    if (v13 != 0) {
        sub_14143aaf0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 952), v13);
    }
    sub_1456f2ab0(a1, 0);
    sub_1419cf990(a1); return;
}

void sub_1456f2ff0(struct s_1456f2ff0_0 *a1, uint8_t a2)
{
    struct s_1456f2ff0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1456f2ff0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v1->f0x1410_32 = 0;
    v1->f0x1418_32 = 0;
    if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
        *(uint128_t *)((void *)v1 + 4656) = 0;
    }
    if ((~(uint8_t)movemask32x4(u128(0xffffffffffffffff, 0xffffffffffffffff)) & 7) == 0) {
        *(uint64_u *)((void *)v1 + 4688) = 0x3f8000003f800000;
        *(uint64_u *)((void *)v1 + 4696) = 0x3f8000003f800000;
    }
    if (a2 != 0) {
        v2 = sub_144e63d10(a1->f0x9c_32) + 555;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x20;
    }
    return;
}

int32_t sub_1456f3080(struct s_1456f3080_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v3;
    uint64_t v2, v4, v6;
    struct s_14004d4a0_0 *v5;
    struct s_144eada80_0 *v7;
    uint8_t local_19;

    v1 = a1->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
        v4 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        v5 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v2);
        local_19 = 0;
        v6 = sub_14004d4a0(v5, 0xadd2f9f7, &local_19);
        v4 = (uint8_t)v6 != 0 ? (uint32_t)local_19 : 1;
        v3 = a1->f0x9c_32;
    }
    v7 = (struct s_144eada80_0 *)sub_144d9f7c0(v3);
    if (v7 != NULL) {
        if ((uint8_t)sub_140905090(a1) != 0) {
            v4 = (uint8_t)sub_144eada80(v7, 4) == 0 ? (uint32_t)(uint8_t)v4 : 0;
        }
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}
