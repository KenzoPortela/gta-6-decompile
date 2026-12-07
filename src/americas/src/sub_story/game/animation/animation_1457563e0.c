#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1457563e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/script/script_1408830e0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_14505a200.h"
#include "americas/src/sub_story/game/peds/peds_1453f15c0.h"
#include "americas/src/sub_story/game/animation/animation_145756580.h"
#include "americas/src/sub_story/game/animation/animation_145756800.h"
#include "americas/src/sub_story/game/animation/animation_145756820.h"

void sub_1457563e0(struct class_1466cd920 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    struct s_1457563e0_33 *v1;
    struct s_145756560_0 *v2;
    struct s_1457563e0_32 *v3;
    struct s_140885620_0 *v4;
    uint128_t v5, v6;
    uint64_t v7;
    uint8_t v8;
    float v9, v10;
    uint32_t v11;
    uint8_t local_78[12];

    v1 = (struct s_1457563e0_33 *)sub_144e24670(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_145756580((void *)v1 + 304, 1);
    v2 = (struct s_145756560_0 *)sub_1402f2c80(v1->f0x130_32, v1->f0x1f8_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1457563e0_32 *)a1->f0x8_64;
    v4 = (struct s_140885620_0 *)sub_144eb3750(v3->f0x9c_32);
    v5 = sub_14505a210(v4, v3);
    v6 = sub_140885620(v4, *(uint32_u *)(a1->f0x8_64 + 156));
    sub_145756800(local_78);
    *(uint8_t *)local_78 = 1;
    if (a3 != 0) {
        v7 = sub_14032ef70(v4, a1->f0x8_64, a6);
    } else {
        v7 = 0;
    }
    v8 = a5;
    *(uint8_t *)&local_78[1] = v7;
    if (a4 != 0) {
        v9 = (float)(int64_t)(uint64_t)a2;
        v10 = f32_max_x86(as_f32((uint32_t)sub_1453f15c0(&g_14a1e8554, v5)), v9);
    } else {
        v10 = 0.0f;
    }
    *(float_u *)&local_78[4] = v10;
    if (v8 == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)sub_1453f15c0(&g_14a1e8564, (as_f32((uint32_t)v6) + as_f32((uint32_t)v5)) * 0.5f);
    }
    *(uint32_u *)&local_78[8] = v11;
    sub_145756560(v2, local_78);
    return;
}

void sub_145756560(struct s_145756560_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1 + 92;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    sub_145756820(v1, a1->f0x30_64); return;
}
