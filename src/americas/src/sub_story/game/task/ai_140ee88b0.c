#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ee88b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_14015b8c0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd320.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

void sub_140ee88b0(struct s_140ee88b0_0 *a1, int16_t a2)
{
    struct s_140ee88b0_33 *v1;
    struct s_1417841f0_1 *v2;
    struct s_1417841f0_0 *v3;
    struct s_1402c5300_1 *v4;
    uint32_t v5;
    uint64_t v6;
    struct s_140ee88b0_35 *v7;
    struct s_140ee88b0_36 *v8;
    struct s_1417841f0_1 *v9;
    uint32_t local_30;

    if ((int8_t)a2 < 0) {
        return;
    }
    v1 = *(ptr_u *)(sub_1450ed6c0(a1->f0x9c_32) + 16);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1417841f0_1 *)a1->f0x38_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1417841f0_0 *)sub_1450da530(v1->f0x9c_32);
    if (v3 == NULL) {
        if (a2 < 0) {
            return;
        }
        v4 = (struct s_1402c5300_1 *)v1->f0x38_64;
        if (v4 == NULL) {
            return;
        }
        sub_1402c5300(&local_30, v4);
        v5 = local_30;
        v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v5 << 4);
        if (*(uint16_u *)(v6 + 8) != (uint16_t)(v5 >> 16)) {
            return;
        }
        v7 = *(ptr_u *)v6;
        if (v7 == NULL) {
            return;
        }
        v8 = (struct s_140ee88b0_36 *)v7->f0x48_64;
        if (((v8 == NULL) | ((v7->f0x154_8 & 1) == 0)) != 0) {
            return;
        }
        v3 = (struct s_1417841f0_0 *)sub_1450da530(v8->f0x9c_32);
        if (v3 == NULL) {
            return;
        }
    }
    sub_1417841f0(v3, v2);
    if (a1->f0x30_8 == 3) {
        v9 = (struct s_1417841f0_1 *)sub_144efd320(v2);
        if (v9 != NULL) {
            sub_1417841f0(v3, v9); return;
        }
    }
    return;
}
