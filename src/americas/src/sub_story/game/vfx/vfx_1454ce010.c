#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454ce010.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_14095c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_1454ce010(struct class_1465fc0b0 *a1)
{
    uint64_t r13;
    uint64_t v1, v2;
    void *v3, *v6, *v7, *v9, *v11, *v14, *v15, *v17, *v18, *v20;
    uint32_t v4, v5, v12, v13;
    struct s_1451fcd90_0 *v8;
    struct s_1454ce010_32 *v10;
    struct s_1451fcd90_0 *v16;
    struct s_1454ce010_33 *v19;
    uint8_t local_440[20];
    uint64_t local_428;
    uint64_t local_420;
    uint128_t local_418;
    uint128_t local_408;
    uint128_t local_3f8;
    uint8_t local_7e[38];

    if (a1->f0xc20_16 == 0) {
        return;
    }
    v1 = (r13 & 0xffffffffffffff00) | 1;
    for (;;) {
        v2 = a1->f0xc18_64 + ((uint32_t)((uint64_t)(uint8_t)(v1 - 1) * 3) << 4);
        v3 = (void *)(v2 + 32);
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v5 = *(uint32_u *)(v2 + 44);
            v6 = (void *)(v2 + 16);
            v7 = (void *)sub_144da31b0(v6);
            if (v7 == NULL) {
                *(uint64_u *)local_440 = 0;
                *(uint64_u *)&local_440[8] = 0xffffffff00000000;
                *(uint32_u *)&local_440[16] = 0;
                sub_14132ad80(local_440, v4);
                v8 = *(ptr_u *)local_440;
                if (v8 != NULL) {
                    sub_1452b3070(&local_3f8);
                    local_3f8 = *(uint128_t *)v2;
                    sub_14544b920(&local_3f8, 0xedd0ed05, v5, 1);
                    sub_1451fcd00(v8, *(uint32_u *)&local_440[12], &local_420, 0xb35f9a8a);
                    sub_1404a75b0(a1, local_420, v6, &local_3f8);
                    sub_144de1380(local_7e);
                }
            } else {
                v9 = *(ptr_u *)v7;
                VTCALL(v9, 3)(v7, 0xedd0ed05, v9);
                v10 = (struct s_1454ce010_32 *)sub_144da31b0(v6);
                v11 = (void *)(v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0));
                local_408 = *(uint128_t *)v2;
                sub_145020110(v11, &local_408, 1);
            }
        }
        v12 = *(uint32_u *)(v2 + 36);
        if (v12 == 0) goto continue_b4;
        v13 = *(uint32_u *)(v2 + 40);
        v14 = (void *)(v2 + 24);
        v15 = (void *)sub_144da31b0(v14);
        if (v15 == NULL) {
            if (*(uint32_u *)v3 == 0) goto continue_b4;
            *(uint64_u *)local_440 = 0;
            *(uint64_u *)&local_440[8] = 0xffffffff00000000;
            *(uint32_u *)&local_440[16] = 0;
            sub_14132ad80(local_440, v12);
            v16 = *(ptr_u *)local_440;
            if (v16 != NULL) {
                sub_1452b3070(&local_3f8);
                local_3f8 = *(uint128_t *)v2;
                sub_14544b920(&local_3f8, 0xedd0ed05, v13, 1);
                v17 = (void *)(v2 + 16);
                sub_1451fcd00(v16, *(uint32_u *)&local_440[12], &local_428, 0xd96458fd);
                sub_1404a75b0(a1, local_428, v17, &local_3f8);
                sub_144de1380(local_7e);
            }
        } else {
            v18 = *(ptr_u *)v15;
            VTCALL(v18, 3)(v15, 0xedd0ed05, v18);
            v19 = (struct s_1454ce010_33 *)sub_144da31b0(v14);
            v20 = (void *)(v19->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v19->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_418 = *(uint128_t *)v2;
            sub_145020110(v20, &local_418, 1);
        }
    continue_b4:
        if (a1->f0xc20_16 > (uint16_t)(uint8_t)v1) {
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v1 + 1);
        } else {
            break;
        }
    }
    return;
}
