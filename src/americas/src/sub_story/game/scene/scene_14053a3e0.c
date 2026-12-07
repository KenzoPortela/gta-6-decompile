#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053a3e0.h"

int8_t sub_14053a3e0(void)
{
    return sub_14053a3f0();
}

int8_t sub_14053a3f0(void)
{
    struct s_14053a3f0_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)&g_1498f6088;
    v2 = v1->f0x16_16;
    return (int32_t)(v1->f0x12_16 - (uint32_t)v1->f0x10_16 + v2) % v2 != 0;
}
