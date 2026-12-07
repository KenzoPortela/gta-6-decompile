#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa9cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/weapons/weapons_141d81cb0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fa9cc0(void)
{
    float v1;
    uint32_t v2;
    int64_t v3;

    sub_140004b40(&g_1478a9848);
    v1 = (float)*(int32_u *)&g_1478a9868;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint32_u *)&g_1478a9844;
    *(uint32_u *)&g_1478a9844 = v2;
    *(float_u *)&g_1478a9840 = f32_min_x86(v1, v1 * 0.001f * ((float)(int64_t)(uint64_t)v2 - (float)v3) / *(float_u *)&g_1478a986c + *(float_u *)&g_1478a9840);
    sub_144d9dab0(&g_1478a9848); return;
}
