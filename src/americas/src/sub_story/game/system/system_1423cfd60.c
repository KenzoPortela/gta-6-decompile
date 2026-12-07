#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1423cfd60.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"

int8_t sub_1423cfd60(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 & 0x3fffff;
    v2 = v1 != 0x3fffff ? v1 : 0xffffffff;
    return (*(uint32_u *)(*(uint64_u *)&g_14ab42f48 + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1;
}
