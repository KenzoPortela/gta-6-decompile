#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b620.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/physics/physics_14124c700.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b680.h"

void *sub_143e2b620(void *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179160;
    *(uint32_u *)a1 = 2;
    *(v256_u *)(a1 + 4) = v1;
    *(uint64_u *)(a1 + 36) = 0x3f800000;
    *(uint64_u *)(a1 + 44) = 0x3f80000000000000;
    sub_143e2b680(a1 + 56);
    sub_14124c700(a1 + 112);
    sub_14124c700(a1 + 120);
    sub_1407cc710(a1 + 128);
    return a1;
}
