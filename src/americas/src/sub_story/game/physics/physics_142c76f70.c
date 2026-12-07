#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c76f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141415580.h"

struct class_1463425e0 *sub_142c76f70(struct s_141415f10_0 *a1, struct s_1411e4d50_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t local_d8[153];

    v1 = a5;
    v2 = a6;
    sub_1411e4d50(local_d8, a2);
    *(uint128_t *)&local_d8[112] = *(uint128_t *)((void *)a2 + 112);
    *(uint32_u *)&local_d8[128] = a4;
    *(uint32_u *)&local_d8[132] = 0;
    *(uint32_u *)&local_d8[136] = v2;
    *(uint32_u *)&local_d8[140] = v1;
    *(uint32_u *)&local_d8[144] = 0;
    *(uint32_u *)&local_d8[148] = a3;
    *(uint8_t *)&local_d8[152] = 0;
    return (struct class_1463425e0 *)sub_141415f10(a1, local_d8);
}
