#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ab9290.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/physics/physics_140447d00.h"
#include "americas/src/sub_story/game/vfx/vfx_1404b3bf0.h"
#include "americas/src/sub_story/game/audio/audio_140881410.h"
#include "americas/src/sub_story/game/vfx/vfx_1408816e0.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"
#include "americas/src/sub_story/game/scene/scene_140c8b950.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebe690.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_1461de130::vf5(uint64_t a2)
{
    struct s_141ab92e0_1 *v1;
    uint64_t v2;

    if (this->f0xec_32 != 0) {
        v1 = ((struct s_14004d8d0_33 *)(((char *)((void *)this)) + 240));
        v2 = 0;
        for (;;) {
            sub_141ab92e0(this, v1, (uint32_t)a2);
            v2 = v2 + 1;
            v1 = ((struct s_14004d8d0_33 *)(((char *)((void *)v1)) + 28));
            if (v2 >= this->f0xec_32) break;
            a2 = (uint32_t)a2;
        }
    }
    return;
}

void sub_141ab92e0(struct class_1461de130 *a1, struct s_141ab92e0_1 *a2, uint32_t a3)
{
    uint16_t v1;
    struct s_141ab92e0_32 *v2;
    struct s_141ab92e0_33 *v3;
    struct s_141ab92e0_34 *v4;
    int64_t v5;
    uint128_t v6;
    void *v7, *v8, *v9;
    uint64_t v10, v14;
    uint32_t v11, v15;
    struct s_1404b3bf0_0 *v12;
    struct s_1404b3bf0_0 *v13;
    struct s_1404b3bf0_0 *v16;
    struct s_1404b3bf0_0 *v17;
    uint32_t local_464;
    uint8_t local_460[8];
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint32_t local_448;
    uint32_t local_440;
    uint128_t local_438;
    uint128_t local_428;
    uint128_t local_418;
    uint8_t local_408[24];
    uint8_t local_3e8[752];
    uint8_t local_6e[38];

    v1 = a2->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141ab92e0_32 *)sub_140447d00(v1, a2->f0x1a_8, 1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141ab92e0_33 *)v2->f0xb0_64;
    if (v3 == NULL || (int32_t)v3->f0x30_32 < 0) {
        return;
    }
    if (sub_144da31b0(((struct s_140837590_37 *)(a2))) != 0) {
        return;
    }
    sub_14140c4d0(v2, ((struct s_1402232b0_2 *)(local_3e8)));
    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x11ec0317, 500.0f, 1);
    *(uint128_t *)local_408 = *(uint128_u *)(((char *)((void *)v2)) + 52);
    *(uint64_u *)&local_408[16] = v2->f0x44_64;
    sub_1412b2270(((struct class_1465fb480 *)(a1)), ((struct s_140eb3c40_35 *)(local_408)), ((struct s_1409d8bb0_32 *)(a2)), ((uint64_t)(local_3e8)));
    if (sub_144da31b0(((struct s_140837590_37 *)(a2))) == 0) {
        sub_144de1380(local_6e);
        return;
    }
    v2->f0xcc_32 = a3;
    v2->f0xd0_32 = v2->f0xd0_32 + a3;
    v2->f0xe0_32 = v2->f0xe0_32 - 1;
    if (*(uint8_t *)&g_1475a4178 != 1) {
        sub_144de1380(local_6e);
        return;
    }
    v4 = ((struct s_140219d90_35 *)(*(ptr_u *)&local_3e8[744]));
    if (v4 == NULL) {
        v5 = 0xfffcffff;
    } else {
        v5 = v4->f0xaf4_32;
    }
    local_464 = v5;
    if ((uint8_t)sub_144d9d7a0(v5, (uint32_t)v5 >> 16) != 0) {
        v6 = 0x3f800000;
    } else {
        local_418 = *(uint128_t *)v2;
        sub_1408816e0(&local_418, ((struct s_1408816e0_1 *)(v4)));
        v7 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
        VCALL(v7, 3)(v7, 0xf35c0c40);
        v6 = 0;
    }
    v8 = (void *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
    v9 = *(ptr_u *)v8;
    VTCALL(v9, 3)(v8, 0xdd4057df, v9);
    sub_144ebeeb0(((struct class_1465fb480 *)(*(uint64_u *)&g_1475a1d18)), 0x919521ac, v6);
    local_428 = *(uint128_t *)v2;
    sub_140c8bb40(((struct s_140196350_32 *)(local_450)), 1, ((void *)(v2->f0xb0_64)), ((struct s_14025a090_1 *)(&local_464)), ((uint64_t)(&local_428)));
    v10 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_450)), ((struct s_140196350_32 *)(local_460)));
    if (*(uint32_u *)local_460 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_460 = v10 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_460)), ((struct s_140196350_32 *)(&local_440)));
        v11 = local_440;
        sub_145213ee0(((struct s_140196350_32 *)(local_450)), ((struct s_140196350_32 *)(&local_448)));
        if (v11 != local_448) {
            v12 = (struct s_1404b3bf0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
            sub_1404b3bf0(v12, *(uint32_u *)&g_1475a1b74, v12, *(uint32_u *)local_450, 0);
            v13 = (struct s_1404b3bf0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
            sub_1404b3bf0(v13, *(uint32_u *)&g_1475a1b84, v13, *(uint32_u *)&local_450[4], 0);
        }
    }
    local_438 = *(uint128_t *)v2;
    sub_140c8bb40(((struct s_140196350_32 *)(local_458)), 2, ((void *)(v2->f0xb0_64)), ((struct s_14025a090_1 *)(&local_464)), ((uint64_t)(&local_438)));
    v14 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_458)), ((struct s_140196350_32 *)(local_460)));
    if (*(uint32_u *)local_460 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_460 = v14 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_460)), ((struct s_140196350_32 *)(&local_440)));
        v15 = local_440;
        sub_145213ee0(((struct s_140196350_32 *)(local_458)), ((struct s_140196350_32 *)(&local_448)));
        if (v15 != local_448) {
            v16 = (struct s_1404b3bf0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
            sub_1404b3bf0(v16, *(uint32_u *)&g_1475a1b78, v16, *(uint32_u *)local_458, 0);
            v17 = (struct s_1404b3bf0_0 *)sub_144da31b0(((struct s_140837590_37 *)(a2)));
            sub_1404b3bf0(v17, *(uint32_u *)&g_1475a1b88, v17, *(uint32_u *)&local_458[4], 0);
        }
    }
    sub_144de1380(local_6e);
    return;
}
