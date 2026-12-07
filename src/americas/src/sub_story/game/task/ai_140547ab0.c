#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140547ab0.h"
#include "americas/src/sub_story/game/animation/animation_142b39c30.h"

int8_t sub_140547ab0(void)
{
    sub_140547ac0();
    return 1;
}

void sub_140547ac0(void)
{
    *(uint8_t *)&g_147bdb958 = 1;
    sub_142b39c30();
    *(uint8_t *)&g_147bdb958 = 0;
    return;
}
