#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144946a70.h"

void sub_144946a70(void *a1, void *a2)
{
    *(uint128_t *)a1 = v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3);
    return;
}
