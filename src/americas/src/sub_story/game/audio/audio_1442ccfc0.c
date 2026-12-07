#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ccfc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/scene/scene_1442c9970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_1465d7340__vf1(uint64_t a1, void *a2, struct s_144e6e530_1 *a3)
{
    sub_1442cd020(a2, a3);
    return a2;
}

int8_t class_1465d7340__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x6e87254a) | (a2 == 0x2dec3750);
}

void *class_1465d7340__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2dec3750;
    return a2;
}

struct class_14659e650 *class_1465d7340__vf8(void)
{
    return *(ptr_u *)&g_146ccb498;
}

void sub_1442cd020(void *a1, struct s_144e6e530_1 *a2)
{
    sub_1442c9970(a1, *(uint32_u *)&g_149aa3b44, *(uint64_u *)&g_149aa3b48, a2); return;
}
