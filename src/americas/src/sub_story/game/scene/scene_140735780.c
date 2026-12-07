#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140735780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140735990.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/physics/physics_1453aba30.h"
#include "americas/src/sub_story/game/peds/peds_1453abca0.h"

void sub_140735780(struct s_1453abca0_0 *a1, void *a2, void *a3, struct s_143353890_2 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_143353890(a1, a3, a4, v3, v2, v1);
    *(uint8_t *)a2 = (uint8_t)sub_1453aba30(a4, v1, 0, 0);
    return;
}
