#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142902a00.h"
#include "americas/src/sub_story/game/peds/peds_140435d50.h"

void sub_142902a00(void *a1)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a1;
    v2 = *(v256_u *)(a1 + 32);
    *(v256_u *)&g_149588698 = *(v256_u *)(a1 + 56);
    *(v256_u *)&g_149588680 = v2;
    *(v256_u *)&g_149588660 = v1;
    return;
}
