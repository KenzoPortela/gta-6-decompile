#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1458ef270.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_141cc2890.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46680.h"

int32_t sub_1458ef270(void *a1, void *a2)
{
    sub_1458ef2a0(a2);
    return sub_1458ef2d0(a1, a2);
}

void sub_1458ef2a0(uint64_t a1)
{
    sub_1411b37f0(sub_1458ef2c0(), a1); return;
}

struct class_14659e650 *sub_1458ef2c0(void)
{
    return *(ptr_u *)&g_146972760;
}

int32_t sub_1458ef2d0(void *a1, uint64_t a2)
{
    return sub_141cc2890(a1, sub_1458ef2c0(), a2);
}
