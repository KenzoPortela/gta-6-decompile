#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143be4ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140a61470.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/frontend/frontend_1454355a0.h"

void sub_143be4ac0(struct s_143be4ac0_0 *a1, int8_t a2, void *a3, void *a4)
{
    uint64_t v1, v5;
    struct s_143be4ac0_32 *v2;
    bool v3;
    struct s_143be4ac0_33 *v4;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(ptr_u *)(v1 + 56);
    v3 = v2 == NULL;
    if (!v3) {
        if ((v2->f0x19_8 & 1) != 0) {
            sub_140a61470(v2);
        }
        if (v2->f0x10_32 != 0) {
            sub_1454355a0(v2, 0);
        }
    }
    if (a2 < 0) {
        *(uint128_t *)a3 = 0;
        *(uint128_t *)a4 = 0;
    } else {
        if (*(uint8_t *)(v1 + 48) == 3) {
            v4 = (struct s_143be4ac0_33 *)sub_144e63d10(*(uint32_u *)(v1 + 156));
            if (v4 != NULL && (v4->f0x22a_8 & 0x40) != 0) {
                sub_144fbe900(a1, &local_58);
                v5 = (uint64_t)&local_58;
                goto L_b14;
            }
        }
        if (v3) {
            local_48 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_48, &local_68);
        } else {
            v6 = *(uint128_t *)((void *)v2 + 128);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_68 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        }
        sub_1400e2180(a1->f0x8_64, &local_58, &local_68);
        v5 = (uint64_t)&local_58;
    L_b14:
        *(uint128_t *)a3 = *(uint128_t *)v5;
        sub_144fe4920(a1, &local_58);
        *(uint128_t *)a4 = local_58;
    }
    return;
}
