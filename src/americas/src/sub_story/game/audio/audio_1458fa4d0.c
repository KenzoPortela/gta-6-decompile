#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fa4d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/animation/animation_1435347e0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/physics/physics_145419060.h"

void sub_1458fa4d0(uint32_t a1)
{
    if (a1 == 32) {
        sub_1458fa4e0(); return;
    }
    return;
}

int32_t sub_1458fa4e0(void)
{
    sub_1458fa500();
    return sub_1458fa520(*(uint64_u *)&g_14abcd240);
}

void sub_1458fa500(void)
{
    *(uint16_u *)&g_148766ce8 = 0;
    *(uint8_t *)&g_148766cd8 = 1;
    return;
}

int32_t sub_1458fa520(struct s_144079490_0 *a1)
{
    return sub_141795170(a1, "common:/data/pathingstyles", "meta", sub_1458fa560(), &g_148766cd8);
}

struct class_14659e650 *sub_1458fa560(void)
{
    return *(ptr_u *)&g_146b43740;
}
