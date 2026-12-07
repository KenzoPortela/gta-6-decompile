#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417340b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/physics/physics_1416bc1a0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"

void sub_1417340b0(void *a1)
{
    struct s_1405bd7b0_1 *v1;

    v1 = (struct s_1405bd7b0_1 *)sub_144edcb00(sub_144f01ca0(a1));
    sub_1405bd7b0(a1 + 208, v1);
    sub_1405bd7b0(a1 + 368, v1);
    sub_141734130(a1 + 512, v1);
    sub_1405bd7b0(a1 + 944, v1);
    sub_1405bd7b0(a1 + 1200, v1);
    sub_1405bd7b0(a1 + 1408, v1); return;
}

void sub_141734130(struct s_141734130_0 *a1, struct s_1405bd7b0_1 *a2)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1 + 128;
    if ((uint8_t)sub_1451ab600(sub_1403744e0(v1), a2, 1.1920929e-7f) == 0) {
        *(uint128_t *)((void *)a1 + 32) = 0;
        v2 = *(uint32_u *)&g_14abbef40;
        v3 = *(uint32_u *)&g_1492dcec8;
        if (v2 - a1->f0xfc_32 < v3) {
            a1->f0xfc_32 = v2 - v3;
        }
    }
    sub_1405bd7b0(v1, a2); return;
}
