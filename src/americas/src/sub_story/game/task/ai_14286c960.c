#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14286c960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/control/control_1422d4c90.h"

void sub_14286c960(struct s_1405057d0_0 *a1, uint32_t a2)
{
    struct s_14286c960_32 *v1;
    struct s_14286c960_33 *v2;
    uint32_t v3, v6, v7, v10;
    uint64_t v4;
    struct s_14286c960_34 *v5;
    void *v8;
    struct s_14286c960_35 *v9;

    if (sub_1405057d0(a1) == 0) {
        return;
    }
    v1 = (struct s_14286c960_32 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14286c960_33 *)v1->f0x1f0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x88_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
        return;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 != NULL) {
        v9 = (struct s_14286c960_35 *)sub_1405e2f30(v8 + (uint32_t)v4 * v5->f0x8_32);
        if (v9 != NULL) {
            v10 = v9->f0x28_32;
            if (v10 != 0) {
                sub_1422d60e0(v2, v10);
                sub_140508870(v2, 18, 0); return;
            }
        }
    }
    return;
}
