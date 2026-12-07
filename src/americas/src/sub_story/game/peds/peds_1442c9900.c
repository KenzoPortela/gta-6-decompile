#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c9900.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1442c9970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7980__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442c9950(a2, a3);
    return a2;
}

int8_t class_1465d7980__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x9182857b);
}

void *class_1465d7980__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9182857b;
    return a2;
}

void sub_1442c9950(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1442c9970(a1, *(uint32_u *)&g_149aa40c4, *(uint64_u *)&g_149aa40c8, a2); return;
}
