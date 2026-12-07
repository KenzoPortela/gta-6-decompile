#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442cd310.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7200__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442cd360(a2, a3);
    return a2;
}

int8_t class_1465d7200__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x9adfe070);
}

void *class_1465d7200__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9adfe070;
    return a2;
}

void sub_1442cd360(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1415c6360(a1, *(uint32_u *)&g_149aa3bb4, *(uint64_u *)&g_149aa3bb8, a2, 0);
    return;
}
