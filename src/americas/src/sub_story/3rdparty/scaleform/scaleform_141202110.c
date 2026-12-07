#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141202110.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/frontend/frontend_141202140.h"

void *sub_141202110(void *a1, struct s_141202110_1 *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)a2->f0x40_64;
    sub_141202140(v1, &local_18);
    return v1;
}
