#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428790.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_140194750.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fe0a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1411d9340.h"
#include "americas/src/sub_story/game/physics/physics_141248ac0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_142428790(struct class_1461dc790 *a1, struct s_142428790_1 *a2)
{
    struct s_142428790_33 *v1;
    void *v2, *v5;
    bool v3;
    uint128_t v4;
    struct s_1451fcd90_0 *v6;
    uint32_t v7, v10, v11, v13, v14;
    uint64_t v8, v9, v12, v15;
    struct s_142428790_32 *v16;
    struct s_142428790_35 *v17;
    struct s_1452cda60_1 *v18;
    uint64_t local_7b0;
    uint32_t local_7a8;
    uint32_t local_7a0;
    uint8_t local_798[24];
    uint8_t local_778[8];
    uint8_t local_3fe[30];
    uint8_t local_3d8[890];
    uint8_t local_5e[38];

    v1 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x30_32 < 0) {
        return;
    }
    v2 = (void *)a1 + 376;
    if (sub_144da31b0(v2) != 0) {
        return;
    }
    sub_14140c4d0(a2, local_3d8);
    v3 = (a2->f0xa0_8 & 1) == 0;
    if ((a2->f0x9a_8 & 1) != 0) {
        v4 = 0x40000000;
    } else {
        v4 = *(uint32_u *)(g_14615bae0 + ((uint64_t)v3 << 2));
    }
    sub_14544b920(local_3d8, 0x11ec0317, v4, 1);
    ((void (*)(FD_ANYARGS))sub_141248b20)(a1, 23);
    *(uint64_u *)&local_798[16] = a2->f0x44_64;
    *(uint128_t *)local_798 = *(uint128_u *)((void *)a2 + 52);
    sub_1412b1fd0(a1, local_798, v2, local_3d8, 1);
    if (sub_144da31b0(v2) == 0) {
        sub_144de1380(local_5e);
        return;
    }
    sub_1411d9340(a2);
    v5 = (void *)a1 + 384;
    if (sub_144da31b0(v5) == 0 && (a2->f0xa0_8 & 1) != 0) {
        v6 = *(ptr_u *)&g_1475a46a8;
        v7 = (uint32_t)sub_1451fcdb0(v6);
        if (v7 != 0 && v6 != NULL) {
            v8 = 0;
            v9 = v7 - 1;
            do {
                v10 = (uint32_t)(v8 + v9) >> 1;
                v11 = (uint32_t)sub_1451fcd90(v6, v10);
                if (v11 < 0xe0e01dc6) {
                    v8 = v10 + 1;
                } else {
                    if (v11 == 0xe0e01dc6) {
                        sub_145213f90(&local_7b0, v6, *(uint32_u *)&g_1475a46b4, v10);
                        goto L_b19;
                    }
                    v9 = v10 - 1;
                }
            } while ((int32_t)v8 <= (int32_t)v9);
        }
        local_7b0 = 0xffffffffffffffff;
    L_b19:
        v12 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_7b0, local_778);
        if (*(uint32_u *)local_778 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_778 = v12 | 0xffffffff00000000;
            sub_145213ee0(local_778, &local_7a8);
            v13 = local_7a8;
            sub_145213ee0(&local_7b0, &local_7a0);
            if (v13 != local_7a0) {
                local_7a8 = 0;
                if ((uint8_t)sub_1404fea20(sub_144da31b0(v2), 0xf047931a, &local_7a8) != 0) {
                    if (*(uint64_u *)&g_1475a46a0 != 0) {
                        sub_1452b3070(local_778);
                        v14 = local_7a8;
                        *(uint8_t *)&local_3fe[29] = *(uint8_t *)&local_3fe[29] | 3;
                        sub_14544b920(local_778, 0xf047931a, v14, 1);
                        v15 = local_7b0;
                        *(uint8_t *)&local_3fe[26] = *(uint8_t *)(*(uint64_u *)&g_1475a46a0 + 16);
                        sub_1404a7310(a1, v15, v5, local_778, 1);
                        sub_144de1380(local_3fe);
                    }
                }
            }
        }
    }
    v16 = (struct s_142428790_32 *)a1->f0x48_64;
    v17 = (struct s_142428790_35 *)v16->f0x8_64;
    if (v17 != NULL && (v17->f0x4_8 & 1) == 0) {
        v18 = (struct s_1452cda60_1 *)sub_1452cda10(a1->f0x40_64);
        sub_1452cda60(v16, v18, 0, 1);
    }
    sub_144de1380(local_5e);
    return;
}
