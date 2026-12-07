#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e68860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_140e68860(uint32_t a1, uint32_t a2)
{
    int64_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = sub_140e688b0(a2);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | ((float)(int64_t)(uint64_t)a1 + *(float_u *)(g_1499fa208 + ((uint64_t)*(uint8_t *)&g_1499fa214 << 2)) > (float)v1));
}

uint64_t sub_140e688b0(uint32_t a1)
{
    uint32_t v1;

    v1 = f32_to_i32_trunc(*(float_u *)(g_1499fa378 + ((uint64_t)*(uint8_t *)&g_1499fa384 << 2))) + a1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_14abbef40 < v1);
}
