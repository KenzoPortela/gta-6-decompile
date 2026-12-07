#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145299520.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404731b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140613320.h"
#include "americas/src/sub_story/game/renderer/renderer_141f81290.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_145299520(struct s_145299520_0 *a1, struct s_145299520_1 *a2, struct s_145299520_2 *a3)
{
    uint32_t v1, v6;
    uint64_t v2, v15;
    void *v3;
    struct s_145299520_35 *v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13;
    struct s_14518e190_0 *v14;
    struct s_1404731b0_1 *v16;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = *(uint32_u *)(sub_14515d910(*(uint32_u *)(a1->f0x1160_64 + 156)) + 16);
    v2 = sub_144fbcfc0(a1->f0xa0_32, a1->f0x110_64, 0);
    if ((v1 & 0x300) != 0) {
        if ((uint8_t)v2 != 0) {
            v3 = *(ptr_u *)(sub_144e25990(*(uint32_u *)(a1->f0x1160_64 + 156)) + 24);
            v4 = (struct s_145299520_35 *)a1->f0x1180_64;
            v5 = *(uint128_t *)(v3 + 128);
            v6 = v4->f0x60_32;
            v7 = *(uint128_t *)(v3 + 80);
            v8 = *(uint128_t *)(v3 + 96);
            v9 = *(uint128_t *)(v3 + 112);
            v10 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            sub_14518e030(a1, local_88, v6);
            v11 = *(uint32_u *)local_88;
            v12 = *(uint32_u *)&local_88[4];
            v13 = *(uint32_u *)&local_88[8];
            *(uint128_t *)local_88 = v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v8, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v10, v10, 1, 3), 0x4200000042000000, v5))));
            local_98 = *(uint128_t *)((void *)v4 + 16);
            sub_141f81290(a1, v6, local_88, &local_98, 0xffffffff00000000, 0);
        }
    } else {
        if (((uint8_t)v2 | (a1->f0x134_f32 >= 0.0f)) != 1) {
            if (a3 == NULL) {
                sub_140613320((void *)a1 + 2784); return;
            }
            v14 = *(ptr_u *)&g_14a9b33c0;
            v15 = a3->f0x128_64;
        } else {
            v14 = *(ptr_u *)&g_14a9b33c0;
            v15 = a1->f0x128_64;
        }
        v16 = (struct s_1404731b0_1 *)sub_14518e190(v14, v15);
        sub_1404731b0((void *)a1 + 2784, v16, a2->f0x10_32, a1->f0x1178_64, 0xbf800000);
    }
    return;
}
