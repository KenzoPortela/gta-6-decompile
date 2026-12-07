#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141517c30.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/frontend/frontend_141517cc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e00.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_141517c30(struct s_141517c30_0 *a1, struct s_141517c30_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_144e36e50_0 *v1;
    uint8_t local_50[8];
    uint128_t local_48;

    sub_141517cc0(a1);
    *(uint32_u *)local_50 = a3;
    *(uint32_u *)&local_50[4] = a4;
    sub_141517e00(a1, a2->f0x8_64, a2->f0x40_32, local_50, 0, 0);
    v1 = (struct s_144e36e50_0 *)a1->f0x8_64;
    local_48 = v_fmuladd32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), u128(0xbf000000bf000000, 0xbf000000bf000000), *(uint128_u *)((void *)a2 + 16));
    sub_140622f70(v1, &local_48);
    return;
}
