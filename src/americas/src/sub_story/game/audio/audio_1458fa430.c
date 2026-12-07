#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458fa430.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/system/system_142d164a0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"

void sub_1458fa430(uint32_t a1)
{
    if (a1 == 32) {
        sub_1458fa440(); return;
    }
    return;
}

int32_t sub_1458fa440(void)
{
    sub_1458fa460();
    return sub_1458fa480(*(uint64_u *)&g_14abcd240);
}

void sub_1458fa460(void)
{
    *(uint16_u *)&g_147c32690 = 0;
    *(uint8_t *)&g_147c32680 = 1;
    return;
}

int32_t sub_1458fa480(struct s_144079490_0 *a1)
{
    return sub_141795170(a1, "common:/data/walkandtalk", "meta", sub_1458fa4c0(), &g_147c32680);
}

struct class_14659e650 *sub_1458fa4c0(void)
{
    return *(ptr_u *)&g_146a1e690;
}
