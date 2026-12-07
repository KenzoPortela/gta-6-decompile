#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aace00.h"
#include "americas/src/sub_story/game/scene/scene_141330030.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1f530.h"

void sub_145aace00(struct s_145aace00_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_14616ca40;
    v2 = *(v256_t *)&g_14616ca60;
    v3 = *(v256_t *)&g_14616ca80;
    *(v256_u *)((void *)a1 + 0x281f0) = v1;
    *(v256_u *)((void *)a1 + 0x28210) = v2;
    *(v256_u *)((void *)a1 + 0x28230) = v3;
    *(v256_u *)((void *)a1 + 0x28250) = v1;
    *(v256_u *)((void *)a1 + 0x28270) = v2;
    *(v256_u *)((void *)a1 + 0x28290) = v3;
    a1->f0x282b0_32 = 0;
    return;
}
